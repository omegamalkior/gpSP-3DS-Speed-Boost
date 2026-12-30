@ open_gba_bios.bin with MultiBoot in it: the BIOS as it is, two of its words
@ replaced, and ../source/multiboot.s in the free space at the end.

	.set swi_SoftReset, 0x0244	@ where these are in open_gba_bios.bin
	.set init, 0x0270

	.global _start
_start:
	.incbin "../open_gba_bios.bin", 0, 0x150
	.word   swi_MultiBoot		@ SWI 25h, in swi_branch_table
	.incbin "../open_gba_bios.bin", 0x154, 0x1D4 - 0x154
	.word   bios_BootHook		@ where the reset vector goes after the logo
	.incbin "../open_gba_bios.bin", 0x1D8, 0x3000 - 0x1D8
	.include "../source/multiboot.s"
	.org    0x4000
