// function: FUN_0083cde0
// address: 0x83cde0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0083cde0(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  char *local_58;
  
  if ((param_1 == param_2) ||
     ((cVar1 = *param_1, cVar1 == '-' && (param_1 = param_1 + 1, param_1 == param_2)))) {
LAB_0083ce98:
    iVar2 = 0;
  }
  else {
    piVar4 = (int *)__errno();
    iVar2 = *piVar4;
    *piVar4 = 0;
    if (((DAT_00884760 & 1) == 0) && (iVar3 = FUN_00840f6c(&DAT_00884760), iVar3 != 0)) {
                    /* try { // try from 0083cef4 to 0083cf07 has its CatchHandler @ 0083cf1c */
      DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_008410b0(&DAT_00884760);
    }
    uVar5 = strtoull_l(param_1,&local_58,param_4,DAT_00884758);
    if (*piVar4 == 0) {
      *piVar4 = iVar2;
      if (local_58 != param_2) goto LAB_0083ce98;
LAB_0083cec4:
      if (uVar5 >> 0x20 == 0) {
        iVar2 = -(int)uVar5;
        if (cVar1 != '-') {
          iVar2 = (int)uVar5;
        }
        return iVar2;
      }
    }
    else {
      if (local_58 != param_2) goto LAB_0083ce98;
      if (*piVar4 != 0x22) goto LAB_0083cec4;
    }
    iVar2 = -1;
  }
  *param_3 = 4;
  return iVar2;
}

