import re

# Читаем тот же исходный файл
with open("VPD_Lab3.txt", "r", encoding="utf-8") as file:
    text = file.read().strip()

# Один выбранный шаблон: 1024 (это 2^10), экранируем на всякий случай
pattern = re.escape("1024")

# Обычный поиск: неперекрывающиеся совпадения
normal = re.findall(pattern, text)

# Поиск с опережающей проверкой: (?=(...)) не съедает символы,
# а скобки внутри захватывают найденный текст, чтобы findall его вернул
overlapping = re.findall(rf"(?=({pattern}))", text)

print(len(normal), len(overlapping))