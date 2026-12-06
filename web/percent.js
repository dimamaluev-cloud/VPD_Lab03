// --- Задание 5.2: percent-encoding ---
const group = "М3О-304БВ-26";                 // исходная строка (кириллические М и О)
const encoded = encodeURIComponent(group);    // кодируем для вставки в URI
const decoded = decodeURIComponent(encoded);  // декодируем обратно

console.log(group);
console.log(encoded);
console.log(decoded);
console.log("round trip:", decoded === group); // true, если после круга строка не изменилась

// --- Сравнение трёх механизмов на одном символе «М» ---
const ch = "М";
console.log("--- символ М ---");
console.log("UTF-8 bytes:", Buffer.from(ch, "utf-8").toString("hex")); // байты символа
console.log("percent-encoding:", encodeURIComponent(ch));              // байты через %
console.log("HTML dec:", "&#" + ch.codePointAt(0) + ";");              // номер Unicode, десятичный
console.log("HTML hex:", "&#x" + ch.codePointAt(0).toString(16).toUpperCase() + ";"); // номер, hex
console.log("Base64:", Buffer.from(ch, "utf-8").toString("base64"));   // байты в Base64

// --- Служебные символы ---
console.log("--- служебные символы ---");
console.log(encodeURIComponent("a b&c=d")); // пробел, & и = превращаются в %XX