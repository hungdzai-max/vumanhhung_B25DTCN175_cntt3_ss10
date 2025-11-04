# Nh?p s? lu?ng ph?n t?
n = int(input())

# Nh?p m?ng các ph?n t? chua s?p x?p
arr = list(map(int, input().split()))

# Nh?p giá tr? c?n tìm
x = int(input())

# --- BUBBLE SORT ---
for i in range(n - 1):
    swapped = False
    for j in range(0, n - i - 1):
        if arr[j] > arr[j + 1]:
            arr[j], arr[j + 1] = arr[j + 1], arr[j]
            swapped = True
    if not swapped:
        break

print("Mang sau khi sap xep:", *arr)

# --- BINARY SEARCH ---
left = 0
right = n - 1
index = -1  # M?c d?nh chua tìm th?y

while left <= right:
    mid = (left + right) // 2
    if arr[mid] == x:
        index = mid
        break
    elif arr[mid] < x:
        left = mid + 1
    else:
        right = mid - 1

# In k?t qu? tìm ki?m
if index != -1:
    print("Chi so cua phan tu can tim:", index)
else:
    print("Khong tim thay")

