// function: FUN_00827edc
// address: 0x827edc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_00827edc(wchar_t param_1,char *param_2,byte *param_3,byte *param_4,long *param_5,wchar_t param_6
            ,wchar_t param_7,byte *param_8,long param_9,undefined8 *param_10,int *param_11,
            wchar_t *param_12)

{
  wchar_t *pwVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  wchar_t *pwVar5;
  undefined1 *puVar6;
  int *piVar7;
  long lVar8;
  byte *pbVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  
  if (param_1 == param_6) {
    if (*param_2 != '\0') {
      puVar6 = (undefined1 *)*param_5;
      *param_2 = '\0';
      *param_5 = (long)(puVar6 + 1);
      *puVar6 = 0x2e;
      uVar11 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar11 = *(ulong *)(param_8 + 8);
      }
      if ((uVar11 == 0) || (piVar7 = (int *)*param_10, 0x9f < (long)piVar7 - param_9)) {
        return 0;
      }
      *piVar7 = *param_11;
      *param_10 = piVar7 + 1;
      return 0;
    }
  }
  else {
    if (param_1 == param_7) {
      uVar11 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar11 = *(ulong *)(param_8 + 8);
      }
      if (uVar11 != 0) {
        if (*param_2 == '\0') {
          return 0xffffffff;
        }
        piVar7 = (int *)*param_10;
        if ((long)piVar7 - param_9 < 0xa0) {
          *piVar7 = *param_11;
          *param_10 = piVar7 + 1;
          *param_11 = 0;
          return 0;
        }
        return 0;
      }
    }
    pwVar5 = wmemchr(param_12,param_1,0x20);
    pwVar1 = param_12 + 0x20;
    if (pwVar5 != (wchar_t *)0x0) {
      pwVar1 = pwVar5;
    }
    lVar8 = (long)pwVar1 - (long)param_12 >> 2;
    if (lVar8 < 0x20) {
      uVar11 = (long)pwVar1 - (long)param_12 & 0xfffffffffffffffb;
      bVar3 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar8];
      uVar10 = (uint)bVar3;
      if (uVar11 == 0x58) {
        *param_3 = 0x50;
      }
      else {
        if (uVar11 == 0x60) {
          pbVar9 = (byte *)*param_5;
          if (pbVar9 != param_4) {
            bVar4 = pbVar9[-1];
            bVar2 = *param_3;
            uVar10 = bVar4 ^ 0x20;
            if (0x19 < bVar4 - 0x61) {
              uVar10 = (uint)bVar4;
            }
            uVar12 = bVar2 ^ 0x20;
            if (0x19 < bVar2 - 0x61) {
              uVar12 = (uint)bVar2;
            }
            if (uVar10 != uVar12) {
              return 0xffffffff;
            }
          }
          *param_5 = (long)(pbVar9 + 1);
          *pbVar9 = bVar3;
          return 0;
        }
        bVar2 = *param_3;
        uVar12 = uVar10 ^ 0x20;
        if (0x19 < uVar10 - 0x61) {
          uVar12 = uVar10;
        }
        if (uVar12 == bVar2) {
          bVar4 = bVar2 | 0x20;
          if (0x19 < uVar12 - 0x41) {
            bVar4 = bVar2;
          }
          *param_3 = bVar4;
          if (*param_2 != '\0') {
            *param_2 = '\0';
            uVar11 = (ulong)(*param_8 >> 1);
            if ((*param_8 & 1) != 0) {
              uVar11 = *(ulong *)(param_8 + 8);
            }
            if ((uVar11 != 0) && (piVar7 = (int *)*param_10, (long)piVar7 - param_9 < 0xa0)) {
              *piVar7 = *param_11;
              *param_10 = piVar7 + 1;
            }
          }
        }
      }
      pbVar9 = (byte *)*param_5;
      *param_5 = (long)(pbVar9 + 1);
      *pbVar9 = bVar3;
      if (lVar8 < 0x16) {
        *param_11 = *param_11 + 1;
        return 0;
      }
      return 0;
    }
  }
  return 0xffffffff;
}

