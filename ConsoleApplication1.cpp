// ConsoleApplication4.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <limits>
#include <string>
using namespace std;
/*

Escribe un algoritmo que dada una cantidad de segundos indique cuántos minutos
representan


int main() {
    int segundos, minutos, segundos_restantes;
    cout << "Ingrese la cantidad de segundos: ";
    cin >> segundos;
    minutos = segundos / 60;
    segundos_restantes = segundos % 60;
    cout << segundos << " segundos son equivalentes a " << minutos << " minutos y " << segundos_restantes << " segundos." << endl;

    return 0;
}

*/
/*

Escribe un algoritmo que lea un número y determine si es par o impar

int main() {
    int numero;

    // Pedir al usuario que ingrese un número
    cout << "Ingrese un número: ";
    cin >> numero;

    // Determinar si el número es par o impar
    if (numero % 2 == 0) {
        cout << "El número es par." << endl;
    }
    else {
        cout << "El número es impar." << endl;
    }

    return 0;
}
*/

/*

Escribe un algoritmo que lea un número y determine si es positivo o negativo.

int main() {
    int numero;
    cout << "Ingrese un número: ";
    cin >> numero;
    if (numero > 0) {
        cout << "El número es positivo." << endl;
    }
    else if (numero < 0) {
        cout << "El número es negativo." << endl;
    }
    else {
        cout << "El número es cero." << endl;
    }

    return 0;
}
*/

/*

Escribe un algoritmo que lea un número e indique si este es par - positivo, par - negativo,
impar - positivo o impar - negativo.

int main() {
    int numero;
    cout << "Ingrese un número: ";
    cin >> numero;
    if (numero > 0) {
        // El número es positivo
        if (numero % 2 == 0) {
            cout << "El número es par y positivo." << endl;
        }
        else {
            cout << "El número es impar y positivo." << endl;
        }
    }
    else if (numero < 0) {
        // El número es negativo
        if (numero % 2 == 0) {
            cout << "El número es par y negativo." << endl;
        }
        else {
            cout << "El número es impar y negativo." << endl;
        }
    }
    else {
        // El número es cero
        cout << "El número es cero, ni positivo ni negativo, y es par." << endl;
    }

    return 0;
}
*/
/*

Escribe un algoritmo que concatene (unir) dos textos e imprima el resultado separado
con un espacio. Por ejemplo "Hola" y "Mano" --> "Hola Mano"

int main() {
    string texto1, texto2;

    // Pedir al usuario que ingrese dos textos
    cout << "Ingrese el primer texto: ";
    cin >> texto1;
    cout << "Ingrese el segundo texto: ";
    cin >> texto2;

    // Concatenar los textos con un espacio entre ellos
    string resultado = texto1 + " " + texto2;

    // Imprimir el resultado
    cout << "El texto concatenado es: " << resultado << endl;

    return 0;
}
*/
/*

Escribe un algoritmo imprima la suma, resta, multiplicación, división y residuo de dos
números

int main() {
    int num1, num2;
    int suma, resta, multiplicacion, division, residuo;

    cout << "Suma, resta, multiplicacion, division y residuo de dos numeros" << endl;
    cout << "Ingrese los dos numeros separados por un espacio: " << endl;
    cin >> num1 >> num2;


    suma = num1 + num2;
    resta = num1 - num2;
    multiplicacion = num1 * num2;
    if (num2 != 0) {
        division = num1 / num2;
        residuo = num1 % num2;
    }
    else {
        cout << "No se puede dividir por 0." << endl;
        return 1;
    }

    cout << "Suma: " << suma << endl;
    cout << "Resta: " << resta << endl;
    cout << "Multiplicación: " << multiplicacion << endl;
    cout << "División: " << division << endl;
    cout << "Residuo: " << residuo << endl;

    return 0;
}
*/
/*

Escribe un algoritmo que imprima el cuadrado de un número.

int main() {
    int num, multiplicacion;
    cout << "cuadrado de un numero" << endl;
    cout << "Dime un numero: " << endl;
    cin >> num;
    multiplicacion = num * num;
    cout << "El cuadrado de " << num << " es: " << multiplicacion << endl;

}
*/
/*

Escribe un algoritmo que imprima la suma de dos números.

int main() {
    int a, b;
    int suma;

    cout << "Ingrese dos numeros y cada uno despues de un espacio: " << endl;
    cin >> a >> b;
    suma = a + b;
    cout << "La suma de " << a << " + " << b << " es: " << suma << endl;


}
*/
/*

Escribe un algoritmo que imprima Hola en la pantalla y luego imprima TU nombre en la

misma línea.
int main() {
    string nombre;
    cout << "ingrese su nombre: ";
    cin >> nombre;
    cout << "Hola, " << nombre << endl;
}
*/
/*

Escribe un algoritmo que imprima el resultado de las siguientes operaciones

int main()
{
    cout << "Resultado de las siguiente operaciones" << endl;
    cout << "A. -5+8*6 B.(55+9)%9 C. 20+-3*5/8 D. 5+15/3*2-8%3" << endl;
    cout << "A. 43 B. 1 C. 18.125 D. 13" << endl;


}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
*/
