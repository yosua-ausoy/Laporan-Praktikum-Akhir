n = int(input())

angka = list(map(int, input().split()))

for i in range(n):
    hasil = angka[i] * (i + 1)
    print(hasil, end=" ")