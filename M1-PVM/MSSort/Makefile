# generation de programme PVM
#  TP algorithmique parallele
#  maitrise
#  LL
#  12/01/23
# 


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


CC = gcc
# executable directory
BDIR = $(PWD)

# Programmes maitre et esclave
PROG = sortm sorts
EXEC = $(PROG:%=$(BDIR)/%)

#### generation rules #####

all: $(EXEC)
	
$(BDIR)/sortm: pb.o sortm.o 
	$(CC) -o $@ sortm.o pb.o $(PVM_LIB) $(ARCHLIB)

$(BDIR)/sorts: pb.o sorts.o 
	$(CC) -o $@ sorts.o pb.o $(PVM_LIB) $(ARCHLIB)

.c.o: sort.h
	$(CC) $(CFLAGS) $(ARCHCFLAGS) -c $< -o $@

clean:
	rm -f *.o $(EXEC)
