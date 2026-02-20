# generation de programme PVM
#  TP algorithmique parallele
#  master 1
#  LL
#  13/03/09
# 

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

all: pvmrsh pvmrshdist

clean:
	rm -f *.o $(BDIR)/hello $(BDIR)/hello_other

.c:
	$(CC) $(CFLAGS) -o $(BDIR)/$@ $< $(PVM_LIB) $(ARCHLIB)
