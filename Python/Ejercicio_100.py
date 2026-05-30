try:
    with open("Python/TXTS/hola.txt", "w") as archivo:
        archivo.write("hola mundo")
except IOError:
    print("no se puede crear el archivo hola.txt")