debug: 
	g++ src/main.cpp \
	-Iinclude \
	-o bin/main_debug.exe

clean:
	rm bin/*.exe