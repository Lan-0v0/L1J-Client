SECTIONS {
  . = 0xcbd000;
  .text : { *(.text*) *(.rdata*) *(.rodata*) }
  /DISCARD/ : { *(.rdata$zzz) *(.comment) *(.note*) *(.eh_frame*) *(.idata*) *(.reloc*) }
}
