try:
    with open("Python/TXTS/ascii.txt", "w") as archivo:
        i = 32
        while i < 128:
            archivo.write(f"{i} = {chr(i)}\t\t")
            i += 1
            if i % 8 == 0:
                archivo.write("\n")
except IOError:
    print("no se puede crear el archivo ascii.txt")