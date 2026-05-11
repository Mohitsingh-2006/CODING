# nonideal_rc.py
import numpy as np
import matplotlib.pyplot as plt

# signal parameters
a = 2.0 + np.sqrt(2.0)
b = a - 2.0

# time axis
fs = 2048
t = np.linspace(-4, 4, int(8*fs), endpoint=False)

# input signal V(t)
v = np.where(t >= 0, np.exp(-a * t), np.exp(b * t))

# Circuit params
R = 1000.0      # main series resistor
Rs = 50.0       # source series resistance (example)
Rtot = R + Rs
C = 0.001
r_esr = 2.0     # capacitor ESR (ohms)
L = 1e-4        # capacitor ESL (henry)
# optional load
Rload = 1e9     # large load (approx open), set to finite if needed

# FFT
N = len(t)
dt = t[1] - t[0]
f = np.fft.fftfreq(N, dt)
omega = 2.0 * np.pi * f
Vf = np.fft.fft(v)

# capacitor model impedance Zc = r + j w L + 1/(j w C)
# guard against w=0 division
Zc = np.empty_like(omega, dtype=complex)
eps = 1e-30
Zc = r_esr + 1j * omega * L + 1.0 / (1j * omega * C + eps)

# shunt impedance with Rload: Zsh = (1/Rload + 1/Zc)^(-1)
Zsh = 1.0 / (1.0/Rload + 1.0 / Zc)

# transfer: H = Zsh / (Rtot + Zsh)
H = Zsh / (Rtot + Zsh)

# apply filter
Yf = Vf * H
y = np.fft.ifft(Yf).real

# Plot
plt.figure(figsize=(10,6))
plt.plot(t, v, label='Original V(t)', linewidth=1)
plt.plot(t, y, label='Filtered (nonideal RC: R=1000, C=0.01, Rs=50, ESR=2, ESL=100uH)', linewidth=1)
plt.xlim(-4, 4)
plt.xlabel('t (s)')
plt.ylabel('Amplitude')
plt.title('Original vs Nonideal RC Filtered Signal')
plt.legend()
plt.grid(True)
plt.tight_layout()
plt.show()