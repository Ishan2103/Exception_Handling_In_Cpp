# Exception Handling Programs in C++

## **Aim**
To understand and implement exception handling in C++ through different examples, including division by zero, age validation, and an ATM transaction system.

## **Theory**
- **Exception Handling:** Exception handling is a mechanism in C++ to handle runtime errors and maintain the normal flow of the program.  
- **Keywords Used:**  
  - `try` block: Contains code that might throw an exception.  
  - `throw`: Used to signal the occurrence of an exception.  
  - `catch` block: Handles the exception thrown.  
- **Advantages of Exception Handling:**  
  - Separates **error-handling code** from **main logic**.  
  - Prevents program crashes due to runtime errors.  
  - Provides a way to **recover from errors** and continue program execution.  
- **Types of Exceptions:**  
  - Predefined (like divide by zero)  
  - User-defined exceptions  

---

## **Algorithms**

### **Program 1: Division with Exception Handling**
1. Input two numbers from the user.  
2. Use a `try` block to check if the denominator is zero.  
3. If zero, `throw` an exception.  
4. In the `catch` block, display an error message.  
5. If valid, perform the division and display the result.  

---

### **Program 2: Age Validation with Exception Handling**
1. Input age from the user.  
2. Use a `try` block to check if the age is negative or below 18.  
3. If invalid, `throw` the age.  
4. In the `catch` block, display appropriate error messages:  
   - If negative → "Invalid age"  
   - If below 18 → "You must be at least 18 years old"  
5. If valid, display "Access Granted".  

---

### **Program 3: ATM Transaction System with Exception Handling**
1. Initialize an ATM object with an initial balance.  
2. Display a menu for the user to:  
   - Check Balance  
   - Deposit Money  
   - Withdraw Money  
   - Exit  
3. Use a `try` block for deposit and withdrawal operations to check for invalid inputs or insufficient balance.  
4. Use `throw` to signal invalid operations.  
5. Use `catch` to display the appropriate error message.  
6. Loop until the user chooses to exit.  

---

## **Conclusion**
- Exception handling is crucial for writing **robust and reliable programs**.  
- It allows programs to **handle runtime errors gracefully** without crashing.  
- These programs demonstrate practical usage of exception handling:  
  - Preventing division by zero.  
  - Validating user input for age.  
  - Managing errors in a simulated ATM system.  
- Proper use of `try`, `throw`, and `catch` blocks improves **code safety, readability, and maintainability**.
