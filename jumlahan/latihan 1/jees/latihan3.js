// Latihan 3: Tas Inventaris Senjata
// Isi inventaris awal
let tas = ["Pedang Kayu", "Perisai Besi"];

// Memasukkan "Potion Darah" di awal
tas.unshift("Potion Darah");

// Memasukkan "Busur Panah" di tengah (indeks 2)
tas.splice(2, 0, "Busur Panah");

// Menghapus item di paling akhir karena tas penuh
tas.pop();

// Tampilkan isi tas akhir
console.log("Isi tas akhir:", tas);
