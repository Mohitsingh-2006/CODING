import numpy as np
import matplotlib.pyplot as plt

# 1) Parameters and signal
a = 2 + np.sqrt(2)
b = np.sqrt(2)
N = 2000
t = np.linspace(-5, 5, N)
dt = t[1] - t[0]
fs = 1.0 / dt

u_pos = np.heaviside(t, 1)
u_neg = np.heaviside(-t, 1)
f = np.exp(-a * t) * u_pos + np.exp(b * t) * u_neg

# 2) Pick sample at t=0
idx0 = np.argmin(np.abs(t))
orig_peak = f[idx0]

# 3) Design & search for parameters that reach desired recovery (example: 99.99%)
target_pct = 99.99
M_candidates = [801, 2001, 4001]
omega_list = np.linspace(10.0, 600.0, 300)  # rad/s grid

best_recovery = -1.0
best_combo = None

for M in M_candidates:
    n = np.arange(M)
    for omega_c in omega_list:
        # normalized cutoff (digital)
        fc_hz = omega_c / (2*np.pi)
        fc_norm = fc_hz / fs
        if fc_norm >= 0.5:  # Nyquist guard
            break
        # windowed-sinc impulse (Hamming)
        h_ideal = 2 * fc_norm * np.sinc(2 * fc_norm * (n - (M - 1) / 2.0))
        window = np.hamming(M)
        h = h_ideal * window
        h = h / np.sum(h)       # normalize DC gain
        f_fir = np.convolve(f, h, mode='same')
        recovery = 100.0 * f_fir[idx0] / orig_peak
        if recovery > best_recovery:
            best_recovery = recovery
            best_combo = (M, omega_c, f_fir.copy())
        if recovery >= target_pct:
            chosen_M, chosen_omega, chosen_fir = M, omega_c, f_fir
            break
    else:
        continue
    break

# fallback to best combo if exact target not hit
if 'chosen_fir' not in locals():
    chosen_M, chosen_omega, chosen_fir = best_combo

print("Original peak:", orig_peak)
print("Chosen M, omega_c:", chosen_M, chosen_omega)
print("Recovered peak:", chosen_fir[idx0], f"({100.0*chosen_fir[idx0]/orig_peak:.4f}%)")

# 4) Plot only the filtered curve
plt.figure(figsize=(10,4))
plt.plot(t, chosen_fir, linewidth=1.6)
plt.axvline(0, linestyle='--', linewidth=0.8)
plt.scatter([t[idx0]], [chosen_fir[idx0]], marker='o')
plt.text(t[idx0] + 0.03, chosen_fir[idx0], f"{chosen_fir[idx0]:.5f}", verticalalignment='bottom')
plt.title(f'Filtered only — M={chosen_M}, ωc={chosen_omega:.3f} rad/s')
plt.xlabel('t')
plt.ylabel('f_filtered(t)')
plt.ylim(-0.02, 1.05)
plt.grid(which='major', linestyle='--', linewidth=0.5)
plt.tight_layout()
plt.savefig('/mnt/data/filtered_closer.png', dpi=150)
plt.show()
