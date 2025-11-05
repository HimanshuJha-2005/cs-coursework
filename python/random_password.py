import random
name = input("Enter your name: \n")
print("Generating a new password...")
password = random.choices("0123456789", k=8)
print("Your new password is: "+ "".join(password))