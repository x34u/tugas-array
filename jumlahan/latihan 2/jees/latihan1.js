// LATIHAN 1: Nilai Ujian Siswa (Search & Filter)
let nilai = [60, 85, 40, 90, 75, 50, 95];
let target = 85;

// 1. Cari apakah nilai 85 ada di dalam data
let index = nilai.indexOf(target);
if (index !== -1) {
    console.log(`Nilai ${target} ditemukan pada index ke-${index}`);
} else {
    console.log(`Nilai ${target} tidak ditemukan`);
}

// 2. Saring nilai-nilai kategori lulus (nilai >= 75) ke array baru
let nilaiLulus = nilai.filter(x => x >= 75);
console.log("Daftar nilai yang lulus (>= 75):", nilaiLulus);
