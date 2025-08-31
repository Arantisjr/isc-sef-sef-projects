button_click = document.getElementById("click");
button_click1 = document.getElementById("click1");
button_click2 = document.getElementById("click2");
button_click3 = document.getElementById("click3");
text_dispaly = document.getElementById("text");
text_dispaly1 = document.getElementById("text1");
text_dispaly2 = document.getElementById("text2");
text_dispaly3 = document.getElementById("text3");

button_click.addEventListener("click", function() {
//    text_dispaly.style.display = "block";
   text_dispaly.classList.toggle("text_transform");

});
button_click1.addEventListener("click", function() {
   text_dispaly1.classList.toggle("text_transform");
})
button_click2.addEventListener("click", function() {
   text_dispaly2.classList.toggle("text_transform");
})
button_click3.addEventListener("click", function() {
   text_dispaly3.classList.toggle("text_transform");
})