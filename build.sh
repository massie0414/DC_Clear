mkdir cd_root
cd cd_root
rm 1ST_READ.BIN
cd ..
make clean
rm Clear.bin
rm Clear.cdi
rm IP.BIN
make
make dist
elf2bin Clear.elf
scramble Clear.bin cd_root/1ST_READ.BIN
rm IP.BIN
makeip IP.BIN
makedisc Clear.cdi cd_root IP.BIN Clear
#browse
