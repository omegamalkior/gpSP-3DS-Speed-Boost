ENTRY(_start)
SECTIONS
{
  . = 0;
  .init : { *(.init) }
  .text : { *(.text*) }
  .rodata : { *(.rodata*) }
  .data : { *(.data*) }
  .bss : { *(.bss*) *(COMMON) }
  /* Keep existing reset and SWI addresses stable. See multiboot/splice.s. */
  .multiboot 0x3000 : { *(.multiboot) }
  ASSERT(. <= 0x4000, "Open BIOS exceeds 16 KiB")
}
