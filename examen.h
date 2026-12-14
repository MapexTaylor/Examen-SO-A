/* examen.h
   NO modificar este archivo. */

#ifndef EXAMEN_H
#define EXAMEN_H

#include <vector>
#include <string>
#include <map>
using namespace std;

const int TAMANO_PAGINA = 4096;

/* Dividir una direccion logica en numero de pagina y desplazamiento. */
pair<int, int> dividir_direccion(int direccion_logica);

/* Calcular la direccion fisica a partir de un marco y un desplazamiento. */
int calcular_direccion_fisica(int marco, int desplazamiento);

/* Buscar el marco asignado a una pagina en la tabla de paginas. */
int buscar_marco(const vector<int>& tabla_paginas, int numero_pagina);

/* Buscar una pagina en la TLB y devolver su marco. */
int consultar_tlb(const vector<pair<int,int>>& tlb, int numero_pagina);

/* LRU (Least Recently Used): cuando la memoria esta llena y hay que sacar
   una pagina, se saca la que lleva mas tiempo sin ser usada.
   Dado el historial de acceso a paginas y la cantidad de marcos disponibles,
   devolver la pagina que debe reemplazarse segun el algoritmo LRU. */
int pagina_a_reemplazar_lru(const vector<int>& historial_acceso, int cantidad_marcos);

/* Determinar si existe fragmentacion externa en una lista de huecos libres. */
bool hay_fragmentacion_externa(const vector<int>& huecos_libres, int tamano_proceso);

/* Buscar un marco fisico usando paginacion jerarquica de dos niveles. */
int buscar_marco_jerarquico(
    const vector<int>& tabla_nivel1,
    const vector<vector<int>>& tablas_nivel2,
    int indice_nivel1,
    int indice_nivel2
);

/* Leer directamente un registro de tamano fijo dentro de un archivo. */
string leer_registro_directo(
    const string& contenido_archivo,
    int tamano_registro,
    int numero_registro
);

/* Calcular la cantidad de bloques necesarios para almacenar un archivo. */
int calcular_bloques_necesarios(int tamano_archivo, int tamano_bloque);

/* Simular el efecto de borrar el archivo original cuando existe un enlace.
   Si es_hard_link es true, el contenido sigue disponible desde el enlace.
   Si es_hard_link es false (symbolic link), el enlace queda roto. */
string leer_desde_enlace(const string& contenido_original, bool es_hard_link);

#endif
