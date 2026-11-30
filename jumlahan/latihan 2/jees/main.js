console.log("=== LATIHAN 1: Nilai Ujian Siswa ===");
let nilai = [60, 85, 40, 90, 75, 50, 95];
let target1 = 85;
let idx1 = nilai.indexOf(target1);
if (idx1 !== -1) {
    console.log(`Nilai ${target1} ditemukan pada index ke-${idx1}`);
} else {
    console.log(`Nilai ${target1} tidak ditemukan`);
}
let nilaiLulus = nilai.filter(x => x >= 75);
console.log("Daftar nilai yang lulus (>= 75):", nilaiLulus);


console.log("\n=== LATIHAN 2: Daftar Nama Produk ===");
let produk = ["Laptop", "Mouse", "Keyboard", "Monitor", "Headset"];
let target2 = "Keyboard";
let idx2 = produk.indexOf(target2);
if (idx2 !== -1) {
    console.log(`Produk "${target2}" ditemukan pada index ke-${idx2}`);
} else {
    console.log(`Produk "${target2}" tidak ditemukan`);
}
let produkFilter = produk.filter(x => x.length > 5);
console.log("Produk dengan panjang nama > 5 karakter:", produkFilter);


console.log("\n=== LATIHAN 3: Pengukuran Suhu ===");
let suhu = [-3, 5, 0, -12, 8, 15, -1, 22];
let target3 = 0;
let idx3 = suhu.indexOf(target3);
if (idx3 !== -1) {
    console.log(`Nilai ${target3} ditemukan pada index ke-${idx3}`);
} else {
    console.log(`Nilai ${target3} tidak ditemukan`);
}
let suhuPositif = suhu.filter(x => x > 0);
console.log("Nilai suhu yang positif (> 0):", suhuPositif);
