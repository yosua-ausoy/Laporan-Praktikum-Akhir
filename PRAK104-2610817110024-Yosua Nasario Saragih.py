#Meinisialisasikan harga sepatu 
harga_A = 400000
harga_B = 350000

#Meinisialisasikan diskon 
diskon_A = 13
diskon_B = 21

#Menghitung harga sepatu setelah diskon 
harga_setelah_diskon_A = harga_A - (harga_A * diskon_A / 100)
harga_setelah_diskon_B = harga_B - (harga_B * diskon_B / 100)

#Menampilkan hasil
print("Harga sepatu A adalah", harga_A) 
print("Harga sepatu B adalah", harga_B)
print("Harga sepatu A mendapatkan diskon 13% sehi harganya menjadi", harga_setelah_diskon_A) 
print("Harga sepatu B mendapatkan diskon 21% sehi harganya menjadi", harga_setelah_diskon_B)