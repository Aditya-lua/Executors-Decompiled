// function: FUN_00632108
// address: 0x632108
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00632108(long param_1,int *param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = *(ulong *)(*(long *)(param_1 + 0x18) + 0x60);
  uVar5 = (uint)**(byte **)(param_1 + 0x10);
  if (**(byte **)(param_1 + 0x10) < 2) {
    uVar5 = 1;
  }
  if (0x3ffffff < uVar6) {
    uVar6 = 0x4000000;
  }
  uVar2 = 0;
  if (uVar5 != 0) {
    uVar2 = (uint)uVar6 / (uVar5 << 8);
  }
  uVar7 = (ulong)uVar2;
  uVar6 = (ulong)(*(byte *)(param_2 + 2) >> 1);
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    uVar6 = *(ulong *)(param_2 + 4);
  }
  if (uVar7 < uVar6) {
    return 1;
  }
  uVar1 = (ulong)(*(byte *)(param_2 + 0x16) >> 1);
  if ((*(byte *)(param_2 + 0x16) & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 0x18);
  }
  if (uVar7 - uVar6 < uVar1) {
    return 1;
  }
  iVar3 = *param_2;
  if (iVar3 == 0xc) {
    if (*(long *)(param_2 + 0x1e) == 0) {
      return 0;
    }
    uVar6 = FUN_00632230(param_2,uVar7);
    if (uVar7 < uVar6) {
      return 1;
    }
    iVar3 = *param_2;
  }
  if (((iVar3 == 0xd) && (lVar4 = *(long *)(param_2 + 0x22), lVar4 != 0)) &&
     (*(char *)(lVar4 + 0x38) == '\x01')) {
    uVar6 = (ulong)(*(byte *)(lVar4 + 0x20) >> 1);
    if ((*(byte *)(lVar4 + 0x20) & 1) != 0) {
      uVar6 = *(ulong *)(lVar4 + 0x28);
    }
    if (uVar7 < uVar6) {
      return 1;
    }
  }
  return 0;
}

