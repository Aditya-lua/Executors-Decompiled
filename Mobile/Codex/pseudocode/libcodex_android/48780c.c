// function: FUN_0048780c
// address: 0x48780c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0048780c(long *param_1,ulong *param_2)

{
  long lVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar1 = param_1[4];
  if ((ulong)(lVar1 * 3) >> 2 <= (ulong)param_1[5]) {
    if (param_1[5] != 0) {
      uVar3 = *param_2;
      uVar4 = ((ulong)(uint)((int)uVar3 << 3) + 8 ^ uVar3 >> 0x20) * -0x622015f714c7d297;
      uVar4 = (uVar3 >> 0x20 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
      uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x6b622cb0470b6a63 >>
              ((ulong)*(byte *)(param_1 + 6) & 0x3f);
      if ((*(ulong *)(param_1[3] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) != 0) {
        do {
          if (*(ulong *)(*param_1 + uVar4 * 0x30) == uVar3) goto LAB_004878e8;
          uVar4 = uVar4 + 1 & lVar1 - 1U;
        } while ((*(ulong *)(param_1[3] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1)
                 != 0);
      }
    }
    FUN_004879c4(param_1);
    lVar1 = param_1[4];
  }
LAB_004878e8:
  uVar3 = *param_2;
  lVar6 = param_1[3];
  uVar4 = ((ulong)(uint)((int)uVar3 << 3) + 8 ^ uVar3 >> 0x20) * -0x622015f714c7d297;
  uVar4 = (uVar3 >> 0x20 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
  uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(param_1 + 6) & 0x3f);
  uVar7 = uVar4 >> 6;
  uVar9 = 1L << (uVar4 & 0x3f);
  lVar5 = *param_1;
  uVar8 = *(ulong *)(lVar6 + uVar7 * 8);
  if ((uVar9 & uVar8) != 0) {
    do {
      if (*(ulong *)(lVar5 + uVar4 * 0x30) == uVar3) goto LAB_004879a8;
      uVar4 = uVar4 + 1 & lVar1 - 1U;
      uVar7 = uVar4 >> 6;
      uVar9 = 1L << (uVar4 & 0x3f);
      uVar8 = *(ulong *)(lVar6 + uVar7 * 8);
    } while ((uVar8 & uVar9) != 0);
  }
  puVar2 = (ulong *)(lVar5 + uVar4 * 0x30);
  *(ulong *)(lVar6 + uVar7 * 8) = uVar8 | uVar9;
  puVar2[2] = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  puVar2[3] = 0;
  puVar2[5] = 0;
  lVar1 = param_1[5];
  *puVar2 = uVar3;
  lVar5 = *param_1;
  param_1[5] = lVar1 + 1;
LAB_004879a8:
  return lVar5 + uVar4 * 0x30 + 8;
}

