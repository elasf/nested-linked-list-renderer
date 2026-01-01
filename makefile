Tum: derleme calistirma

derleme:
	g++ -I ./include/ -o ./lib/Ekran.o -c ./src/Ekran.cpp
	g++ -I ./include/ -o ./lib/Sekil.o -c ./src/Sekil.cpp
	g++ -I ./include/ -o ./lib/Dikdortgen.o -c ./src/Dikdortgen.cpp
	g++ -I ./include/ -o ./lib/Ucgen.o -c ./src/Ucgen.cpp
	g++ -I ./include/ -o ./lib/Yildiz.o -c ./src/Yildiz.cpp
	g++ -I ./include/ -o ./lib/List.o -c ./src/List.cpp
	g++ -I ./include/ -o ./lib/Fonks.o -c ./src/Fonks.cpp
	g++ -I ./include/ -o ./bin/Main ./lib/Ekran.o ./lib/Sekil.o ./lib/Dikdortgen.o ./lib/Ucgen.o ./lib/Yildiz.o ./lib/List.o ./lib/Fonks.o ./src/Main.cpp

calistirma:
	./bin/Main