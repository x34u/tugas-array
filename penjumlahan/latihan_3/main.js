let skor = [12, 7, 15, 4, 20, 9];
let total_genap = skor.filter(x => x % 2 === 0).reduce((acc, x) => acc + x, 0);
console.log(`total genap: ${total_genap}`);
