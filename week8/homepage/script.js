document.addEventListener("DOMContentLoaded", function () {
    const facts = [
        "I was born in Barcelona, Spain, and grew up cheering for FC Barcelona.",
        "I'm studying Computer Engineering at ESPOL in Guayaquil, Ecuador.",
        "My dream after graduating is to study a Master in Informatics at TUM in Munich.",
        "One of my favorite hobbies is reading—especially Haruki Murakami."
    ];

    const button = document.getElementById("fact-btn");
    const text = document.getElementById("fact-text");
    let index = 0;

    if (button && text) {
        button.addEventListener("click", function () {
            text.textContent = facts[index];
            index = (index + 1) % facts.length;
        });
    }
});
