while 1:
    num = int(input("Enter the Number: "))
    n = int(num)
    rev = 0

    while n>0:
        rev = (rev*10) + (n%10)
        n = n//10;

    #print(num)    
    #print(rev)


    if num==rev:
        print("Number is Palindrome");
    else:
        print("Number is not Palindrome")
