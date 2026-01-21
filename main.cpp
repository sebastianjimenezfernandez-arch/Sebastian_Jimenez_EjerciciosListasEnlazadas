#include <iostream>
#include "ListaBiblioteca.h"
#include "ListaEnteros.h"
#include "ListaBusqueda.h"
#include "ListaCaracteres.h"
#include "ListaReales.h"
#include "ListaPila.h"
#include "ListaCola.h"
#include "ListaDuplicados.h"
#include "ListaOrdenada.h"
#include "ListaRango.h"
#include "ListaPersonas.h"
#include "ListaEstudiantes.h"
#include "ListaProductos.h"
#include "ListaBiblioteca1.h"
#include "ListaCarros.h"
#include "ListaEmpleados.h"
#include "ListaFacturas.h"
#include "ListaReservas.h"
#include "ListaCursos.h"
#include "ListaTransacciones.h"
#include "ListaInvertir.h"
#include "ListaComparar.h"
#include "ListaConcatenar.h"
#include "ListaDividir.h"
#include "ListaRotar.h"
#include "ListaOrdenar.h"
#include "ListaFiltrar.h"
#include "ListaEstadisticas.h"
#include "ListaHistorial.h"
#include "ListaCircular.h"
#include "ListaBiblioteca.h"
#include "ListaInventario2.h"
#include "Producto2.h"


