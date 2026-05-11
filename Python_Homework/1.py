# Plot magnitude and phase from the analytic X(e^{jω}) formulas derived earlier
# Part (v) triangular: X_tri(ω) = (1/(M+1)) * ( sin((M+1)ω/2) / sin(ω/2) )^2
# Part (vi) raised-cosine: X_rc(ω) = 1/2 W(ω) + 1/4 W(ω - π/M) + 1/4 W(ω + π/M)
# where W(ω) = sin((2M+1)ω/2) / sin(ω/2)
# We'll plot magnitude and (unwrapped) phase for both, using M=10 by default.
import numpy as np
import matplotlib.pyplot as plt

M = 10
omega = np.linspace(-np.pi, np.pi, 2048)

def W(om):
    # centered rectangular DTFT: W(ω) = sin((2M+1)ω/2) / sin(ω/2)
    num = np.sin((2*M+1) * om / 2)
    den = np.sin(om / 2)
    # handle small denom using limit: as om->0, W->2M+1
    small = np.isclose(den, 0.0, atol=1e-12)
    out = np.empty_like(om)
    out[~small] = num[~small] / den[~small]
    out[small] = (2*M+1)
    return out

def Dirichlet_centered(om, L):
    # sin(L*om/2)/sin(om/2) with limit L for om->0
    num = np.sin(L * om / 2)
    den = np.sin(om / 2)
    small = np.isclose(den, 0.0, atol=1e-12)
    out = np.empty_like(om)
    out[~small] = num[~small] / den[~small]
    out[small] = L
    return out

# Triangular X_tri using L = M+1 squared Dirichlet
L = M + 1
D = Dirichlet_centered(omega, L)
X_tri = (1.0 / (M + 1.0)) * (D ** 2)

# Raised-cosine X_rc using W and shifts
W0 = W(omega)
Wp = W(omega - np.pi / M)
Wm = W(omega + np.pi / M)
X_rc = 0.5 * W0 + 0.25 * Wp + 0.25 * Wm

# Compute magnitude and phase (unwrap for clarity)
mag_tri = np.abs(X_tri)
phase_tri = np.unwrap(np.angle(X_tri))

mag_rc = np.abs(X_rc)
phase_rc = np.unwrap(np.angle(X_rc))

# Plotting: each chart its own figure (no specific colors/styles set)
plt.figure(figsize=(8,4))
plt.plot(omega, mag_tri)
plt.title(f'Part (v) Triangular: |X(e^(jω))|  (M={M})')
plt.xlabel('ω (radians)')
plt.ylabel('Magnitude')
plt.xlim(-np.pi, np.pi)
plt.grid(True)
plt.tight_layout()

plt.figure(figsize=(8,4))
plt.plot(omega, phase_tri)
plt.title(f'Part (v) Triangular: ∠X(e^(jω)) (unwrapped)  (M={M})')
plt.xlabel('ω (radians)')
plt.ylabel('Phase (radians)')
plt.xlim(-np.pi, np.pi)
plt.grid(True)
plt.tight_layout()

plt.figure(figsize=(8,4))
plt.plot(omega, mag_rc)
plt.title(f'Part (vi) Raised-cosine: |X(e^(jω))|  (M={M})')
plt.xlabel('ω (radians)')
plt.ylabel('Magnitude')
plt.xlim(-np.pi, np.pi)
plt.grid(True)
plt.tight_layout()

plt.figure(figsize=(8,4))
plt.plot(omega, phase_rc)
plt.title(f'Part (vi) Raised-cosine: ∠X(e^(jω)) (unwrapped)  (M={M})')
plt.xlabel('ω (radians)')
plt.ylabel('Phase (radians)')
plt.xlim(-np.pi, np.pi)
plt.grid(True)
plt.tight_layout()

plt.show()
