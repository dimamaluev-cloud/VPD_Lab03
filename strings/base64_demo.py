import base64

text = "大学"

# 1. Текст -> байты (кодировка UTF-8)
utf8 = text.encode("utf-8")

# 2. Байты -> Base64 (результат тоже bytes, но из ASCII-символов)
encoded = base64.b64encode(utf8)

# 3. Обратно: Base64 -> исходные байты
decoded_bytes = base64.b64decode(encoded)

# 4. Байты -> текст (декодируем UTF-8)
decoded_text = decoded_bytes.decode("utf-8")

print("Text:", text)
print("UTF-8 bytes:", utf8.hex(" "))
print("Base64:", encoded.decode("ascii"))
print("Decoded bytes:", decoded_bytes.hex(" "))
print("Decoded text:", decoded_text)

# Длина: для n байт Base64 даёт 4 * ceil(n / 3) символов
print("n bytes:", len(utf8), "| Base64 length:", len(encoded))

# Padding "=": проверяем длины, не кратные трём
for n in (1, 2, 3, 4, 5):
    print(n, "bytes ->", base64.b64encode(bytes(range(n))).decode("ascii"))

# Обычный Base64 и URL-safe вариант
raw = bytes([251, 255, 239, 1, 2])
print(base64.b64encode(raw).decode("ascii"))
print(base64.urlsafe_b64encode(raw).decode("ascii"))