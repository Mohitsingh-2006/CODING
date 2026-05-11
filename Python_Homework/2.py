# All imports
import numpy as np
import matplotlib.pyplot as plt

# helper to compute DFT (uses numpy FFT)
def DFT(x, N=None):
    # returns N-point DFT (complex values)
    return np.fft.fft(x, n=N)

# --- rectangular window (time domain) ---
window_length = 100         # L (length of the rectangular pulse)
x_rect = np.ones(window_length)

# compute for N, 2N, 3N
N = len(x_rect)
N2 = 2 * N
N3 = 3 * N

X_N   = DFT(x_rect, N)
X_2N  = DFT(x_rect, N2)
X_3N  = DFT(x_rect, N3)

# normalized frequencies for plotting (cycles/sample, range [0,1) )
f_N  = np.arange(N)  / N
f_2N = np.arange(N2) / N2
f_3N = np.arange(N3) / N3

# ------------------------
# 1) plot time-domain x[n]
# ------------------------
plt.figure(figsize=(8,3.5))
plt.stem(np.arange(window_length), x_rect)            # removed use_line_collection
plt.xlabel('n')
plt.ylabel('x[n]')
plt.title('Rectangular window x[n], length = {}'.format(window_length))
plt.grid(True)
plt.tight_layout()
plt.show()

# ---------------------------------------
# 2) Plot X[k] (magnitude) as stem (each)
# ---------------------------------------
plt.figure(figsize=(10,3.8))
plt.stem(np.arange(N), np.abs(X_N), basefmt=" ")
plt.xlabel('k')
plt.ylabel('|X[k]|')
plt.title('{}-point DFT magnitude (raw)'.format(N))
plt.grid(True)
plt.tight_layout()
plt.show()

plt.figure(figsize=(10,3.8))
plt.stem(np.arange(N2), np.abs(X_2N), basefmt=" ")
plt.xlabel('k')
plt.ylabel('|X[k]|')
plt.title('{}-point DFT magnitude (raw)'.format(N2))
plt.grid(True)
plt.tight_layout()
plt.show()

plt.figure(figsize=(10,3.8))
plt.stem(np.arange(N3), np.abs(X_3N), basefmt=" ")
plt.xlabel('k')
plt.ylabel('|X[k]|')
plt.title('{}-point DFT magnitude (raw)'.format(N3))
plt.grid(True)
plt.tight_layout()
plt.show()

# ---------------------------------------------------------
# 3) Overlay comparison: normalized magnitude vs normalized freq
#    Normalize by window_length so DC = 1 (easier shape comparison)
# ---------------------------------------------------------
plt.figure(figsize=(10,4.5))
plt.stem(f_N,  np.abs(X_N)/window_length,  markerfmt='C0o', linefmt='C0-', label=f'{N}-point',  basefmt=" ")
plt.stem(f_2N, np.abs(X_2N)/window_length, markerfmt='C1o', linefmt='C1--', label=f'{N2}-point', basefmt=" ")
plt.stem(f_3N, np.abs(X_3N)/window_length, markerfmt='C2o', linefmt='C2:', label=f'{N3}-point', basefmt=" ")
plt.xlabel('Normalized frequency (cycles/sample)')
plt.ylabel('|X[k]| / L')
plt.title('Comparison: |X[k]| normalized (DC = 1) — N, 2N, 3N')
plt.legend()
plt.xlim(0, 0.5)   # show half the spectrum (it repeats symmetrically)
plt.grid(True)
plt.tight_layout()
plt.show()

# ---------------------------------------------------------
# 4) Phase plots (unwrap a little for clarity)
# ---------------------------------------------------------
plt.figure(figsize=(10,3.8))
plt.stem(f_N,  np.angle(X_N),  basefmt=" ")
plt.xlabel('Normalized frequency')
plt.ylabel('Phase (radians)')
plt.title('{}-point DFT phase'.format(N))
plt.grid(True)
plt.tight_layout()
plt.show()
