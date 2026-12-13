// function: FUN_0083d1c4
// address: 0x83d1c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


float FUN_0083d1c4(char *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  char *local_28;
  
  if (param_1 == param_2) {
    fVar5 = 0.0;
  }
  else {
    piVar3 = (int *)__errno();
    iVar1 = *piVar3;
    *piVar3 = 0;
    if (((DAT_00884760 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00884760), iVar2 != 0)) {
                    /* try { // try from 0083d298 to 0083d2ab has its CatchHandler @ 0083d2c4 */
      DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_008410b0(&DAT_00884760);
    }
    fVar4 = strtof(param_1,&local_28);
    if (*piVar3 == 0) {
      fVar5 = 0.0;
      *piVar3 = iVar1;
      if (local_28 == param_2) {
        return fVar4;
      }
    }
    else {
      fVar5 = 0.0;
      if ((local_28 == param_2) && (fVar5 = fVar4, *piVar3 != 0x22)) {
        return fVar4;
      }
    }
  }
  *param_3 = 4;
  return fVar5;
}

