// LATIHAN 3: Pengukuran Suhu (Search & Filter)
let suhu = [-3, 5, 0, -12, 8, 15, -1, 22];
let target = 0;

// 1. Cari apakah nilai 0 ada di dalam array data
let index = suhu.indexOf(target);
if (index !== -1) {
    console.log(`Nilai ${target} ditemukan pada index ke-${index}`);
} else {
    console.log(`Nilai ${target} tidak ditemukan`);
}

// 2. Filter hanya nilai suhu yang positif (> 0)
let suhuPositif = suhu.filter(x => x > 0);
console.log("Nilai suhu yang positif (> 0):", suhuPositif);
