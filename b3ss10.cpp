# Nh?p s? lu?ng ph?n t?
n = int(input())

# Nh?p m?ng các ph?n t?
arr = list(map(int, input().split()))

# Nh?p s? c?n tìm
x = int(input())

# Thu?t toán Linear Search
found = False
for i in range(n):
    if arr[i] == x:
        print(i)   # In ra ch? s? d?u tiên (b?t d?u t? 0)
        found = True
        break

if not found:
    print("Khong tim thay")
