// Тестовый URI из задания (в одну строку)
const value = "https://example.org:8443/api/v1/student-profile?id=304&group=%D0%9C3%D0%9E-304%D0%91%D0%92-26#results";

// Способ 1: учебная регулярка с именованными группами (?<имя>...)
// ^(?<protocol>[a-z][a-z0-9+.-]*):   схема до двоеточия
// \/\/(?<host>[^:\/?#]+)             после // идёт хост (до :, /, ? или #)
// (?::(?<port>\d+))?                 необязательный порт после :
// (?<path>[^?#]*)                    путь до ? или #
// (?:\?(?<query>[^#]*))?             необязательный запрос после ?
// (?:#(?<hash>.*))?$                 необязательный фрагмент после #
const re = /^(?<protocol>[a-z][a-z0-9+.-]*):\/\/(?<host>[^:\/?#]+)(?::(?<port>\d+))?(?<path>[^?#]*)(?:\?(?<query>[^#]*))?(?:#(?<hash>.*))?$/i;
const m = value.match(re);   // match возвращает результат разбора или null
console.log("--- regex ---");
console.log(m ? m.groups : "не совпало");   // groups: объект с именованными частями

// Способ 2: штатный парсер
const url = new URL(value);   // разбирает строку по стандарту
console.log("--- URL ---");
console.log("protocol:", url.protocol);
console.log("hostname:", url.hostname);
console.log("port:", url.port);
console.log("pathname:", url.pathname);
console.log("search:", url.search);
console.log("hash:", url.hash);
for (const [key, val] of url.searchParams) {   // searchParams сам разбирает и декодирует запрос
  console.log("query:", key, "=", val);
}