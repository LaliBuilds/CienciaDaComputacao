// Função área de Trapézio
function areaTrap(baseMaior, baseMenor, alturaTrap) {
    return areaTrap = ((baseMaior + baseMenor) * alturaTrap) / 2
};
// Função área de Losango
function areaLos(diagMaior, diagMenor) {
    return areaLos = (diagMaior * diagMenor) / 2
}
// Função área de Retângulo
function areaRet(base, alturaRet) {
    return areaRet = base * alturaRet
}
// Função principal
function areaGeometria() {
    // Processamento da área do Trapézio
    console.log("1. Calcule a área do Trapézio")
    let baseMaior = parseFloat(prompt("Digite o valor da base maior: "))
    let baseMenor = parseFloat(prompt("Digite o valor da base menor: "))
    let alturaTrap = parseFloat(prompt("Digite o valor da altura do trapézio: "))
    areaTrap(baseMaior, baseMenor, alturaTrap)
    console.log(`A área do trapézio é: ${areaTrap}. \n`)
    // Processamento da área do Losango
    console.log("2. Calcule a área do Losango")
    let diagMaior = parseFloat(prompt("Digite o valor da diagonal maior: "))
    let diagMenor = parseFloat(prompt("Digite o valor da diagonal menor: "))
    areaLos(diagMaior, diagMenor)
    console.log(`A área do losango é: ${areaLos}. \n`)
    // Processamento da área do Retângulo
    console.log("3. Calcule a área do Retângulo")
    let base = parseFloat(prompt("Digite o valor da base: "))
    let alturaRet = parseFloat(prompt("Digite o valor da altura do retângulo: "))
    areaRet(base, alturaRet);
    console.log(`A área do retângulo é: ${areaRet}. \n`)
    // Análise das áreas
    console.log("Resultado:")
    if (areaTrap > areaLos && areaTrap > areaRet) {
        console.log("A área do trapézio é a maior.")
    } else if (areaLos > areaRet) {
        console.log("A área do losango é a maior.")
    } else {
        console.log("A área do retângulo é a maior.")
    }
}
areaGeometria();