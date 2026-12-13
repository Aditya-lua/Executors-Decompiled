// function: FUN_0083d3f4
// address: 0x83d3f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


double FUN_0083d3f4(char *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  char *local_48;
  
  if (param_1 == param_2) {
    *param_3 = 4;
    return 0.0;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  if (((DAT_00884760 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00884760), iVar2 != 0)) {
                    /* try { // try from 0083d4d8 to 0083d4eb has its CatchHandler @ 0083d500 */
    DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_008410b0(&DAT_00884760);
  }
  dVar4 = strtold_l(param_1,&local_48,DAT_00884758);
  if (*piVar3 == 0) {
    *piVar3 = iVar1;
    if (local_48 == param_2) {
      return dVar4;
    }
  }
  else if (local_48 == param_2) {
    if (*piVar3 != 0x22) {
      return dVar4;
    }
    goto LAB_0083d4a4;
  }
  dVar4 = 0.0;
LAB_0083d4a4:
  *param_3 = 4;
  return dVar4;
}

