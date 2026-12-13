// function: FUN_0083d2dc
// address: 0x83d2dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


double FUN_0083d2dc(char *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  char *local_28;
  
  if (param_1 == param_2) {
    dVar5 = 0.0;
  }
  else {
    piVar3 = (int *)__errno();
    iVar1 = *piVar3;
    *piVar3 = 0;
    if (((DAT_00884760 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00884760), iVar2 != 0)) {
                    /* try { // try from 0083d3b0 to 0083d3c3 has its CatchHandler @ 0083d3dc */
      DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_008410b0(&DAT_00884760);
    }
    dVar4 = strtod(param_1,&local_28);
    if (*piVar3 == 0) {
      dVar5 = 0.0;
      *piVar3 = iVar1;
      if (local_28 == param_2) {
        return dVar4;
      }
    }
    else {
      dVar5 = 0.0;
      if ((local_28 == param_2) && (dVar5 = dVar4, *piVar3 != 0x22)) {
        return dVar4;
      }
    }
  }
  *param_3 = 4;
  return dVar5;
}

