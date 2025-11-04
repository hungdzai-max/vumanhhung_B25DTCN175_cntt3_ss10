# Nh?p s? lu?ng ph?n t?
n = int(input())

# Nh?p m?ng
arr = list(map(int, input().split()))

# Thu?t toán Bubble Sort có t?i uu d?ng s?m
for i in range(n - 1):
    swapped = False  # C? ki?m tra có hoán d?i không
    for j in range(0, n - i - 1):
        if arr[j] > arr[j + 1]:
            arr[j], arr[j + 1] = arr[j + 1], arr[j]
            swapped = True
    # N?u không có hoán d?i nào, d?ng vòng l?p
    if not swapped:
        break

# In k?t qu?
print("Mang sau khi sap xep theo thu tu tang dan:", *arr)

