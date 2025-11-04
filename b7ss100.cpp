# Nh?p s? lu?ng ph?n t?
n = int(input())

# Nh?p m?ng dã du?c s?p x?p tang d?n
arr = list(map(int, input().split()))

# Nh?p giá tr? c?n tìm
x = int(input())

# Thu?t toán Binary Search
left = 0
right = n - 1
found = False

while left <= right:
    mid = (left + right) // 2
    if arr[mid] == x:
        print(mid)  # In ra ch? s? (b?t d?u t? 0)
        found = True
        break
    elif arr[mid] < x:
        left = mid + 1
    else:
        right = mid - 1

if not found:
    print("Khong tim thay")

