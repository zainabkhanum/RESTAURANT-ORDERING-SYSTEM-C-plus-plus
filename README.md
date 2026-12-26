# 🍽️ Restaurant Menu & Billing System (C++)

A console-based, menu-driven **Restaurant Ordering & Billing System** written in C++. This project simulates a real-world restaurant ordering experience with multi-category menus, quantity selection, and automatic bill calculation.

## ✨ Features

* **Multi-Cuisine Categories:**
  * **Pakistani Food:** Chicken Biryani, Chicken Karahi, Nihari, Chicken Pulao, Seekh Kebab.
  * **Fast Food (with Sub-Categories):** Burgers, Shawarma, Pasta, and Sandwiches.
  * **Chinese Food:** Chicken Chowmein, Manchurian, Fried Rice, Shashlik, Chicken Chilli Dry.
* **Interactive Navigation:** Smooth navigation between the Main Menu, Sub-Menus, and Categories using `switch-case` and `goto` statements.
* **Dynamic Bill Calculation:** Automatically adds item prices based on quantity and generates a final bill upon exit.
* **Input Validation:** Handles invalid menu choices gracefully by prompting the user again.

## 🛠️ Technologies Used

* **Language:** C++
* **Concepts:** `switch-case`, Nested Menus, `if-else`, `goto` labels, Standard Input/Output (`iostream`).

## 🚀 How to Run

1. Download or clone the `restaurant-billing-system.cpp` file.
2. Open it in any C++ IDE (Dev-C++, Code::Blocks, or VS Code).
3. Compile and run the program:
   ```bash
   g++ restaurant-billing-system.cpp -o restaurant
   ./restaurant
   ```

## 📸 Sample Menu Structure

```text
----------------WELCOME TO OUR RESTAURANT----------------
1. Pakistani Food
2. Fast Food
3. Chinese Food
4. Exit
Please choose Menu:
```
