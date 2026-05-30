try:
    with open("Python/TXTS/ascii.txt", "r") as archivo:
        print("Salida sin formato: ")
        contenido = archivo.read()
        sin_formato = "".join(contenido.split())
        print(sin_formato)
        
        print("\nSalida con formato: ")
        archivo.seek(0)
        con_formato = archivo.read()
        print(con_formato, end="")
except IOError:
    print("no se puede abrir el archivo ascii.txt")