int main() {
    /*cout << "=== Ejercicio #1 ===\n";
    ListaEnteros lista;

    cout << "Prueba 1: retorna true si la lista está vacía\n";
    cout << "Vacia: " << (lista.vacia() ? "True" : "False") << endl;

    cout << "Prueba 2: agrega un elemento al inicio\n";
    cout << "Se agrega 25 y 50 al inicio: " << endl;
    lista.agregarInicio(50);
    lista.agregarInicio(25);

    cout << "Prueba 3: agrega un elemento al final\n";
    cout << "Se agrega 75 y 100 al final: " << endl;
    lista.agregarFinal(75);
    lista.agregarFinal(100);

    cout << "Lista actualizada: " << lista.toString() << endl;

    cout << "Prueba 4: elimina el primer elemento\n";
    lista.eliminaInicio();

    cout << "Prueba 5: elimina el ultimo elemento\n";
    lista.eliminaFinal();

    cout << "Lista actualizada: " << lista.toString() << endl;

    cout << "Prueba 6: retorna el número de elementos\n";
    cout << lista.getCantidad() << endl;

    cout << "\n=== Ejercicio #2 ===\n";

    cout << "Prueba 1: retorna el valor del primer elemento\n";
    cout << lista.obtenerPrimero() << endl;

    cout << "Prueba 2: retorna el valor del ultimo elemento\n";
    cout << lista.obtenerUltimo() << endl;

    cout << "Prueba 3: retorna la suma de todos los elementos\n";
    cout << lista.sumarElementos() << endl;

    cout << "Prueba 4: retorna el promedio de los elementos\n";
    cout << lista.promedio() << endl;

    cout << "Prueba 5: retorna el valor máximo\n";
    cout << lista.encontrarMaximo() << endl;

    cout << "Prueba 6: retorna el valor minimo\n";
    cout << lista.encontrarMinimo() << endl;*/

    /*cout << "=== Ejercicio #3 ===\n";
    ListaBusqueda lista;

    lista.agregarFinal(5);
    lista.agregarFinal(10);
    lista.agregarFinal(15);
    lista.agregarFinal(10);
    lista.agregarFinal(25);
    lista.agregarFinal(10);

    cout << "Lista inicial: " << lista.toString() << endl;

    cout << "Prueba 1: retorna true si el valor existe\n";
    cout << "Buscar 15: " << (lista.buscar(15) ? "True" : "False") << endl;

    cout << "Prueba 2: cuenta cuántas veces aparece un valor\n";
    cout << "Apariciones del numero 5: " << lista.contarApariciones(5) << endl;

    cout << "Prueba 3: retorna la posición (índice) de un valor, -1 si no existe\n";
    cout << "Indice del numero 10: " << lista.obtenerPosicion(10) << endl;
    cout << "Indice del numero 35: " << lista.obtenerPosicion(35) << endl;

    cout << "Prueba 4: elimina la primera ocurrencia de un valor\n";
    cout << "Se elimina la primera ocurrencia de 10: " << endl;
    lista.eliminarPorValor(10);
    cout << "Lista actualizada:\n" << lista.toString() << endl;

    cout << "Prueba 5: elimina todas las ocurrencias y retorna cuántas eliminó\n";
    int total = lista.eliminarTodasOcurrencias(10);
    cout << "Se eliminaron " << total << " nodos." << endl;
    cout << "Lista final:\n" << lista.toString() << endl;*/

    /*cout << "=== Ejercicio #4 ===\n";
    ListaCaracteres lista;

    lista.agregarInicio('B');
    lista.agregarInicio('A');
    lista.agregarFinal('B');
    lista.agregarFinal('A');

    cout << "Cadena actual: " << lista.obtenerCadena() << endl;

    cout << "Prueba 1: cuenta apariciones de un carácter\n";
    cout << "Apariciones de 'B': " << lista.contarCaracter('B') << endl;

    cout << "Prueba 2: verifica si la lista forma un palíndromo\n";
    cout << (lista.esPalindromo() ? "Es palindromo" : "No es palindromo") << endl;

    cout << "Prueba 3: retorna los caracteres como string\n";
    cout << lista.obtenerCadena() << endl;

    cout << "Prueba 4: invierte el orden de los elementos\n";
    lista.invertir();

    cout << "Cadena invertida: " << lista.obtenerCadena() << endl;*/

    /*cout << "=== Ejercicio #5 ===\n";
    ListaReales lista;

    lista.agregarInicio(100.0);
    lista.agregarInicio(18.5);
    lista.agregarInicio(11.1);
    lista.agregarFinal(15.5);
    lista.agregarFinal(5.7);
    lista.agregarFinal(22.2);


    cout << "Lista actual: " << lista.toString() << endl;
    cout << "La lista actualizada tras eliminar su primer y último valor: " << endl;
    lista.eliminaInicio();
    lista.eliminaFinal();
    cout << lista.toString() << endl;

    cout << "Prueba 1: suma todos los elementos\n";
    cout << lista.suma() << endl;

    cout << "Prueba 2: promedio de los elementos\n";
    cout << lista.promedio() << endl;

    cout << "Prueba 3: multiplica todos los elementos\n";
    cout << lista.producto() << endl;

    cout << "Prueba 4: cuenta números positivos\n";
    cout << lista.contarPositivos() << endl;

    cout << "Prueba 5: cuenta números negativos\n";
    cout << lista.contarNegativos() << endl;

    cout << "Prueba 6: encuentra el mayor valor\n";
    cout << lista.encontrarMayor() << endl;

    cout << "Prueba 7: encuentra el menor valor\n";
    cout << lista.encontrarMenor() << endl;*/

    /*cout << "=== Ejercicio #6 ===\n";
    ListaPila pila;

    cout << "Prueba 1: agrega elemento (al inicio)\n";
    pila.push(111);
    pila.push(222);
    pila.push(333);

    cout << "Prueba 2: elimina y retorna el último elemento agregado\n";
    cout << pila.pop();

    cout << "\nPrueba 3: retorna el último elemento sin eliminarlo\n";
    cout << pila.top() << endl;

    cout << "Prueba 4: verifica si está vacía\n";
    cout << (pila.estaVacia() ? "Pila vacia" : "Pila no vacia") << endl;

    cout << "Prueba 5: retorna el tamaño\n";
    cout << pila.tamano() << endl;

    cout << "Pila actualizada:\n" << pila.mostrarPila();*/

    /*cout << "=== Ejercicio #7 ===\n";
    ListaCola listaCola;

    cout << "Prueba 1: agrega elemento (al final)\n";
    listaCola.encolar(111);
    listaCola.encolar(555);
    listaCola.encolar(999);

    cout << "Prueba 2: elimina y retorna el primer elemento\n";
    cout << listaCola.desencolar() << endl;

    cout << "Prueba 3: retorna el primer elemento sin eliminarlo\n";
    cout << listaCola.frente() << endl;

    cout << "Prueba 4: verifica si está vacía\n";
    cout << (listaCola.estaVacia() ? "Vacia" : "No vacia") << endl;

    cout << "Prueba 5: retorna el tamaño\n";
    cout << listaCola.tamano() << endl;*/

    /*cout << "=== Ejercicio #8 ===\n";
    ListaDuplicados listaDuplicados;

    listaDuplicados.agregarFinal(10);
    listaDuplicados.agregarFinal(10);
    listaDuplicados.agregarFinal(20);
    listaDuplicados.agregarFinal(30);
    listaDuplicados.agregarFinal(40);
    cout << "Lista actual:\n " << listaDuplicados.toString() << endl << endl;

    cout << "Prueba 1: verifica si hay valores duplicados\n";
    cout << (listaDuplicados.tieneDuplicados() ? "Tiene duplicados" : "No tiene duplicados") << endl;

    cout << "Prueba 2: elimina todos los duplicados, dejando solo una ocurrencia\n";
    listaDuplicados.eliminarDuplicados();

    cout << "Prueba 3: cuenta cuántos valores únicos hay\n";
    cout << listaDuplicados.contarUnicos() << endl;

    cout << "Prueba 4: retorna nueva lista solo con valores únicos\n";
    ListaDuplicados* unicos = listaDuplicados.obtenerUnicos();
    cout << unicos->toString() << endl;

    delete unicos;*/

    /*cout << "=== Ejercicio #9 ===\n";
    ListaOrdenada listaOrdenada;

    cout << "Prueba 1: inserta manteniendo orden ascendente\n";
    listaOrdenada.insertarOrdenado(1);
    listaOrdenada.insertarOrdenado(5);
    listaOrdenada.insertarOrdenado(3);
    listaOrdenada.insertarOrdenado(7);

    cout << listaOrdenada.toString() << endl;

    cout << "Prueba 2: inserta manteniendo orden descendente\n";
    ListaOrdenada listaOrdenada2;
    listaOrdenada2.insertarOrdenadoDesc(15);
    listaOrdenada2.insertarOrdenadoDesc(13);
    listaOrdenada2.insertarOrdenadoDesc(11);
    listaOrdenada2.insertarOrdenadoDesc(9);

    cout << listaOrdenada2.toString() << endl;

    cout << "Prueba 3: verifica si la lista está ordenada\n";
    cout << (listaOrdenada.estaOrdenada() ? "Lista ordenada" : "Lista desordenada") << endl;

    cout << "Prueba 4: ordena la lista usando algoritmo de burbuja\n";
    listaOrdenada.ordenarDesc();
    cout << listaOrdenada.toString() << endl;

    cout << "Prueba 5: ordena en orden descendente\n";
    listaOrdenada.ordenarDesc();
    cout << listaOrdenada.toString() << endl;*/

    /*cout << "=== Ejercicio #10 ===\n";
    ListaRango listaRango;

    cout << "Prueba 3: inserta en posición específica\n";
    listaRango.insertarEnPosicion(0, 1);
    listaRango.insertarEnPosicion(1, 2);
    listaRango.insertarEnPosicion(2, 3);
    listaRango.insertarEnPosicion(3, 4);
    listaRango.insertarEnPosicion(4, 5);
    listaRango.insertarEnPosicion(5, 6);
    listaRango.insertarEnPosicion(6, 7);
    listaRango.insertarEnPosicion(7, 8);
    listaRango.insertarEnPosicion(8, 9);
    listaRango.insertarEnPosicion(9, 10);

    cout << listaRango.toString() << endl;

    cout << "Prueba 1: retorna nueva lista con elementos en el rango\n";
    cout << "Rango {0, 5}: " << endl;
    ListaRango* nueva = listaRango.obtenerRango(0, 5);
    cout << nueva->toString() << endl;

    cout << "Prueba 2: elimina elementos en el rango\n";
    cout << "Rango {3, 5}: " << endl;
    listaRango.eliminarRango(3, 5);
    cout << listaRango.toString() << endl;

    cout << "Prueba 4: elimina elemento en posición específica\n";
    listaRango.eliminarEnPosicion(1);
    listaRango.eliminarEnPosicion(2);
    listaRango.eliminarEnPosicion(3);
    listaRango.eliminarEnPosicion(4);
    listaRango.eliminarEnPosicion(5);
    cout << "Lista actualizada:\n" << listaRango.toString() << endl;

    cout << "Prueba 5: elimina elemento en posición específica\n";
    cout << "El elemento en posicion 1 es: " << listaRango.obtenerEnPosicion(0) << endl;
    cout << "El elemento en posicion 4 es: " << listaRango.obtenerEnPosicion(3) << endl;

    delete nueva;*/

    /*cout << "=== Ejercicio #11 ===\n";
    ListaPersonas listaPersonas;

    cout << "Prueba 1: agrega persona al final\n";
    listaPersonas.agregarPersona(new Persona("Lily", 15, "F"));
    listaPersonas.agregarPersona(new Persona("Ches", 12, "M"));
    listaPersonas.agregarPersona(new Persona("Xavier", 8, "M"));
    listaPersonas.agregarPersona(new Persona("Nina", 10, "M"));
    cout << listaPersonas.toString() << endl;

    cout << "Prueba 2: busca por nombre\n";
    Persona* buscada = listaPersonas.buscarPorNombre("Xavier");
    cout << buscada->getNombre() << " encontrado." << endl;

    cout << "Prueba 3: cuenta personas por género\n";
    cout << "Genero M: " << listaPersonas.contarPorGenero("M") << endl;
    cout <<  "Promedio de edades: " << listaPersonas.promedioEdades() << endl;

    cout << "Prueba 4: promedio de edades\n";
    cout << listaPersonas.promedioEdades() << endl;

    cout << "Prueba 5: retorna la persona más joven\n";
    Persona* joven = listaPersonas.personaMasJoven();
    cout << "Persona mas joven: " << joven->getNombre() << endl;

    cout << "Prueba 6: retorna la persona más vieja\n";
    Persona* vieja = listaPersonas.personaMasVieja();
    cout << "Persona mas vieja: " << vieja->getNombre() << endl;

    cout << "Prueba 7: cuenta personas mayores a una edad\n";
    cout << "Personas mayores de 11: " << listaPersonas.contarMayoresDe(11) << endl;*/

    /*cout << "=== Ejercicio #12 ===\n";
    ListaEstudiantes listaEstudiantes;

    listaEstudiantes.agregarEstudiante(new Estudiante("Gaudi", "A10", 70));
    listaEstudiantes.agregarEstudiante(new Estudiante("Picasso", "C15", 10));
    listaEstudiantes.agregarEstudiante(new Estudiante("Caravaggio", "B10", 100));
    listaEstudiantes.agregarEstudiante(new Estudiante("Remedios", "S11", 100));
    listaEstudiantes.agregarEstudiante(new Estudiante("Frida", "R01", 65));

    cout << "Lista actual:\n" << listaEstudiantes.toString() << endl;

    cout << "Prueba 1: Buscar por carnet\n";
    Estudiante* buscado = listaEstudiantes.buscarPorCarnet("R01");
    cout << "Carnet R01: " << buscado->toString() << endl;

    cout << "Prueba 2: promedio general del grupo\n";
    cout << listaEstudiantes.promedioGrupo() << endl;

    cout << "Prueba 4: cuenta aprobados\n";
    cout << "Aprobados (>=70): " << listaEstudiantes.contarAprobados(70) << endl;

    cout << "Prueba 5: retorna estudiante con mejor promedio\n";
    Estudiante* mejor = listaEstudiantes.mejorEstudiante();
    cout << mejor->toString() << endl;

    cout << "Prueba 6: cuenta reprobados\n";
    cout << "Reprobados (<70): " << listaEstudiantes.contarReprobados(70) << endl;

    cout << "Prueba 7: aumenta todas las notas en un porcentaje\n";

    cout << "Aplicando curva del 10%" << endl;
    listaEstudiantes.aplicarCurva(10);
    cout << "Lista actualizada:\n" << listaEstudiantes.toString() << endl;
    cout << "Promedio actualizado del grupo\n" << listaEstudiantes.promedioGrupo() << endl;*/

    /*cout << "=== Ejercicio #13 ===\n";
    ListaProductos lp;

    lp.agregarProducto(new Producto("001","Celular",15,50));
    lp.agregarProducto(new Producto("002","Cargador",50,10));
    lp.agregarProducto(new Producto("003","Audifonos",100,21));

    cout << "Prueba 1: Buscar por codigo\n";
    cout << "Buscar codigo 001: " << endl;
    cout << lp.buscarPorCodigo("001")->getNombre() << endl;

    cout << "Prueba 2: suma precio * stock de todos\n";
    cout << lp.valorTotalInventario() << endl;

    cout << "Prueba 3: retorna producto más caro\n";
    cout << lp.productoMasCaro()->getNombre() << " " << lp.productoMasCaro()->getPrecio() << endl;

    cout << "Prueba 4: cuenta productos con stock bajo\n";
    cout << "Stock inferior a 11: " << endl;
    cout << lp.productosConStockBajo(11) << endl;

    cout << "Prueba 5: actualiza stock\n";
    lp.actualizarStock("002",50);
    cout << "Se han agregado 50 productos al codigo 002. " << endl;

    cout << "Prueba 6: suma precio * stock de todos\n";
    cout << lp.gananciaTotal() << endl;*/

    /*cout << "=== Ejercicio #14 ===\n";
    ListaBiblioteca bib;

    bib.agregarLibro(new Libro("832-33-917429-0-1","El quijote","Juan",1985,true));
    bib.agregarLibro(new Libro("982-73-983215-0-5","Una carta desesperada","Reina",1995,true));
    bib.agregarLibro(new Libro("129-79-274639-0-2","Viaje al cielo","Juan",2000,false));

    cout << "Libros agregados:\n" << bib.toString() << endl;

    cout << "Prueba 1: Buscar por ISBN\n";
    cout << "Buscar ISBN: 982-73-983215-0-5" << endl;
    cout << bib.buscarPorISBN("982-73-983215-0-5")->getTitulo() << endl;

    cout << "Prueba 2: Buscar por titulo)\n";
    cout << "Buscar titulo 'El quijote':" << endl;
    cout << bib.buscarPorTitulo("El quijote")->getAutor() << endl;

    cout << "Prueba 3: cuenta libros de un autor\n";
    cout << "Libros escritos por Juan: " << endl;
    cout << bib.contarLibrosPorAutor("Juan") << endl;

    cout << "Prueba 4: cuenta libros disponibles\n";
    cout << bib.contarDisponibles() << endl;

    cout << "Prueba 5: marca libro como prestado\n";
    bib.prestarLibro("832-33-917429-0-1");
    cout << "Libro 'El quijote' ha sido prestado." << endl;

    cout << "Prueba 6: marca libro como disponible\n";
    bib.devolverLibro("129-79-274639-0-2");
    cout << "'Viaje al cielo' ha sido devuelto." << endl;

    cout << "Prueba 7: retorna lista de libros de un autor\n";
    ListaBiblioteca* lb2 = bib.librosPorAutor("Juan");
    cout << lb2->toString() << endl;*/

    /*cout << "=== Ejercicio #15 ===\n";
    ListaCarros lc;

    cout << "Prueba 1: inserta ordenado por año\n";
    lc.insertarOrdenado(new Carro("KFB496","Toyota", 2010, 100000));
    lc.insertarOrdenado(new Carro("LMR195","Mercedes", 2026, 1000000));
    lc.insertarOrdenado(new Carro("PSB496","Audi", 2005, 900000));
    lc.insertarOrdenado(new Carro("APD294","Audi", 2025, 150000));
    cout << lc.toString() << endl;

    cout << "Prueba 2: elimina por placa\n";
    cout << "Se elimina el carro con placa PSB496." << endl;
    lc.eliminarPorPlaca("PSB496");

    cout << "Prueba 3: Buscar por placa\n";
    cout << "Buscar el carro con placa LMR195." << endl;
    Carro* c1 = lc.buscarPorPlaca("LMR195");
    cout << c1->toString() << endl;

    cout << "Prueba 4: cuenta carros de una marca\n";
    cout << "Carros de marca Audi: " << lc.contarPorMarca("Audi") << endl;

    cout << "Prueba 5: retorna carro más antiguo\n";
    cout << lc.carroMasViejo()->toString() << endl;

    cout << "Prueba 6: retorna carro más reciente\n";
    cout << lc.carroMasNuevo()->toString() << endl;

    cout << "Prueba 7: precio promedio de todos los carros\n";
    cout << lc.precioPromedio() << endl;

    cout << "Lista actualizada: \n" << lc.toString() << endl;*/

    /*cout << "=== Ejercicio #16 ===\n";
    ListaEmpleados le;

    le.agregarEmpleado(new Empleado(001,"Anita",300000,"Jefatura"));
    le.agregarEmpleado(new Empleado(002,"Soleron",1500,"Pasante"));
    le.agregarEmpleado(new Empleado(003,"Michael",18000,"Oficina"));
    le.agregarEmpleado(new Empleado(004,"Lisa",110000,"Recepcion"));

    cout << "Prueba 1: Buscar por ID:\n";
    cout << "Buscar ID '002':" << endl;
    cout << le.buscarPorId(002)->toString() << endl;

    cout << "Prueba 2: salario promedio\n";
    cout << le.salarioPromedio() << endl;

    cout << "Prueba 3: suma de todos los salarios\n";
    cout << le.salarioTotal() << endl;

    cout << "Prueba 4: cuenta por departamento\n";
    cout << "Jefatura: " << le.contarPorDepartamento("Jefatura") << endl;

    cout << "Prueba 5: retorna empleado con mayor salario\n";
    cout << le.empleadoMejorPagado()->toString() << endl;

    cout << "Prueba 6: retorna lista filtrada\n";
    cout << "Lista filtrada por departamento 'Pasante': " << endl;
    ListaEmpleados* lis1 = le.empleadosPorDepartamento("Pasante");
    cout << lis1->toString() << endl;*/

    /*cout << "=== Ejercicio #17 ===\n";
    ListaFacturas lf;

    lf.agregarFactura(new Factura(111,"Sarah",0,"01/01/2016"));
    lf.agregarFactura(new Factura(222,"Joel",100,"02/04/2016"));
    lf.agregarFactura(new Factura(333,"Ellie",100000,"03/06/2017"));
    lf.agregarFactura(new Factura(444,"Tommy",50,"04/04/2016"));
    lf.agregarFactura(new Factura(555, "Sarah", 100000, "10/10/2018"));

    cout << "Prueba 1: Buscar por numero\n";
    cout << "Buscar factura numero '333':" << endl;
    Factura* lf1 = lf.buscarPorNumero(333);
    cout << lf1->toString() << endl;

    cout << "Prueba 2: suma de todos los montos\n";
    cout << lf.montoTotal() << endl;

    cout << "Prueba 3: monto promedio\n";
    cout << lf.montoPromedio() << endl;

    cout << "Prueba 4: cuenta facturas de un cliente\n";
    cout << "Cuentas de 'Joel':" << endl;
    cout << lf.contarPorCliente("Joel") << endl;

    cout << ":Prueba 5:retorna factura con mayor monto\n";
    Factura* lf2 = lf.facturaMayor();
    cout << lf2->toString() << endl;

    cout << "Prueba 6: suma montos de un cliente\n";
    cout << "Total de Sarah:" << endl;
    cout << lf.totalPorCliente("Sarah") << endl;*/

    /*cout << "=== Ejercicio #18 ===\n";
    ListaReservas lr;

    lr.agregarReserva(new Reserva(11, "Tim","15/08",200,"confirmada"));
    lr.agregarReserva(new Reserva(22,"Lin","05/07",150,"pendiente"));
    lr.agregarReserva(new Reserva(21,"Sally","01/06",300,"confirmada"));
    lr.agregarReserva(new Reserva(23, "Jack","07/07",100,"cancelada"));

    cout << "Prueba 1: Buscar por id\n";
    Reserva* r1 = lr.buscarPorId(22);
    cout << "ID '22':\n" << r1->toString() << endl;

    cout << "Prueba 2: cuenta por estado (confirmada, cancelada, etc.)\n";
    cout << "Confirmadas: " << lr.contarPorEstado("confirmada") << endl;

    cout << "Prueba 3: suma de montos\n";
    cout << lr.montoTotalReservas() << endl;

    cout << "Prueba 4: cambia estado de reserva\n";
    cout << "Cambiar la reserva 22 de pendiente a confirmada:" << endl;
    cout << (lr.cambiarEstado(22,"confirmada") ? "Cambiada" : "No cambiada") << endl;

    cout << "Prueba 5: retorna lista filtrada\n";
    ListaReservas* Tim = lr.reservasPorCliente("Tim");
    cout << Tim->toString() << endl;

    cout << "Prueba 6: cuenta reservas confirmadas\n";
    cout << lr.contarConfirmadas() << endl;*/

    /*cout << "=== Ejercicio #19 ===\n";

     ListaCursos* lista1 = new ListaCursos();
     Curso* c1 = new Curso("EIF200", "Fundamentos de info", 3, "Juan");
     Curso* c2 = new Curso("MAT010", "Calculo 1", 3, "Maria");
     Curso* c3 = new Curso("MAT020", "Calculo 2", 3, "Maria");
     Curso* c4 = new Curso("EIF201", "Programacion 1", 3, "Jonathan");
     Curso* c5 = new Curso("LIX300", "Ingles 1", 4, "Jorge");

     lista1 -> agregarCurso(c1);
     lista1 -> agregarCurso(c2);
     lista1 -> agregarCurso(c3);
     lista1 -> agregarCurso(c4);
     lista1 -> agregarCurso(c5);

     cout << "Prueba 1: busqueda por codigo de curso\n";
     cout << "Buscar EIF200: " << endl;
     Curso* buscar = lista1->buscarPorCodigo("EIF200");

     if (buscar != nullptr) {
         cout << "Curso encontrado: " << buscar->getNombre() << endl;
     } else {
         cout << "Curso no encontrado\n";
     }

     cout << "Prueba 2: suma de créditos de todos los cursos\n";
     cout << lista1->totalCreditos();

     cout << "\nPrueba 3: cuenta cursos de un profesor\n";
     cout << "Profesora Maria: " << endl;
     cout << lista1->contarPorProfesor("Maria") << endl;

     cout << "Prueba 4: retorna lista filtrada\n";

     ListaCursos* listaMaria = lista1->cursosPorProfesor("Maria");
     Curso* curso;

     curso = listaMaria->buscarPorCodigo("MAT010");
     if (curso != nullptr)
         cout << curso->getNombre() << endl;

     curso = listaMaria->buscarPorCodigo("MAT020");
     if (curso != nullptr)
         cout << curso->getNombre() << endl;

     cout << "Prueba 5: retorna curso con más créditos\n";
     Curso* mayor = lista1->cursoConMasCreditos();

     if (mayor != nullptr) {
         cout << mayor->getNombre()
              << " (" << mayor->getCreditos() << " creditos)\n";
     }

     cout << "Prueba 6: promedio de créditos\n";
     cout << lista1->promedioCreditos() << endl;

     delete listaMaria;
     delete lista1;
     delete c1;
     delete c2;
     delete c3;
     delete c4;
     delete c5;*/


    /*cout << "=== Ejercicio #20 ===\n";
    ListaTransacciones* lista2 = new ListaTransacciones();

    Transaccion* t1 = new Transaccion(1, "Deposito", 506.6, "2026/01/10");
    Transaccion* t2 = new Transaccion(2, "Retiro", 250.0, "2026/01/11");
    Transaccion* t3 = new Transaccion(3, "Deposito", 852.4, "2026/01/12");
    Transaccion* t4 = new Transaccion(4, "Pago", 455.99, "2026/01/13");
    Transaccion* t5 = new Transaccion(5, "Deposito", 1200.10, "2026/01/14");
    int ids[] = {1,2,3,4,5};
    lista2->agregarTransaccion(t1);
    lista2->agregarTransaccion(t2);
    lista2->agregarTransaccion(t3);
    lista2->agregarTransaccion(t4);
    lista2->agregarTransaccion(t5);

    cout << "Prueba 1:  suma de todos los montos:\n";
    cout << lista2->montoTotal() << endl;

    cout << "Prueba 2: suma montos de un tipo específico:\n";
    cout << "Tipo depositos: " << lista2->montoPorTipo("Deposito") << endl;

    cout << "Prueba 3: cuenta transacciones de un tipo:\n";
    cout << "Tipo depositos: " << lista2->contarPorTipo("Deposito") << endl;

    cout << "Prueba 4: retorna transacción con mayor monto:\n";
    Transaccion* may = lista2->transaccionMayor();
    if (mayor != nullptr) {
        cout << "Mayor transaccion: " << may->getMonto() << endl;
    }

    cout << "Prueba 5: retorna lista filtrada:\n";

    ListaTransacciones* depositos = lista2->transaccionesPorTipo("Deposito");
    for (int i = 0; i < 5; i++) {

        Transaccion* t =
            depositos->buscarPorId(ids[i]);

        if (t != nullptr) {
            cout << "ID: " << t->getId()
                 << " | Tipo: " << t->getTipo()
                 << " | Monto: " << t->getMonto()
                 << " | Fecha: " << t->getFecha()
                 << endl;
        }
    }

    delete depositos;
    delete lista2;
    delete t1;
    delete t2;
    delete t3;
    delete t4;
    delete t5;*/

    /*cout << "=== Ejercicio #21 ===\n";

    ListaInvertir lista3;

    lista3.agregarFinal(1);
    lista3.agregarFinal(2);
    lista3.agregarFinal(3);
    lista3.agregarFinal(4);
    lista3.agregarFinal(5);

    cout << "Lista actual:\n";
    cout << lista3.toString() << endl << endl;

    cout << "Prueba 1: invierte el orden de los elementos:\n";
    lista3.invertir();
    cout << lista3.toString() << endl << endl;

    cout << "Prueba 2: retorna nueva lista invertida sin modificar la original:\n";
    ListaInvertir* inversa = lista3.obtenerInversa();
    cout << "Lista original:\n";
    cout << lista3.toString() << endl;
    cout << "Lista invertida:\n";
    cout << inversa->toString() << endl << endl;

    cout << "Prueba 3: verifica si la lista es igual a su inversa:\n";
    ListaInvertir palindromo;

    palindromo.agregarFinal(1);
    palindromo.agregarFinal(2);
    palindromo.agregarFinal(3);
    palindromo.agregarFinal(2);
    palindromo.agregarFinal(1);

    cout << palindromo.toString() << endl;

    cout << "Es palindromo? ";
    cout << (palindromo.esPalindromo() ? "Si" : "No") << endl << endl;

    cout << "Prueba 4: invierte solo un rango de elementos:\n";
    cout << "Lista original:\n";
    cout << lista3.toString() << endl;

    cout << "invertirRango(1, 4):\n";
    lista3.invertirRango(1, 4);
    cout << lista3.toString() << endl << endl;

    delete inversa;*/

    /*cout << "=== Ejercicio #22 ===\n";
    ListaComparar A;
    ListaComparar B;

    A.agregarFinal(1);
    A.agregarFinal(2);
    A.agregarFinal(3);
    A.agregarFinal(4);

    B.agregarFinal(3);
    B.agregarFinal(4);
    B.agregarFinal(5);

    cout << "Prueba 1: compara si dos listas son iguales\n";
    cout << "Lista A: " << A.toString() << endl;
    cout << "Lista B: " << B.toString() << endl << endl;

    cout << "Son iguales? ";
    cout << (A.sonIguales(&B) ? "Si" : "No") << endl;

    cout << "Prueba 2: verifica si esta lista contiene todos los elementos de otra\n";
    cout << "A contiene B? ";
    cout << (A.contiene(&B) ? "Si" : "No") << endl << endl;

    cout << "Prueba 3: retorna elementos que están en esta pero no en otra\n";
    ListaComparar* dif = A.diferencia(&B);
    cout << "Diferencia A - B: " << dif->toString() << endl << endl;

    cout << "Prueba 4: retorna elementos comunes\n";
    ListaComparar* inter = A.interseccion(&B);
    cout << "Interseccion: " << inter->toString() << endl;

    delete dif;
    delete inter;*/

    /*cout << "=== Ejercicio #23 ===\n";
    ListaConcatenar A1;
    ListaConcatenar B1;

    A1.agregarFinal(1);
    A1.agregarFinal(2);
    A1.agregarFinal(3);

    B1.agregarFinal(4);
    B1.agregarFinal(5);
    B1.agregarFinal(6);

    cout << "Lista A: " << A1.toString() << endl;
    cout << "Lista B: " << B1.toString() << endl << endl;

    cout << "Prueba 1: agrega todos los elementos de otra lista\n";
    cout << "Elementos de lista B en lista A:\n";
    A1.concatenar(&B1);
    cout << A.toString() << endl << endl;

    cout << "Prueba 2: retorna nueva lista con ambas unidas\n";
    ListaConcatenar C;
    cout << "Nueva lista C:\n";
    cout << C.toString() << endl;

    ListaConcatenar* unida = C.unir(&B1);

    cout << "Unir lista C con lista B:\n";
    cout << unida->toString() << endl << endl;

    cout << "Prueba 3:  inserta otra lista en posición específica\n";
    ListaConcatenar D;
    D.agregarFinal(1);
    D.agregarFinal(2);
    D.agregarFinal(3);
    D.agregarFinal(7);
    D.agregarFinal(8);

    cout << "Nueva lista D:\n";
    cout << D.toString() << endl << endl;

    ListaConcatenar E;
    E.agregarFinal(4);
    E.agregarFinal(5);
    E.agregarFinal(6);

    cout << "Nueva lista E:\n";
    cout << E.toString() << endl << endl;

    cout << "Insertar la lista D en la Lista E, posicion 3:\n";
    D.insertarLista(3, &E);
    cout << D.toString() << endl;

    delete unida;*/

    /*cout << "=== Ejercicio #24 ===\n";
    ListaDividir lista4;

    for (int i = 1; i <= 8; i++)
        lista4.agregarFinal(i);

    cout << "Lista original:\n";
    cout << lista4.toString() << endl << endl;

    cout << "Prueba 1: divide la lista en dos partes en una posición\n";
    ListaDividir* nueva = lista4.dividir(4);

    cout << "Lista luego de dividir en la posicion 4:\n";
    cout << nueva->toString() << endl << endl;

    cout << "Prueba 2 y 3: retorna primera mitad / retorna segunda mitad\n";
    ListaDividir* mitad1 = lista4.obtenerPrimeraMitad();
    ListaDividir* mitad2 = lista4.obtenerSegundaMitad();

    cout << "Primera mitad:\n";
    cout << mitad1->toString() << endl;

    cout << "Segunda mitad:\n";
    cout << mitad2->toString() << endl << endl;

    cout << "Prueba 4: elimina la segunda mitad de la lista\n";
    ListaDividir otra;
    for (int i = 1; i <= 8; i++)
        otra.agregarFinal(i);

    cout << "Eliminar mitad:\n";
    otra.eliminarMitad();
    cout << otra.toString() << endl;

    delete mitad1;
    delete mitad2;
    delete nueva;*/

    /*cout << "=== Ejercicio #25 - Lista Rotar ===" << endl;
    ListaRotar lista25;

    lista25.agregar(1);
    lista25.agregar(2);
    lista25.agregar(3);
    lista25.agregar(4);
    lista25.agregar(5);

    cout << "Lista original: " << lista25.toString() << endl;

    lista25.rotarIzquierda(2);
    cout << "Rotar izquierda 2: " << lista25.toString() << endl;

    lista25.rotarDerecha(1);
    cout << "Rotar derecha 1: " << lista25.toString() << endl;

    lista25.rotarHasta(4);
    cout << "Rotar hasta 4: " << lista25.toString() << endl << endl;*/

    /*cout << "=== Ejercicio #26 - Lista Ordenar ===" << endl;
    ListaOrdenar lista26;

    lista26.agregar(4);
    lista26.agregar(1);
    lista26.agregar(7);
    lista26.agregar(3);
    lista26.agregar(2);

    cout << "Lista original: " << lista26.toString() << endl;
    cout << "Esta ordenada? " << (lista26.estaOrdenada() ? "Si" : "No") << endl;

    lista26.ordenarBurbuja();
    cout << "Ordenar burbuja: " << lista26.toString() << endl;
    cout << "Esta ordenada? " << (lista26.estaOrdenada() ? "Si" : "No") << endl;

    lista26.agregar(6);
    lista26.agregar(0);
    cout << "Agregar 6 y 0: " << lista26.toString() << endl;

    lista26.ordenarSeleccion();
    cout << "Ordenar seleccion: " << lista26.toString() << endl;

    lista26.agregar(5);
    lista26.agregar(9);

    lista26.ordenarInsercion();
    cout << "Ordenar insercion: " << lista26.toString() << endl << endl;*/

    /*cout << "=== Ejercicio #27 - Lista Filtrar ===" << endl;
    ListaFiltrar lista27;

    lista27.agregar(1);
    lista27.agregar(2);
    lista27.agregar(3);
    lista27.agregar(4);
    lista27.agregar(5);
    lista27.agregar(6);

    cout << "Lista original: " << lista27.toString() << endl;

    ListaFiltrar* pares = lista27.filtrarPares();
    cout << "Filtrar pares: " << pares->toString() << endl;

    ListaFiltrar* impares = lista27.filtrarImpares();
    cout << "Filtrar impares: " << impares->toString() << endl;

    ListaFiltrar* mayores = lista27.filtrarMayores(3);
    cout << "Filtrar mayores que 3: " << mayores->toString() << endl;

    ListaFiltrar* menores = lista27.filtrarMenores(4);
    cout << "Filtrar menores que 4: " << menores->toString() << endl << endl;

    delete pares;
    delete impares;
    delete mayores;
    delete menores;*/

    /*cout << "=== Ejercicio #28 - Lista Estadisticas ===" << endl;
    ListaEstadisticas lista28;

    lista28.agregar(2);
    lista28.agregar(4);
    lista28.agregar(4);
    lista28.agregar(6);
    lista28.agregar(8);
    lista28.agregar(10);

    cout << "Lista: " << lista28.toString() << endl;
    cout << "Moda: " << lista28.moda() << endl;
    cout << "Mediana: " << lista28.mediana() << endl;
    cout << "Rango: " << lista28.rango() << endl;
    cout << "Desviacion estandar: " << lista28.desviacionEstandar() << endl;

    ListaEstadisticas* top = lista28.obtenerTopN(3);
    cout << "Top 3: " << top->toString() << endl << endl;

    delete top;*/

    /*cout << "=== Ejercicio #29 - Lista Historial ===" << endl;
    ListaHistorial lista29;

    lista29.agregar(10);
    lista29.agregar(20);
    lista29.agregar(30);

    cout << "Lista: " << lista29.toString() << endl;
    cout << "Historial disponible: " << lista29.historialDisponible() << endl;

    lista29.deshacer();
    cout << "Deshacer: " << lista29.toString() << endl;

    lista29.rehacer();
    cout << "Rehacer: " << lista29.toString() << endl;

    lista29.limpiarHistorial();
    cout << "Historial limpiado" << endl;
    cout << "Historial disponible: " << lista29.historialDisponible() << endl << endl;*/

    /*cout << "=== Ejercicio #30 - Lista Circular ===" << endl;
    ListaCircular lista30;

    lista30.agregar(10);
    lista30.agregar(20);
    lista30.agregar(30);
    lista30.agregar(40);

    cout << "Lista: " << lista30.toString() << endl;
    cout << "Cantidad de elementos: " << lista30.contarElementos() << endl;

    cout << "Buscar 20: " << (lista30.buscar(20) ? "Encontrado" : "No encontrado") << endl;
    cout << "Buscar 50: " << (lista30.buscar(50) ? "Encontrado" : "No encontrado") << endl;

    lista30.eliminar(20);
    cout << "Eliminar 20: " << lista30.toString() << endl;
    cout << "Cantidad de elementos: " << lista30.contarElementos() << endl;

    lista30.recorrerCompleto();
    cout << "Recorrido completo ejecutado" << endl << endl;*/

    /*cout << "=== Ejercicio #31 - Biblioteca ===" << endl;
    ListaBiblioteca biblioteca;

    Libro2* l1 = new Libro2("001", "El Quijote", "Cervantes", 1605, true, "Clasicos", 25.5);
    Libro2* l2 = new Libro2("002", "1984", "Orwell", 1949, true, "Ficcion", 30.0);
    Libro2* l3 = new Libro2("003", "Cien Anos de Soledad", "Garcia Marquez", 1967, false, "Clasicos", 28.0);

    biblioteca.agregarLibro(l1);
    biblioteca.agregarLibro(l2);
    biblioteca.agregarLibro(l3);

    cout << "Libros disponibles: " << biblioteca.contarDisponibles() << endl;

    biblioteca.prestarLibro("001", "Juan");
    cout << "Prestar libro 001 a Juan" << endl;
    cout << "Libros disponibles: " << biblioteca.contarDisponibles() << endl;
    cout << "Libros prestados: " << biblioteca.contarPrestados() << endl;

    biblioteca.devolverLibro("001");
    cout << "Devolver libro 001" << endl;
    cout << "Libros disponibles: " << biblioteca.contarDisponibles() << endl;

    cout << "Valor total biblioteca: " << biblioteca.valorTotalBiblioteca() << endl;

    Libro2* antiguo = biblioteca.libroMasAntiguo();
    if (antiguo)
        cout << "Libro mas antiguo: " << antiguo->getTitulo() << " (" << antiguo->getAnio() << ")" << endl;

    Libro2* reciente = biblioteca.libroMasReciente();
    if (reciente)
        cout << "Libro mas reciente: " << reciente->getTitulo() << " (" << reciente->getAnio() << ")" << endl;

    ListaBiblioteca* clasicos = biblioteca.librosPorCategoria("Clasicos");
    cout << "Libros de categoria Clasicos: " << clasicos->getCantidad() << endl << endl;

    delete clasicos;*/

    /*cout << "=== Ejercicio #32 - Inventario ===" << endl;
    ListaInventario2 inventario;

    Producto2* p1 = new Producto2("001", "Laptop", 500.0, 10, "Electronica", "ProveedorA");
    Producto2* p2 = new Producto2("002", "Mouse", 25.0, 0, "Electronica", "ProveedorB");
    Producto2* p3 = new Producto2("003", "Teclado", 50.0, 15, "Electronica", "ProveedorA");

    inventario.agregarProducto(p1);
    inventario.agregarProducto(p2);
    inventario.agregarProducto(p3);

    cout << "Cantidad de productos: " << inventario.getCantidad() << endl;
    cout << "Productos agotados: " << inventario.productosAgotados() << endl;
    cout << "Valor total inventario: " << inventario.valorTotalInventario() << endl;

    cout << "Vender 5 laptops: " << (inventario.venderProducto("001", 5) ? "Vendido" : "Stock insuficiente") << endl;
    cout << "Vender 3 teclados: " << (inventario.venderProducto("003", 3) ? "Vendido" : "Stock insuficiente") << endl;

    cout << "Reponer 20 mouse: " << (inventario.reponerProducto("002", 20) ? "Repuesto" : "Producto no encontrado") << endl;

    cout << "Productos agotados: " << inventario.productosAgotados() << endl;
    cout << "Valor total inventario: " << inventario.valorTotalInventario() << endl;

    Producto2* masVendido = inventario.productoMasVendido();
    if (masVendido)
        cout << "Producto mas vendido: " << masVendido->getNombre() << " (" << masVendido->getVentas() << " unidades)" << endl;

    ListaInventario2* proveedorA = inventario.productosPorProveedor("ProveedorA");
    cout << "Productos de ProveedorA: " << proveedorA->getCantidad() << endl << endl;

    delete proveedorA;*/



    return 0;
}