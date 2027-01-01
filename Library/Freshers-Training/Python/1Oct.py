s = int(input("Enter Starting Point: "))
e = int(input("Enter Ending Point: "))

for i in range(s, e+1):
    if(i%3==0 and i%5==0):
        print(str(i) + " : FizzBuzz")
    elif(i%3==0):
        print(str(i) + " : Fizz")
    elif(i%5==0):
        print(str(i) + " : Buzz")



##while 1:
##    x = input("Enter 'p' or 'q'")
##    if(x=='p'):
##        print("Hello")
##    elif(x=='q'):
##        exit()
