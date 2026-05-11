# Plot original curve and its reflection across the y-axis (x -> -x) on the same figure.
# Uses the same model and automatic x-range logic as before, then plots f(x) and f(-x).

import numpy as np
import matplotlib.pyplot as plt

def gradient(a,b, theta):
    return np.array([-np.exp(b*theta[0]), -np.exp(-a*theta[1])])

def cost(a,b,theta):
    return ((1-np.exp(b*theta[0]))/b) - ((1-np.exp(-a*theta[1]))/a) 

# Hyper-parameters and initialisation (practical values)
max_epochs = 200000
L = 0.0001
a = 2.0 + np.sqrt(2)
b = a - 2
theta = np.array([-2.0, 3.0])

# Gradient descent (same approach as before)
for epoch in range(max_epochs):
    c = cost(a, b, theta)
    theta = theta - c * gradient(a, b, theta) * L
    if epoch % 50000 == 0 and epoch > 0:
        print(f"epoch {epoch}, cost={c:.3e}, theta={theta}")
print("Converged theta:", theta)

# Choose plotting epsilon and compute wide x-range as before
eps = 1e-6
Xpos = -np.log(eps) / a
Xneg = -np.log(eps) / b
margin = 1.1
x_min = -Xneg * margin
x_max =  Xpos * margin

# Generate grid
x = np.linspace(x_min, x_max, 4000)

# Original piecewise function: f(x) = exp(-a*x) for x>0, exp(b*x) for x<=0
f_orig = np.where(x > 0, np.exp(-a * x), np.exp(b * x))

# Reflection across the y-axis: f_ref(x) = f(-x)
f_ref = np.where((-x) > 0, np.exp(-a * (-x)), np.exp(b * (-x)))
# Simplify expression:
# f_ref = np.where(x < 0, np.exp(a * x), np.exp(-b * x))

# Plot both curves on one figure
plt.figure(figsize=(12, 5))
plt.plot(x, f_orig, label=f'Original f(x) (p={theta[0]:.3f}, q={theta[1]:.3f})')
plt.plot(x, f_ref, label='Reflection across y-axis: f(-x)', linestyle='--')
plt.axvline(0, color='k', linewidth=0.8)
plt.title("Original curve and its reflection across the y-axis")
plt.xlabel("x")
plt.ylabel("y")
plt.grid(True)
plt.legend()
# adjust y-limits to keep the plots readable
y_max = max(f_orig.max(), f_ref.max()) * 1.15
plt.ylim([-0.02 * y_max, y_max])
plt.xlim([x_min, x_max])
plt.show()
