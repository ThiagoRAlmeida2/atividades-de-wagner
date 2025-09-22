nome = input("Digite seu nome completo: ")

print("Nome em maiúsculas:", nome.upper())

print("Nome em minúsculas:", nome.lower())

quantidade_letras = len(nome.replace(" ", ""))
print("Quantidade de letras (sem espaços):", quantidade_letras)
