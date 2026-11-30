console.log("=== LATIHAN 1: Antrean Loket Tiket ===");
let antrean = ["Budi", "Siti"];
antrean.unshift("Roni");
antrean.push("Dewi");
antrean.shift();
console.log("Hasil antrean:", antrean);

console.log("\n=== LATIHAN 2: Daftar Lagu di HP ===");
let lagu = ["Ini Abadi", "Monokrom"];
lagu.splice(1, 0, "everything u are");
lagu.push("Aitakatta");
lagu.shift();
console.log("Sisa lagu:", lagu);

console.log("\n=== LATIHAN 3: Tas Inventaris Senjata ===");
let tas = ["Pedang Kayu", "Perisai Besi"];
tas.unshift("Potion Darah");
tas.splice(2, 0, "Busur Panah");
tas.pop();
console.log("Isi tas akhir:", tas);
