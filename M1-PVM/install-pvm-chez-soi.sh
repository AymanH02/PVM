mkdir -p /tmp/pvm3
cd /tmp/pvm3
wget http://ftp.de.debian.org/debian/pool/main/n/netkit-rsh/rsh-client_0.17-22_amd64.deb
wget http://ftp.de.debian.org/debian/pool/main/p/pvm/libpvm3_3.4.6-5_amd64.deb
wget http://ftp.de.debian.org/debian/pool/main/p/pvm/pvm_3.4.6-5_amd64.deb
wget http://ftp.de.debian.org/debian/pool/main/p/pvm/pvm-dev_3.4.6-5_amd64.deb
sudo apt install ./*.deb