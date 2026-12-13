// function: FUN_004f6050
// address: 0x4f6050
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f6050(long param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if ((param_3 & 0x18) == 0) {
    uVar7 = *(uint *)(param_1 + 4) & 0xe000;
    if ((uVar7 == 0x4000) || (uVar7 == 0x2000)) {
      param_3 = param_3 | 0x10;
    }
    else {
      param_3 = param_3 | 8;
    }
  }
  uVar6 = (*(uint *)(param_1 + 4) << 5 ^ 0xffffffff) & 0x20 | param_3;
  uVar7 = uVar6 | 0x200;
  if (((param_3 ^ 0xffffffff) & 0xc00) != 0) {
    uVar7 = uVar6;
  }
  if ((uVar7 & 0x30000) == 0) {
    uVar6 = 0x10000;
    if ((int)((ulong)((long)param_2 - *(long *)(param_1 + 0x18)) >> 3) * -0x11111111 != 0) {
      uVar6 = 0x20000;
    }
    uVar7 = uVar6 | uVar7;
  }
  uVar3 = *(ushort *)((long)param_2 + 0x73);
  *(undefined1 *)((long)param_2 + 0x75) = 0;
  *(ushort *)((long)param_2 + 0x73) = uVar3 & 0x3ff;
  uVar6 = *(uint *)(param_1 + 4);
  *param_2 = *param_2 & 0xf000000 | uVar7;
  if ((uVar6 >> 3 & 1) != 0) {
    uVar1 = uVar7 & 0x8800;
    bVar5 = (uVar7 & 0x4400) == 0x4000;
    uVar8 = 2;
    if (!bVar5) {
      uVar8 = 0;
    }
    uVar9 = 9;
    if (!bVar5) {
      uVar9 = 2;
    }
    uVar10 = 1;
    if (bVar5) {
      uVar10 = 2;
    }
    uVar2 = uVar8 | 4;
    if (uVar1 != 0x8000) {
      uVar9 = (uint)bVar5;
      uVar2 = uVar8;
      uVar10 = (uint)bVar5;
    }
    uVar8 = uVar10 << 1;
    bVar5 = (uVar7 & 0x4400) == 0;
    if (bVar5) {
      uVar10 = uVar10 + 1;
    }
    uVar7 = uVar10 << 1;
    if (bVar5) {
      uVar2 = uVar2 | 2;
    }
    if (bVar5) {
      uVar9 = 1 << (ulong)uVar8 | uVar9;
    }
    if (uVar1 == 0) {
      uVar10 = uVar10 + 1;
    }
    uVar6 = uVar6 >> 0x1b & 1;
    if (uVar1 == 0) {
      uVar9 = uVar9 | 2 << (ulong)uVar7;
      uVar2 = uVar2 | 4;
    }
    if (uVar10 == 0) {
      uVar6 = 1;
    }
    *(char *)((long)param_2 + 0x75) = (char)uVar9;
    uVar4 = (ushort)((uVar2 | uVar6) << 0xc) | ((short)uVar10 + (short)uVar6) * 0x400 & 0xc00U;
    *(ushort *)((long)param_2 + 0x73) = uVar4 | uVar3 & 0x3ff;
    if ((*(short *)((long)param_2 + 0x62) != -1) &&
       (((uVar2 | uVar6) >> (ulong)(uVar3 >> 8 & 3) & 1) == 0)) {
      *(ushort *)((long)param_2 + 0x73) = uVar4 | uVar3 & 0xff | (ushort)((uVar9 & 3) << 8);
      *(undefined1 *)(param_1 + 0x23d) = 1;
      return;
    }
  }
  return;
}

