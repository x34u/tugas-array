// Latihan 2: Daftar Lagu di HP
// Daftar lagu awal
let lagu = ["Ini Abadi", "Monokrom"];

// Menyisipkan "everything u are" di indeks 1
lagu.splice(1, 0, "everything u are");

// Menambahkan "Aitakatta" di paling akhir
lagu.push("Aitakatta");

// Menghapus lagu di urutan paling awal
lagu.shift();

// Cetak sisa lagu
console.log("Sisa lagu:", lagu);
