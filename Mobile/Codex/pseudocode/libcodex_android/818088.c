// function: FUN_00818088
// address: 0x818088
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_00818088(ulong param_1,char *param_2,char *param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  char cVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  if (param_1 == 0) {
    if (3 < (long)param_3 - (long)param_2) {
      uVar5 = 0;
      param_3 = param_2 + 4;
      builtin_strncpy(param_2,"0p+0",4);
      goto LAB_008181e0;
    }
  }
  else {
    uVar4 = (uint)(param_1 >> 0x20);
    uVar8 = uVar4 >> 0x14;
    uVar3 = uVar8 - 0x3ff;
    uVar2 = 0xfffffc02;
    if (uVar8 != 0) {
      uVar2 = uVar3;
    }
    if (param_2 == param_3) {
      uVar5 = 0x4b;
      param_3 = param_2;
      goto LAB_008181e0;
    }
    param_1 = param_1 & 0xfffffffffffff;
    cVar9 = '0';
    if (uVar4 >> 0x14 != 0) {
      cVar9 = '1';
    }
    pcVar6 = param_2 + 1;
    *param_2 = cVar9;
    if (param_1 != 0) {
      if (pcVar6 == param_3) goto LAB_008181bc;
      uVar10 = 0x30;
      uVar5 = 0x4b;
      param_2[1] = '.';
      pcVar7 = param_2 + 2;
      do {
        if (pcVar7 == param_3) goto LAB_008181e0;
        uVar11 = param_1 >> (uVar10 & 0x3f);
        uVar1 = uVar10 & 0x3f;
        uVar10 = (ulong)((int)uVar10 - 4);
        param_1 = param_1 & (-1L << uVar1 ^ 0xffffffffffffffffU);
        pcVar6 = pcVar7 + 1;
        *pcVar7 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar11 & 0xffffffff];
        pcVar7 = pcVar6;
      } while (param_1 != 0);
    }
    if (1 < (long)param_3 - (long)pcVar6) {
      *pcVar6 = 'p';
      cVar9 = '-';
      if ((int)uVar2 < 0) {
        uVar3 = -uVar2;
      }
      else {
        cVar9 = '+';
      }
      pcVar6[1] = cVar9;
      if ((9 < (long)param_3 - (long)(pcVar6 + 2)) ||
         (uVar2 = (uint)((0x20 - (int)LZCOUNT(uVar3 | 1)) * 0x4d1) >> 0xc,
         (long)(ulong)((uVar2 - (uVar3 < *(uint *)(&DAT_00177c20 + (ulong)uVar2 * 4))) + 1) <=
         (long)param_3 - (long)(pcVar6 + 2))) {
        param_3 = (char *)FUN_00817a8c();
        uVar5 = 0;
        goto LAB_008181e0;
      }
    }
  }
LAB_008181bc:
  uVar5 = 0x4b;
LAB_008181e0:
  auVar12._8_8_ = uVar5;
  auVar12._0_8_ = param_3;
  return auVar12;
}

