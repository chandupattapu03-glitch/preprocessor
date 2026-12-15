exe:main.c comment.c include.c macro1.c macro_copy.c
	cc main.c comment.c include.c macro1.c macro_copy.c -o exe

main.o:main.c header.h
	cc -c main.c
comment.o:comment.c header.h
	cc -c comment.c
include.o:include.c header.h
	cc -c include.c
macro1.o:macro1.c header.h
	cc -c macro1.c
macro_copy.o:macro_copy.c header.h
	cc -c macro_copy.c
clear:
	@echo"cleaning up......"
	@em -f *.o
