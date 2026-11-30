print("=== LATIHAN 1: Nilai Ujian Siswa ===")
nilai = [60, 85, 40, 90, 75, 50, 95]
target1 = 85
if target1 in nilai:
    print(f"Nilai {target1} ditemukan pada index ke-{nilai.index(target1)}")
else:
    print(f"Nilai {target1} tidak ditemukan")

nilai_lulus = [x for x in nilai if x >= 75]
print("Daftar nilai yang lulus (>= 75):", nilai_lulus)


print("\n=== LATIHAN 2: Daftar Nama Produk ===")
produk = ["Laptop", "Mouse", "Keyboard", "Monitor", "Headset"]
target2 = "Keyboard"
if target2 in produk:
    print(f'Produk "{target2}" ditemukan pada index ke-{produk.index(target2)}')
else:
    print(f'Produk "{target2}" tidak ditemukan')

produk_filter = [x for x in produk if len(x) > 5]
print("Produk dengan panjang nama > 5 karakter:", produk_filter)


print("\n=== LATIHAN 3: Pengukuran Suhu ===")
suhu = [-3, 5, 0, -12, 8, 15, -1, 22]
target3 = 0
if target3 in suhu:
    print(f"Nilai {target3} ditemukan pada index ke-{suhu.index(target3)}")
else:
    print(f"Nilai {target3} tidak ditemukan")

suhu_positif = [x for x in suhu if x > 0]
print("Nilai suhu yang positif (> 0):", suhu_positif)
