ifdef OS
	APP = Pac-man.exe
	EXECCMD = .\Pac-man.exe
else
	APP = arduino.out
	EXECCMD = ./arduino.out
endif
MAIN = Pac-man.c
MINIWINLIB = miniwin.c
SERIALLIB = serial.c
PACMANLIB = Func_Pacman.c
COMPILER = gcc

all: $(APP)
	$(EXECCMD)

$(APP): $(MAIN) $(SERIALLIB) $(MINIWINLIB)
	$(COMPILER) $(MAIN) $(PACMANLIB) $(SERIALLIB) $(MINIWINLIB) -o $(APP) -mwindows