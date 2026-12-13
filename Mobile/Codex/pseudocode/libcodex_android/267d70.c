// function: FUN_00267d70
// address: 0x267d70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00267d70(long *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_1[4] == 0) {
    uVar3 = 0;
    lVar2 = 0;
    if (param_1[3] == 0) {
      return 0;
    }
  }
  else {
    lVar5 = *param_1;
    lVar2 = 0;
    uVar4 = 0;
    uVar7 = *(ulong *)(lVar5 + 0x1380);
    do {
      do {
        uVar6 = (uVar7 + 1) % 0x270;
        uVar1 = *(ulong *)(lVar5 + uVar6 * 8);
        uVar3 = 0x9908b0df;
        if ((uVar1 & 1) == 0) {
          uVar3 = 0;
        }
        *(ulong *)(lVar5 + uVar7 * 8) =
             uVar3 ^ *(ulong *)(lVar5 + ((uVar7 + 0x18d) % 0x270) * 8) ^
             (uVar1 & 0x7ffffffe | *(ulong *)(lVar5 + uVar7 * 8) & 0xffffffff80000000) >> 1;
        uVar1 = *(ulong *)(lVar5 + *(long *)(lVar5 + 0x1380) * 8);
        *(ulong *)(lVar5 + 0x1380) = uVar6;
        uVar1 = uVar1 >> 0xb & 0xffffffff ^ uVar1;
        uVar1 = (uVar1 & 0x13a58ad) << 7 ^ uVar1;
        uVar1 = (uVar1 & 0x1df8c) << 0xf ^ uVar1;
        uVar1 = uVar1 ^ uVar1 >> 0x12;
        uVar7 = uVar6;
      } while ((ulong)param_1[5] <= uVar1);
      uVar4 = uVar4 + 1;
      uVar3 = param_1[4];
      lVar2 = lVar2 << (param_1[2] & 0x3fU);
      if (0x3f < (ulong)param_1[2]) {
        lVar2 = 0;
      }
      lVar2 = lVar2 + (param_1[7] & uVar1);
    } while (uVar4 < uVar3);
    if ((ulong)param_1[3] <= uVar3) {
      return lVar2;
    }
  }
  lVar5 = *param_1;
  uVar4 = *(ulong *)(lVar5 + 0x1380);
  do {
    do {
      uVar6 = (uVar4 + 1) % 0x270;
      uVar1 = *(ulong *)(lVar5 + uVar6 * 8);
      uVar7 = 0x9908b0df;
      if ((uVar1 & 1) == 0) {
        uVar7 = 0;
      }
      *(ulong *)(lVar5 + uVar4 * 8) =
           uVar7 ^ *(ulong *)(lVar5 + ((uVar4 + 0x18d) % 0x270) * 8) ^
           (uVar1 & 0x7ffffffe | *(ulong *)(lVar5 + uVar4 * 8) & 0xffffffff80000000) >> 1;
      uVar7 = *(ulong *)(lVar5 + *(long *)(lVar5 + 0x1380) * 8);
      *(ulong *)(lVar5 + 0x1380) = uVar6;
      uVar7 = uVar7 >> 0xb & 0xffffffff ^ uVar7;
      uVar7 = (uVar7 & 0x13a58ad) << 7 ^ uVar7;
      uVar7 = (uVar7 & 0x1df8c) << 0xf ^ uVar7;
      uVar7 = uVar7 ^ uVar7 >> 0x12;
      uVar4 = uVar6;
    } while ((ulong)param_1[6] <= uVar7);
    uVar3 = uVar3 + 1;
    lVar2 = lVar2 << (param_1[2] + 1U & 0x3f);
    if (0x3e < (ulong)param_1[2]) {
      lVar2 = 0;
    }
    lVar2 = lVar2 + (param_1[8] & uVar7);
  } while (uVar3 < (ulong)param_1[3]);
  return lVar2;
}

