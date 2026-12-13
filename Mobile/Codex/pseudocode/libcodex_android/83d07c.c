// function: FUN_0083d07c
// address: 0x83d07c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulonglong FUN_0083d07c(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  ulonglong uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  ulonglong uVar6;
  char *local_58;
  
  if ((param_1 != param_2) &&
     ((cVar3 = *param_1, cVar3 != '-' || (param_1 = param_1 + 1, param_1 != param_2)))) {
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
    *piVar5 = 0;
    if (((DAT_00884760 & 1) == 0) && (iVar4 = FUN_00840f6c(&DAT_00884760), iVar4 != 0)) {
                    /* try { // try from 0083d184 to 0083d197 has its CatchHandler @ 0083d1ac */
      DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_008410b0(&DAT_00884760);
    }
    uVar6 = strtoull_l(param_1,&local_58,param_4,DAT_00884758);
    if (*piVar5 == 0) {
      *piVar5 = iVar2;
      if (local_58 == param_2) {
LAB_0083d168:
        uVar1 = -uVar6;
        if (cVar3 != '-') {
          uVar1 = uVar6;
        }
        return uVar1;
      }
    }
    else if (local_58 == param_2) {
      if (*piVar5 != 0x22) goto LAB_0083d168;
      uVar6 = 0xffffffffffffffff;
      goto LAB_0083d144;
    }
  }
  uVar6 = 0;
LAB_0083d144:
  *param_3 = 4;
  return uVar6;
}

