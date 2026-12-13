// function: FUN_0031e104
// address: 0x31e104
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 FUN_0031e104(long *param_1,byte *param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar7 = param_1[2];
  if (((ulong)param_1[1] <= uVar7) || (*(char *)(*param_1 + uVar7) != '\"')) {
    return 0;
  }
  param_1[2] = uVar7 + 1;
  if ((*param_2 & 1) == 0) {
    param_2[0] = 0;
    param_2[1] = 0;
    uVar7 = param_1[1];
    uVar6 = param_1[2];
    if (uVar6 < uVar7) {
LAB_0031e1d0:
      do {
        uVar2 = uVar6 + 1;
        param_1[2] = uVar2;
        bVar5 = *(byte *)(*param_1 + uVar6);
        if (bVar5 == 0x22) {
          return 1;
        }
        if ((bVar5 == 0x5c) && (uVar2 < uVar7)) {
          param_1[2] = uVar6 + 2;
          bVar5 = *(byte *)(*param_1 + uVar2);
          uVar3 = bVar5 - 0x62 >> 1;
          uVar4 = uVar3 & 0x7f;
          uVar1 = (bVar5 - 0x62) * 0x80;
          if (((uVar4 | uVar1 & 0xff) < 10) && ((0x345U >> (ulong)(uVar3 & 0x1f) & 1) != 0)) {
            bVar5 = (&DAT_00168fcc)[(ulong)(uVar4 | uVar1) & 0xff];
          }
        }
        FUN_0081c344(param_2,bVar5);
        uVar7 = param_1[1];
        uVar6 = param_1[2];
      } while (uVar6 < uVar7);
      return 0;
    }
  }
  else {
    **(undefined1 **)(param_2 + 0x10) = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    uVar7 = param_1[1];
    uVar6 = param_1[2];
    if (uVar6 < uVar7) goto LAB_0031e1d0;
  }
  return 0;
}

