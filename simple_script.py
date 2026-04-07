# Simple Python Program
def greet(name):
    """Function to greet someone"""
    return f"Hello, {name}!"

def add_numbers(a, b):
    """Function to add two numbers"""
    return a + b

# Main program
if __name__ == "__main__":
    # Variables
    user_name = "Alice"
    num1 = 10
    num2 = 20
    
    # Function calls
    print(greet(user_name))
    print(f"Sum of {num1} and {num2} is: {add_numbers(num1, num2)}")
    
    # Simple loop
    for i in range(1, 4):
        print(f"Iteration {i}")
