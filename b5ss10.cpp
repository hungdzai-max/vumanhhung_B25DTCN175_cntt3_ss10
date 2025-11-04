# Nh?p s? lu?ng ph?n t?
n = int(input())

# Nh?p m?ng các ph?n t?
arr = list(map(int, input().split()))

# Nh?p giá tr? c?n tìm
value = int(input())

# Dùng Linear Search d? d?m s? l?n xu?t hi?n
count = 0
for i in range(n):
    if arr[i] == value:
        count += 1

# In ra k?t qu?
print(count)

