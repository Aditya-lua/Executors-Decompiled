// function: FUN_008275f4
// address: 0x8275f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_008275f4(wchar_t param_1,uint param_2,char *param_3,long *param_4,int *param_5,wchar_t param_6,
            byte *param_7,long param_8,undefined8 *param_9,wchar_t *param_10)

{
  ulong uVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  undefined8 uVar4;
  char cVar5;
  long lVar6;
  int *piVar7;
  char *pcVar8;
  
  if ((char *)*param_4 == param_3) {
    if (param_10[0x18] == param_1) {
      cVar5 = '+';
LAB_008276d0:
      *param_4 = (long)(param_3 + 1);
      *param_3 = cVar5;
      *param_5 = 0;
      return 0;
    }
    if (param_10[0x19] == param_1) {
      cVar5 = '-';
      goto LAB_008276d0;
    }
  }
  uVar1 = (ulong)(*param_7 >> 1);
  if ((*param_7 & 1) != 0) {
    uVar1 = *(ulong *)(param_7 + 8);
  }
  if ((param_1 == param_6) && (uVar1 != 0)) {
    piVar7 = (int *)*param_9;
    if ((long)piVar7 - param_8 < 0xa0) {
      *piVar7 = *param_5;
      *param_9 = piVar7 + 1;
      *param_5 = 0;
      return 0;
    }
    return 0;
  }
  pwVar3 = wmemchr(param_10,param_1,0x1a);
  pwVar2 = param_10 + 0x1a;
  if (pwVar3 != (wchar_t *)0x0) {
    pwVar2 = pwVar3;
  }
  lVar6 = (long)pwVar2 - (long)param_10 >> 2;
  if (lVar6 < 0x18) {
    if (param_2 == 8) {
LAB_00827708:
      if ((long)(ulong)param_2 <= lVar6) goto LAB_008276b8;
    }
    else if (param_2 == 0x10) {
      if (0x15 < lVar6) {
        pcVar8 = (char *)*param_4;
        if (pcVar8 == param_3) {
          return 0xffffffff;
        }
        if (2 < (long)pcVar8 - (long)param_3) {
          return 0xffffffff;
        }
        if (pcVar8[-1] == '0') {
          *param_5 = 0;
          cVar5 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar6];
          *param_4 = (long)(pcVar8 + 1);
          *pcVar8 = cVar5;
          return 0;
        }
        return 0xffffffff;
      }
    }
    else if (param_2 == 10) goto LAB_00827708;
    uVar4 = 0;
    pcVar8 = (char *)*param_4;
    cVar5 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar6];
    *param_4 = (long)(pcVar8 + 1);
    *pcVar8 = cVar5;
    *param_5 = *param_5 + 1;
  }
  else {
LAB_008276b8:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

