# Latihan 3: Tas Inventaris Senjata
# Isi inventaris awal
tas = ["Pedang Kayu", "Perisai Besi"]

# Memasukkan "Potion Darah" di awal
tas.insert(0, "Potion Darah")

# Memasukkan "Busur Panah" di tengah (indeks 2)
tas.insert(2, "Busur Panah")

# Menghapus item di paling akhir karena tas penuh
tas.pop()

# Tampilkan isi tas akhir
print("Isi tas akhir:", tas)
