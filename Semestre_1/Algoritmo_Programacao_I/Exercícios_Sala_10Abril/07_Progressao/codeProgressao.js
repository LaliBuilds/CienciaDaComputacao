// ALG: PROGRESSÃO
// INÍCIO
let razao = 0;
let termo1 = 0;
let somaTermos = 0;
let an = 0;
let L = 0;

termo1 = parseInt(prompt("Enter the first term: ") || "0");
razao = parseInt(prompt("Enter the common difference: ") || "0");

console.log(termo1);

an = termo1;

for (L = 2; L <= 10; L++) {
    an = an + razao;
    console.log(an);
}

somaTermos = (10 * (termo1 + an)) / 2;
console.log(somaTermos);
// FIM