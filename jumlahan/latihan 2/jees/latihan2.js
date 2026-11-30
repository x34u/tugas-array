// LATIHAN 2: Daftar Nama Produk (Search & Filter)
let produk = ["Laptop", "Mouse", "Keyboard", "Monitor", "Headset"];
let target = "Keyboard";

// 1. Cari apakah produk "Keyboard" ada di dalam daftar
let index = produk.indexOf(target);
if (index !== -1) {
    console.log(`Produk "${target}" ditemukan pada index ke-${index}`);
} else {
    console.log(`Produk "${target}" tidak ditemukan`);
}

// 2. Filter nama produk yang memiliki panjang nama lebih dari 5 karakter (x.length > 5)
let produkFilter = produk.filter(x => x.length > 5);
console.log("Produk dengan panjang nama > 5 karakter:", produkFilter);
