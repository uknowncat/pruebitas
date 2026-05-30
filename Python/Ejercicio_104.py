y = []

try:
    x = int(input("Ingrese la cantidad de nombres y apellidos a registrar: "))
    
    for _ in range(x):
        nombre = input("Ingrese nombre y apellido del estudiante: ")
        y.append(nombre)
        
    try:
        with open("Python/TXTS/alumnos.txt", "w") as archivo:
            for nombre in y:
                archivo.write(nombre + "\n")
    except IOError:
        print("no se puede crear el archivo alumnos.txt")

except ValueError:
    print("Por favor ingrese un número válido.")