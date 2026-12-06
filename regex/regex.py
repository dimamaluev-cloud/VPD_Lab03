import re

# Десятичные записи 2^0 ... 2^64 как строки: "1", "2", "4", ..., "18446744073709551616"
powers = [str(2 ** n) for n in range(65)]

# Читаем весь файл в одну строку; strip() убирает пробелы и переводы строк по краям
with open("VPD_Lab3.txt", "r", encoding="utf-8") as file:
    text = file.read().strip()

# 3.3: считаем неперекрывающиеся вхождения каждой степени двойки
total = 0
for n, value in enumerate(powers):
    # re.escape делает из строки безопасный шаблон, findall возвращает список совпадений
    count = len(re.findall(re.escape(value), text))
    total += count
    print(f"2^{n} = {value}: {count}")
print("Total matches:", total)

# 3.4: удаляем степени двойки от большей к меньшей
result = text
for value in reversed(powers):
    result = re.sub(re.escape(value), "", result)   # замена на "" означает удаление

with open("VPD_Lab3_final.txt", "w", encoding="utf-8") as file:
    file.write(result)

print("Original size:", len(text))
print("Final size:", len(result))