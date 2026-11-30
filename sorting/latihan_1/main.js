let nilai = [60, 85, 40, 90, 75, 50, 95];

let asc = [...nilai].sort((a, b) => a - b);
let desc = [...nilai].sort((a, b) => b - a);

console.log("ascending:", asc);
console.log("descending:", desc);
