#SelectionSort = Find the minimum element and place it at beginning.

def SelectionSort(a, n):
    for i in range(n):
        min_temp = i
        for j in range(i+1, n):
            if a[j]<a[min_temp]:
                min_temp = j
        a[i], a[min_temp] = a[min_temp], a[i]


n = int(input("Enter Length of Array: "));
a = []

for i in range(n):
    temp = int(input("Enter the Element: "));
    a.append(temp)

SelectionSort(a, n)

print("After Sorting: ")
print(a)
