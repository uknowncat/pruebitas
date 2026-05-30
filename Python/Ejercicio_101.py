try:
    with open("Python/TXTS/hola.txt", "r") as archivo:
        contenido = archivo.read()
        print(contenido, end="") 
except IOError:
    print("no se puede abrir el archivo hola.txt")