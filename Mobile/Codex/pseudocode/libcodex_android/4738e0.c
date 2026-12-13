// function: FUN_004738e0
// address: 0x4738e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004738e0(undefined8 *param_1,ulong param_2)

{
  ulong *puVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  bool bVar9;
  
  uVar8 = (long)(param_1[0xd1] - param_1[0xd0]) >> 3;
  if ((param_2 < uVar8) && (param_1[0x19] != 0)) {
    bVar9 = false;
    bVar3 = 0xff;
    do {
      uVar4 = *(ulong *)(param_1[0xd0] + param_2 * 8);
      uVar5 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
      uVar5 = (uVar4 >> 0x20 ^ uVar5 >> 0x2f ^ uVar5) * -0x622015f714c7d297;
      uVar5 = (uVar5 ^ uVar5 >> 0x2f) * -0x6b622cb0470b6a63 >>
              ((ulong)*(byte *)(param_1 + 0x1a) & 0x3f);
      uVar6 = *(ulong *)(param_1[0x17] + (uVar5 >> 3 & 0x1ffffffffffffff8)) >> (uVar5 & 0x3f);
      while ((uVar6 & 1) != 0) {
        puVar7 = (ulong *)(param_1[0x14] + uVar5 * 0x18);
        if (*puVar7 == uVar4) goto LAB_004739c0;
        uVar5 = uVar5 + 1 & param_1[0x18] - 1;
        uVar6 = *(ulong *)(param_1[0x17] + (uVar5 >> 3 & 0x1ffffffffffffff8)) >> (uVar5 & 0x3f);
      }
      puVar7 = (ulong *)0x0;
LAB_004739c0:
      puVar1 = (ulong *)0x0;
      if (puVar7 != (ulong *)0x0) {
        puVar1 = puVar7 + 1;
      }
      bVar2 = bVar3;
      if (*(byte *)((long)puVar1 + 2) != 0) {
        bVar2 = (byte)*puVar1;
        if (bVar3 <= (byte)*puVar1) {
          bVar2 = bVar3;
        }
        bVar9 = true;
      }
      param_2 = param_2 + 1;
      bVar3 = bVar2;
    } while (param_2 != uVar8);
    if (bVar9) {
      FUN_004624a4(*param_1,0xb,bVar2,0,0);
      return;
    }
  }
  return;
}

