# bytes([0xB8]) создаёт объект bytes из одного байта со значением 0xB8 (184)
data = bytes([0xB8])

# Читаем этот байт как Windows-1251 (cp1251): получится буква «ё»
print(data.decode("cp1251"))

# Пробуем прочитать тот же байт как UTF-8
try:
    print(data.decode("utf-8"))
except UnicodeDecodeError as error:
    # UTF-8 не смог: перехватываем ошибку и печатаем её текст
    print("UTF-8 error:", error)

# Байты буквы «ё» в трёх кодировках
print("ё".encode("cp1251").hex(" "))     # b8
print("ё".encode("utf-8").hex(" "))      # d1 91
print("ё".encode("utf-32-le").hex(" "))  # 51 04 00 00