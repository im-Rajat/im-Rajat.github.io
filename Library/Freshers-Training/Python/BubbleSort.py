#BubbleSort = Find the maximum element and keep swapping till it reach end.

def BubbleSort(a, n):
    for i in range(n):
        for j in range(n-i-1):
            if a[j]>a[j+1]:
                a[j], a[j+1] = a[j+1], a[j]


n = int(input("Enter Length of Array: "));
a = []

for i in range(n):
    temp = int(input("Enter the Element: "));
    a.append(temp)

BubbleSort(a, n)

print("After Sorting: ")
print(a)
