# LATIHAN 1: Nilai Ujian Siswa (Search & Filter)
nilai = [60, 85, 40, 90, 75, 50, 95]
target = 85

# 1. Cari apakah nilai 85 ada di dalam data
if target in nilai:
    index = nilai.index(target)
    print(f"Nilai {target} ditemukan pada index ke-{index}")
else:
    print(f"Nilai {target} tidak ditemukan")

# 2. Saring nilai-nilai yang termasuk kategori lulus (nilai >= 75) ke array baru
nilai_lulus = [x for x in nilai if x >= 75]
print("Daftar nilai yang lulus (>= 75):", nilai_lulus)
