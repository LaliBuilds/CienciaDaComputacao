function analiseNumeros() {
  let v1, v2, total;
  let option;

  console.log("1 - Soma dos números");
  console.log(
    "2 - O produto do primeiro número pelo quadrado do segundo número"
  );
  console.log("3 - Raiz quadrada do primeiro número");
  console.log("4 - A raiz quadrada da soma dos quadrados");
  console.log("5 - O módulo do primeiro número");

  option = parseInt(prompt("Escolha uma opção: "));

  v1 = parseFloat(prompt("Valor 1: "));
  v2 = parseFloat(prompt("Valor 2: "));

  switch (option) {
    case 1:
      total = v1 + v2;
      break;
    case 2:
      total = v1 * Math.pow(v2, 2);
      break;
    case 3:
      total = Math.sqrt(v1);
      break;
    case 4:
      total = Math.sqrt(Math.pow(v1, 2) + Math.pow(v2, 2));
      break;
    case 5:
      if (v1 >= 0) {
        total = v1;
      }
      if (v1 < 0) {
        total = -v1;
      }
      break;
    default:
      console.log("Opção inválida.");
      return; // Retorna após exibir a mensagem de opção inválida
  }

  console.log("Resultado:", total);
}

// Chamar a função para iniciar a execução
analiseNumeros();
