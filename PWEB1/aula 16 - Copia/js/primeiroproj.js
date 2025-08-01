function enviarDados() {
    
    const idade = document.getElementById('idade').value;
    
    
    if (idade) {
    
        exibirDados(idade);
    } else {
        alert('Por favor, preencha todos os campos!');
    }
}

function exibirDados(idade) {

    const resultadoDiv = document.getElementById('resultado');
    resultadoDiv.innerHTML = `<h1>Idade: ${idade} </h1>`;
    
  
}