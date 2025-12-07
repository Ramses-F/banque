CC = g++
CPPFLAGS = -std=c++23 -Wall
EXE = banque
SRC = src
O_dir = obj
H_dir = include


all : $(EXE)

$(O_dir)/main.o : $(SRC)/main.cpp $(H_dir)/admin.h $(H_dir)/client.h $(H_dir)/conseiller.h $(H_dir)/user.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/main.cpp -o $(O_dir)/main.o

$(O_dir)/user.o : $(SRC)/user.cpp $(H_dir)/user.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/user.cpp -o $(O_dir)/user.o

$(O_dir)/client.o : $(SRC)/client.cpp $(H_dir)/client.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/client.cpp -o $(O_dir)/client.o

$(O_dir)/admin.o : $(SRC)/admin.cpp $(H_dir)/admin.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/admin.cpp -o $(O_dir)/admin.o

$(O_dir)/conseiller.o : $(SRC)/conseiller.cpp $(H_dir)/conseiller.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/conseiller.cpp -o $(O_dir)/conseiller.o

$(O_dir)/compte.o : $(SRC)/compte.cpp $(H_dir)/compte.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/compte.cpp -o $(O_dir)/compte.o

$(O_dir)/courant.o : $(SRC)/courant.cpp $(H_dir)/courant.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/courant.cpp -o $(O_dir)/courant.o

$(O_dir)/epargne.o : $(SRC)/epargne.cpp $(H_dir)/epargne.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/epargne.cpp -o $(O_dir)/epargne.o

$(O_dir)/transaction.o : $(SRC)/transaction.cpp $(H_dir)/transaction.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/transaction.cpp -o $(O_dir)/transaction.o

$(O_dir)/historique.o : $(SRC)/historique.cpp $(H_dir)/historique.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/historique.cpp -o $(O_dir)/historique.o

$(O_dir)/agence.o : $(SRC)/agence.cpp $(H_dir)/agence.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/agence.cpp -o $(O_dir)/agence.o

$(O_dir)/banque.o : $(SRC)/banque.cpp $(H_dir)/banque.h
	$(CC) $(CPPFLAGS) -I$(H_dir) -c $(SRC)/banque.cpp -o $(O_dir)/banque.o

$(EXE) : $(O_dir)/main.o $(O_dir)/user.o $(O_dir)/admin.o $(O_dir)/client.o $(O_dir)/conseiller.o $(O_dir)/compte.o $(O_dir)/courant.o $(O_dir)/epargne.o $(O_dir)/transaction.o $(O_dir)/historique.o $(O_dir)/agence.o $(O_dir)/banque.o
	$(CC) $(CPPFLAGS) -I$(H_dir) $(O_dir)/main.o $(O_dir)/user.o $(O_dir)/admin.o $(O_dir)/client.o $(O_dir)/conseiller.o $(O_dir)/compte.o $(O_dir)/courant.o $(O_dir)/epargne.o $(O_dir)/transaction.o $(O_dir)/historique.o $(O_dir)/agence.o $(O_dir)/banque.o -o $(EXE)

clean :
	rm -f $(EXE) *.o