# .cshrc  Pvm
# pour utilisation de la version locale de PVM

# setenv PVM_ROOT /usr/share/pvm3
setenv PVM_ROOT /home/commun_depinfo/enseignants/lemarchand/M1-PVM/PvmLinux/pvm3
setenv PVM_ARCH `${PVM_ROOT}/lib/pvmgetarch`
setenv PATH "${PATH}:${PVM_ROOT}/lib:${PVM_ROOT}/bin/${PVM_ARCH}"
setenv PVM_RSH /usr/bin/ssh
if (! $?MANPATH ) then
	setenv MANPATH "${PVM_ROOT}/man"
else
        setenv MANPATH "${MANPATH}:${PVM_ROOT}/man"
endif
