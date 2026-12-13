// function: FUN_00646f18
// address: 0x646f18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00646f18(long *param_1,long param_2,ulong param_3,int *param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  if ((ulong)((param_1[1] - *param_1 >> 3) * 0x34f72c234f72c235) <= (param_3 & 0xff)) {
    return 0;
  }
  uVar6 = *(ulong *)(*(long *)(param_2 + 0x18) + 0x60);
  uVar3 = (uint)**(byte **)(param_2 + 0x10);
  if (**(byte **)(param_2 + 0x10) < 2) {
    uVar3 = 1;
  }
  if (0x3ffffff < uVar6) {
    uVar6 = 0x4000000;
  }
  uVar2 = 0;
  if (uVar3 != 0) {
    uVar2 = (uint)uVar6 / (uVar3 << 8);
  }
  uVar7 = (ulong)uVar2;
  uVar6 = (ulong)(*(byte *)(param_4 + 2) >> 1);
  if ((*(byte *)(param_4 + 2) & 1) != 0) {
    uVar6 = *(ulong *)(param_4 + 4);
  }
  if (uVar7 < uVar6) {
    return 0;
  }
  uVar1 = (ulong)(*(byte *)(param_4 + 0x16) >> 1);
  if ((*(byte *)(param_4 + 0x16) & 1) != 0) {
    uVar1 = *(ulong *)(param_4 + 0x18);
  }
  if (uVar7 - uVar6 < uVar1) {
    return 0;
  }
  iVar4 = *param_4;
  if (iVar4 == 0xc) {
    if (*(long *)(param_4 + 0x1e) == 0) goto LAB_0064703c;
    uVar6 = FUN_00632230(param_4,uVar7);
    if (uVar7 < uVar6) {
      return 0;
    }
    iVar4 = *param_4;
  }
  if (((iVar4 == 0xd) && (lVar5 = *(long *)(param_4 + 0x22), lVar5 != 0)) &&
     (*(char *)(lVar5 + 0x38) == '\x01')) {
    uVar6 = (ulong)(*(byte *)(lVar5 + 0x20) >> 1);
    if ((*(byte *)(lVar5 + 0x20) & 1) != 0) {
      uVar6 = *(ulong *)(lVar5 + 0x28);
    }
    if (uVar7 < uVar6) {
      return 0;
    }
  }
LAB_0064703c:
  FUN_005db5b4(*param_1 + (param_3 & 0xff) * 0xe8,param_4);
  return 1;
}

