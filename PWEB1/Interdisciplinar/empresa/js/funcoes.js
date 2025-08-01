function calcularIMC(){
    const altura = parseFloat.getElementById('altura').value;
    const peso = parseFloat.getElementById('peso').value;
    var imc = peso / (altura*altura);
        if(imc){
            exibirIMC(imc)
        }
        else{
            alert("Por favor, preencha todos os campos!")
        }
}
function mostrar_resultado(){
    var result
    if (imc < 18.5) {
        var result = "Abaixo do peso";
        } else if (imc >= 18.5 && imc < 24.9) {
            var result = "Peso Normal";
        } else if (imc >= 25 && imc < 29.9) {
            var result = "Sobrepeso";;
        } else if (imc >= 30 && imc < 34.9) {
            var result = "Obesidade grau 1";;
        } else if (imc >= 35 && imc < 39.9) {
            var result = "Obesidade grau 2";;
        } else {
            var result = "Obesidade grau 3";;
        }
}
function exibirIMC(imc){
    const resultadoIMC = document.getElementById('resultado');
    resultadoIMC.innerHTML = `<h1 class = "resultado">${result}</h1>`
}