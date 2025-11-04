# Nh?p s? lu?ng ph?n t?
n = int(input())

# Nh?p m?ng các ph?n t?
arr = list(map(int, input().split()))

# Thu?t toán Bubble Sort
for i in range(n - 1):
    for j in range(0, n - i - 1):
        if arr[j] > arr[j + 1]:
            arr[j], arr[j + 1] = arr[j + 1], arr[j]  # Hoán d?i

# In ra k?t qu?
print("Mang sau khi sap xep theo thu tu tang dan:", *arr)

