# LATIHAN 2: Daftar Nama Produk (Search & Filter)
produk = ["Laptop", "Mouse", "Keyboard", "Monitor", "Headset"]
target = "Keyboard"

# 1. Cari apakah produk "Keyboard" ada di dalam daftar
if target in produk:
    index = produk.index(target)
    print(f'Produk "{target}" ditemukan pada index ke-{index}')
else:
    print(f'Produk "{target}" tidak ditemukan')

# 2. Filter nama produk yang memiliki panjang nama lebih dari 5 karakter
produk_filter = [x for x in produk if len(x) > 5]
print("Produk dengan panjang nama > 5 karakter:", produk_filter)
