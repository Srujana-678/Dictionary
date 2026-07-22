function searchWord()
{

let word=document.getElementById("word").value;

let option=document.querySelector('input[name="choice"]:checked').value;

if(word==="")
{

alert("Please enter a word");

return;

}

document.getElementById("result").innerHTML=

"You searched <b>"+word+"</b><br><br>"+

"Selected : <b>"+option+"</b>";

}