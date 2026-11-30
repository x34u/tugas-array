# LATIHAN 3: Pengukuran Suhu (Search & Filter)
suhu = [-3, 5, 0, -12, 8, 15, -1, 22]
target = 0

# 1. Cari apakah nilai 0 ada di dalam array data
if target in suhu:
    index = suhu.index(target)
    print(f"Nilai {target} ditemukan pada index ke-{index}")
else:
    print(f"Nilai {target} tidak ditemukan")

# 2. Filter hanya nilai suhu yang positif (> 0)
suhu_positif = [x for x in suhu if x > 0]
print("Nilai suhu yang positif (> 0):", suhu_positif)
