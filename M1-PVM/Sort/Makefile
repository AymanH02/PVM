# generation de programme PVM
#  TP algorithmique parallele
#  Master
#  LL
#  03/09/22
# 

PROG = msort
SRC = msort util

# executable directory
BDIR =$(PWD)

# your compiler
CC = gcc 


#### si utilisation du PVM de M1-PVM #####
#PVM_ROOT = /home/commun_depinfo/enseignants/lemarchand/M1-PVM/PvmLinux/pvm3
#PVM_ARCH = LINUX64
#PVM_LIB = $(PVM_ROOT)/lib/$(PVM_ARCH)/libpvm3.a
#CFLAGS =  -I$(PVM_ROOT)/include -DEPATH=\"$(BDIR)\" -fPIE


#### si utilisation du PVM intégré (package pvm & pvm-dev) #####
PVM_LIB = -lpvm3
CFLAGS =  -DEPATH=\"$(BDIR)\"
#PVM_ROOT = /usr/share/pvm3
#PVM_ARCH = LINUXI386
#PVM_ROOT = /home/commun_depinfo/enseignants/lemarchand/TPPVMM1/PvmLinux/pvm3
#PVM_ARCH = LINUX64


EXEC = $(BDIR)/$(PROG)
PSRC = $(SRC:%=%.c)
POBJ = $(SRC:%=%.o)

$(PROG) : $(EXEC)
	
$(EXEC): $(POBJ) msort.h
	$(CC) -o $(EXEC) $(POBJ) $(PVM_LIB) $(ARCHLIB)

.c.o: msort.h
	$(CC) $(CFLAGS) $(ARCHCFLAGS) -c $< -o $@

clean:
	rm -f *.o $(EXEC)
