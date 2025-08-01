
function getQueryParams() {
  const params = {};
  const queryString = window.location.search.substring(1); // tira "?"
  const pairs = queryString.split("&");
  for (const pair of pairs) {
    const [key, value] = pair.split("=");
    if (key) {
      params[decodeURIComponent(key)] = decodeURIComponent(value);
    }
  }
  return params;
}

window.addEventListener('DOMContentLoaded', () => {
  const params = getQueryParams();

  let peso = parseFloat(params.peso?.replace(',', '.'));
  let altura = parseFloat(params.altura?.replace(',', '.'));


  if (!peso || !altura || peso <= 0 || altura <= 0) {
    alert('Peso e altura inválidos! Volte e insira valores válidos.');
    return;
  }


  const imc = peso / (altura * altura);


  const faixas = document.querySelectorAll('.resultado.faixa');
  faixas.forEach(div => div.style.display = 'none');

  if (imc < 18.5) {
    document.getElementById('abaixo').style.display = 'block';
  } else if (imc >= 18.5 && imc < 25) {
    document.getElementById('normal').style.display = 'block';
  } else if (imc >= 25 && imc < 30) {
    document.getElementById('sobrepeso').style.display = 'block';
  } else {
    document.getElementById('obesidade').style.display = 'block';
  }
});
