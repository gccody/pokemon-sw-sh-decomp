# lib/kissfft: KISS FFT 1.3.0

Mark Borgerding's KISS FFT (https://github.com/mborgerding/kissfft, tag `v130`,
BSD-3-Clause, `COPYING`), unchanged: the complex FFT (`kiss_fft.c`), the real
one on top of it (`kiss_fftr.c`) and their headers.

It serves Game Freak's granular pitch effect for Wwise (`CGFGranularFX` in the
effect's messages, 0x7100788a10-0x710078dd6c), which it follows in the
executable: `kiss_fftr.c` is 0x710078dd70-0x710078e1c8 and `kiss_fft.c`
0x710078e1d0-0x710078ec70, in both games. Both are built with `-ffast-math`
(`docs/compiler.md`, section "KISS FFT 1.3.0").
