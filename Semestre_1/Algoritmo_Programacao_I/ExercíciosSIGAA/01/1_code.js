function areaTrap(baseMaior, baseMenor, alturaTrap) {
    return areaTrap = ((baseMaior + baseMenor) * alturaTrap) / 2
};

function areaLos(diagMaior, diagMenor) {
    return areaLos = (diagMaior * diagMenor) / 2
}

function areaRet(base, alturaRet) {
    return areaRet = base * alturaRet
}


function areaGeometria() {
    console.log("1. Calcule a área do Trapézio")
    let baseMaior = parseFloat(prompt("Digite o valor da base maior: "))
    let baseMenor = parseFloat(prompt("Digite o valor da base menor: "))
    let alturaTrap = parseFloat(prompt("Digite o valor da altura do trapézio: "))
    areaTrap(baseMaior, baseMenor, alturaTrap)
    console.log("A área do trapézio é: ", areaTrap)

    console.log("2. Calcule a área do Losango")
    let diagMaior = parseFloat(prompt("Digite o valor da diagonal maior: "))
    let diagMenor = parseFloat(prompt("Digite o valor da diagonal menor: "))
    areaLos(diagMaior, diagMenor)
    console.log("A área do losango é: ", areaLos)

    console.log("3. Calcule a área do Retângulo")
    let base = parseFloat(prompt("Digite o valor da base: "))
    let alturaRet = parseFloat(prompt("Digite o valor da altura do retângulo: "))
    areaRet(base, alturaRet);
    console.log("A área do retângulo é: ", areaRet)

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