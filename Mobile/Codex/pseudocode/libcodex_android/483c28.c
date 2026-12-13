// function: FUN_00483c28
// address: 0x483c28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00483c28(long *param_1,ulong *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  lVar1 = param_1[4];
  if ((ulong)(lVar1 * 3) >> 2 <= (ulong)param_1[5]) {
    if (param_1[5] != 0) {
      uVar2 = *param_2;
      uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
      uVar3 = (uVar2 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
      uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >>
              ((ulong)*(byte *)(param_1 + 6) & 0x3f);
      if ((*(ulong *)(param_1[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) & 1) != 0) {
        do {
          if (*(ulong *)(*param_1 + uVar3 * 8) == uVar2) goto LAB_00483cfc;
          uVar3 = uVar3 + 1 & lVar1 - 1U;
        } while ((*(ulong *)(param_1[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) & 1)
                 != 0);
      }
    }
    FUN_004840f4(param_1);
    lVar1 = param_1[4];
  }
LAB_00483cfc:
  uVar2 = *param_2;
  lVar5 = param_1[3];
  uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar3 = (uVar2 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
  uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(param_1 + 6) & 0x3f);
  uVar6 = uVar3 >> 6;
  uVar8 = 1L << (uVar3 & 0x3f);
  lVar4 = *param_1;
  uVar7 = *(ulong *)(lVar5 + uVar6 * 8);
  if ((uVar8 & uVar7) != 0) {
    do {
      if (*(ulong *)(lVar4 + uVar3 * 8) == uVar2) goto LAB_00483d9c;
      uVar3 = uVar3 + 1 & lVar1 - 1U;
      uVar6 = uVar3 >> 6;
      uVar8 = 1L << (uVar3 & 0x3f);
      uVar7 = *(ulong *)(lVar5 + uVar6 * 8);
    } while ((uVar7 & uVar8) != 0);
  }
  *(ulong *)(lVar5 + uVar6 * 8) = uVar7 | uVar8;
  lVar1 = param_1[5];
  *(ulong *)(lVar4 + uVar3 * 8) = uVar2;
  lVar4 = *param_1;
  param_1[5] = lVar1 + 1;
LAB_00483d9c:
  return lVar4 + uVar3 * 8;
}

