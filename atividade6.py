# peça ao usuario digitar 5 brinquedos
# Mostre os 5 brinquedos em ordem alfabetica
# Peça para o usuario escolher qual brinquedo ele quer agora.
# Se o brinquedo nao estiver na list informe ao usuario, e peça para que ele esolha um da lista.

print("Olá amigão, tudo bem?")
nome = input("Qual é o seu nome? ")
print("Seja bem-vindo!!", nome + "\nComo você está?")
print("Vamos lá, você tem que me dizer os brinquedos que você mais gosta")

brinquedos = []
for i in range(5):
    brinquedo = input(f"Me diga quais são seus brinquedos preferidos? {i+1}: ")
    brinquedos.append(brinquedo.strip())

brinquedos.sort()
print("\nOs brinquedos estão em ordem alfabetica!! :)")
for b in brinquedos:
    print("-", b)

while True:
    escolha = input("\nVamos escolher um brinquedo da lista?? ").strip()
    if escolha in brinquedos:
        print(f"Essa foi a sua esolha meu grande amigo :)!!!  {escolha}")
        break
    else:
        print("Oh que pena, esse brinquedo não estão entre os seus preferidos! Os brinquedos que você mais gosta são esses")
        for b in brinquedos:
            print("-", b)
