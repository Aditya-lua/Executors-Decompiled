// function: FUN_0083bf2c
// address: 0x83bf2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083bf2c(undefined8 *param_1)

{
  int iVar1;
  __locale_t p_Var2;
  
  p_Var2 = (__locale_t)*param_1;
  if (((DAT_00884760 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00884760), iVar1 != 0)) {
                    /* try { // try from 0083bf94 to 0083bfa7 has its CatchHandler @ 0083bfbc */
    DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_008410b0(&DAT_00884760);
  }
  if (p_Var2 != DAT_00884758) {
                    /* try { // try from 0083bf6c to 0083bf6f has its CatchHandler @ 0083bfd4 */
    freelocale((__locale_t)*param_1);
  }
  return;
}

