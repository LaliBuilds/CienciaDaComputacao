function randomcomputer() {
    return Math.floor(Math.random() * max);
}

function jokenpo() {
    const papel = 0;
    const pedra = 1;
    const tesoura = 2;

    console.log("Pedra(1), Papel(2) ou Tesoura(3)?");
    let user = parseInt(prompt("Digite: "));

    let computer = randomcomputer(0, 2);
    do {

        if (((user == papel) && (computer == pedra)) || ((user == pedra) && (computer == papel))) {
            console.log("Papel vence Pedra.");
        }
        if (((user == pedra) && (computer == tesoura)) || ((user == tesoura) && (computer == pedra))) {
            console.log("Pedra vence Tesoura.");
        }
        if (((user == tesoura) && (computer == papel)) || ((user == papel) && (computer == tesoura))) {
            console.log("Tesoura vence Papel.");
        }
    } while (user >= 0 && user <= 2);

}