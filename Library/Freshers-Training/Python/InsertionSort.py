#InsertionSort = Loop from i=1 to n-1 and Pick element a[i] and insert it into sorted arr[0 i-1]

def InsertionSort(a, n):
    for i in range(1, n):
        key = a[i]
        j = i-1
        while j>=0 and key<a[j]:
            a[j+1] = a[j]
            j = j-1
        a[j+1] = key


n = int(input("Enter Length of Array: "));
a = []

for i in range(n):
    temp = int(input("Enter the Element: "));
    a.append(temp)

InsertionSort(a, n)

print("After Sorting: ")
print(a)
