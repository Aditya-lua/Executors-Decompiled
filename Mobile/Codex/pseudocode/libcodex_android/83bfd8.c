// function: FUN_0083bfd8
// address: 0x83bfd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083bfd8(undefined8 *param_1)

{
  int iVar1;
  __locale_t p_Var2;
  
  p_Var2 = (__locale_t)param_1[2];
  *param_1 = &PTR_FUN_00871570;
  if (((DAT_00884760 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00884760), iVar1 != 0)) {
                    /* try { // try from 0083c054 to 0083c067 has its CatchHandler @ 0083c07c */
    DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_008410b0(&DAT_00884760);
  }
  if (p_Var2 != DAT_00884758) {
                    /* try { // try from 0083c028 to 0083c02b has its CatchHandler @ 0083c094 */
    freelocale((__locale_t)param_1[2]);
  }
  FUN_0081a3b4(param_1);
  return;
}

