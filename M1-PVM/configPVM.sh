# .bashrc  Pvm
export PVM_ROOT=/home/commun_depinfo/enseignants/lemarchand/M1-PVM/PvmLinux/pvm3
export PVM_ARCH=`$PVM_ROOT/lib/pvmgetarch`
export PVM_RSH=/usr/bin/ssh
export PATH=$PATH:$PVM_ROOT/lib:$PVM_ROOT/bin/$PVM_ARCH
export MANPATH=$MANPATH:$PVM_ROOT/man
