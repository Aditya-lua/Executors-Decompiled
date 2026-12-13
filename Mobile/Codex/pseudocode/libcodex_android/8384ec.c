// function: FUN_008384ec
// address: 0x8384ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008384ec(undefined8 *param_1,long param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00871570;
  param_1[1] = param_2 + -1;
  if (((DAT_00884760 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00884760), iVar1 != 0)) {
                    /* try { // try from 00838550 to 00838563 has its CatchHandler @ 00838578 */
    DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_008410b0(&DAT_00884760);
  }
  param_1[2] = DAT_00884758;
  return;
}

