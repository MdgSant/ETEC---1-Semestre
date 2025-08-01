function receberIdade(valor) {
    const idade = parseInt(valor)

  
    if (idade >= 18) {
      alert('maior de idade')
    } else 

    {
      alert('menor de idade')
    }
  }
  
  function enviarIdade() {
    const input = document.getElementById('idade').value
    receberIdade(input)
  }
