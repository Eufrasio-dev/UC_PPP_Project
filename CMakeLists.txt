cmake_minimum_required(VERSION 3.22)
project(projeto_PPP C)

set(CMAKE_C_STANDARD 11)

add_executable(projeto_PPP main.c ListaEstudantes.h ListaEstudantes.c StructsGeral.h Menu.c Menu.h)
