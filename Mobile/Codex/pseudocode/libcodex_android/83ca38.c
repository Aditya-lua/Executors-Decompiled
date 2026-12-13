// function: FUN_0083ca38
// address: 0x83ca38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


longlong FUN_0083ca38(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  char *local_38;
  
  if (param_1 != param_2) {
    piVar4 = (int *)__errno();
    iVar2 = *piVar4;
    *piVar4 = 0;
    if (((DAT_00884760 & 1) == 0) && (iVar3 = FUN_00840f6c(&DAT_00884760), iVar3 != 0)) {
                    /* try { // try from 0083cb20 to 0083cb33 has its CatchHandler @ 0083cb48 */
      DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_008410b0(&DAT_00884760);
    }
    lVar5 = strtoll_l(param_1,&local_38,param_4,DAT_00884758);
    if (*piVar4 == 0) {
      *piVar4 = iVar2;
      if (local_38 == param_2) {
        return lVar5;
      }
    }
    else if (local_38 == param_2) {
      if (*piVar4 != 0x22) {
        return lVar5;
      }
      *param_3 = 4;
      lVar1 = 0x7fffffffffffffff;
      if (lVar5 < 1) {
        lVar1 = -0x8000000000000000;
      }
      return lVar1;
    }
  }
  *param_3 = 4;
  return 0;
}

