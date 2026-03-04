# Numerical Methods for Solving Differential Equations (C++)

This project implements **three classical numerical methods** for solving a **first-order ordinary differential equation (ODE)**:

\[
y' = x \ln(y) - y \ln(x)
\]

with the **initial condition**:

\[
y(1) = 1
\]

The solution is approximated on the interval **[1, 2]** using a step size **h = 0.05**.

The program compares the results obtained using:
- **Euler Method**
- **Modified Euler Method (Heun's Method)**
- **Runge–Kutta Method of Order 4 (RK4)**

---

# Algorithms Implemented

## 1. Euler Method
The **Euler method** is the simplest numerical method for solving ODEs.

Formula:

\[
y_{i+1} = y_i + h \cdot f(x_i, y_i)
\]

Characteristics:
- Simple and fast
- Low accuracy
- Error proportional to **O(h)**

---

## 2. Modified Euler Method (Heun Method)

The **Modified Euler method** improves Euler by using an average slope.

Steps:

1. Predictor:
\[
y_{pred} = y_i + h \cdot f(x_i, y_i)
\]

2. Corrector:
\[
y_{i+1} = y_i + \frac{h}{2} \left(f(x_i,y_i) + f(x_{i+1}, y_{pred})\right)
\]

Characteristics:
- Higher accuracy than Euler
- Error proportional to **O(h²)**

---

## 3. Runge–Kutta Method (RK4)

The **4th order Runge–Kutta method** is one of the most widely used numerical methods.

Steps:

\[
k_1 = h f(x_i,y_i)
\]

\[
k_2 = h f(x_i + h/2, y_i + k_1/2)
\]

\[
k_3 = h f(x_i + h/2, y_i + k_2/2)
\]

\[
k_4 = h f(x_i + h, y_i + k_3)
\]

Final value:

\[
y_{i+1} = y_i + \frac{k_1 + 2k_2 + 2k_3 + k_4}{6}
\]

Characteristics:
- Very accurate
- Error proportional to **O(h⁴)**

---

# Differential Equation Used

The equation solved in this project is:

\[
y' = x \ln(y) - y \ln(x)
\]

Where:
- `x` = independent variable
- `y` = function value
- `ln` = natural logarithm

---

# Program Output

The program prints a **comparison table** with results from all three methods:


i x Euler Euler_mod RK4
0 1.000000 1.000000 1.000000 1.000000
1 1.050000 ...
2 1.100000 ...
...


At the end, it prints the **final approximations at x = 2**:


Final values at x = 2:
Euler: y(2) = ...
Euler_mod: y(2) = ...
RK4: y(2) = ...


This allows an easy comparison of the **accuracy of each method**.

---

# Project Structure

Single-file program:


main.cpp


Functions included:

| Function | Description |
|--------|--------|
| `f(x,y)` | Defines the differential equation |
| `euler()` | Implements the Euler method |
| `euler_modificat()` | Implements the Modified Euler (Heun) method |
| `rk4()` | Implements Runge–Kutta order 4 |

---
[Uploading Lab. 4 MN Chiochiu Vladislav.docx…]()

