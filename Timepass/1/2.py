# Compute numerical values of the sampled spectrum Up(f) for the triangular original U(f).
import numpy as np
import pandas as pd

fs = 1000.0
Ts = 1.0/fs
f_bw = 1000.0

def U_mag(f_arr):
    mag = np.zeros_like(f_arr, dtype=float)
    inside = np.abs(f_arr) <= f_bw
    mag[inside] = 1.0 - np.abs(f_arr[inside]) / f_bw
    return mag

def Up_mag(f_val, k_range=(-5,5)):
    ks = np.arange(k_range[0], k_range[1]+1)
    total = 0.0
    for k in ks:
        total += U_mag(np.array([f_val - k*fs]))[0]
    return total / Ts

# frequencies to evaluate (Hz)
freqs = np.array([-1500, -1250, -1000, -750, -500, -250, 0, 250, 500, 750, 1000, 1250, 1500])
vals = [Up_mag(f) for f in freqs]

df = pd.DataFrame({"Frequency (Hz)": freqs, " |U_p(f)| (arb)": np.round(vals, 6)})
import caas_jupyter_tools as tools; tools.display_dataframe_to_user("Sampled spectrum values", df)
df
