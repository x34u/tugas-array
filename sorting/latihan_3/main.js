let suhu = [-3, 5, 0, -12, 8, 15, -1, 22];

let asc = [...suhu].sort((a, b) => a - b);
let desc = [...suhu].sort((a, b) => b - a);

console.log("ascending:", asc);
console.log("descending:", desc);
