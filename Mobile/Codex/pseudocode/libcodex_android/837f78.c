// function: FUN_00837f78
// address: 0x837f78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00837f78(undefined8 param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 >> 7 & 1) == 0) {
    if (((DAT_00884760 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00884760), iVar1 != 0)) {
                    /* try { // try from 00837fd8 to 00837feb has its CatchHandler @ 00838004 */
      DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_008410b0(&DAT_00884760);
    }
    if (0xffffffe5 < (param_2 & 0xff) - 0x7b) {
      param_2 = param_2 - 0x20;
    }
  }
  return param_2;
}

