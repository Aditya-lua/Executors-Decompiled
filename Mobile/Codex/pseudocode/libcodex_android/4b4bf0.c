// function: FUN_004b4bf0
// address: 0x4b4bf0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b4bf0(long param_1,ulong param_2)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  
  lVar3 = DAT_008833b0;
  if ((*(uint *)(param_1 + 0x14) >> 0x10 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x428);
    *(undefined4 *)(DAT_008833b0 + 0x201c) = 0;
    FUN_004bf260(uVar2);
    return;
  }
  if (((((*(uint *)(param_1 + 0x14) >> 0x1a & 1) == 0) && (param_1 != *(long *)(param_1 + 0x3c0)))
      && ((param_2 & 1) == 0)) && (*(int *)(param_1 + 0x3f0) != 0)) {
    iVar9 = 0;
    iVar8 = 0;
    bVar6 = *(byte *)(DAT_008833b0 + 0x28a4);
  }
  else {
    iVar9 = 1;
    iVar8 = 1;
    bVar6 = *(byte *)(DAT_008833b0 + 0x28a4);
  }
  if ((bVar6 >> 4 & 1) != 0) {
    FUN_0049b298("[nav] NavInitRequest: from NavInitWindow(), init_for_nav=%d, window=\"%s\", layer=%d\n"
                 ,iVar9,*(undefined8 *)(param_1 + 8),*(undefined4 *)(DAT_008833b0 + 0x202c));
    iVar8 = iVar9;
  }
  lVar7 = DAT_008833b0;
  if (iVar8 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x428);
    *(undefined4 *)(lVar3 + 0x201c) = *(undefined4 *)(param_1 + 0x3f0);
    FUN_004bf260(uVar2);
    return;
  }
  uVar1 = *(uint *)(lVar3 + 0x202c);
  uVar2 = *(undefined4 *)(param_1 + 0x428);
  *(undefined4 *)(DAT_008833b0 + 0x201c) = 0;
  *(uint *)(lVar7 + 0x202c) = uVar1;
  FUN_004bf260(uVar2);
  lVar5 = *(long *)(lVar7 + 0x2020);
  lVar7 = lVar5 + (ulong)uVar1 * 0x10;
  *(undefined8 *)(lVar7 + 0x3f8) = 0;
  lVar4 = DAT_008833b0;
  *(undefined8 *)(lVar7 + 0x400) = 0;
  *(undefined4 *)(lVar5 + (ulong)uVar1 * 4 + 0x3f0) = 0;
  lVar7 = *(long *)(lVar4 + 0x2020);
  uVar1 = *(uint *)(lVar4 + 0x202c);
  *(undefined4 *)(lVar3 + 0x2090) = 0;
  bVar6 = 1;
  *(undefined8 *)(*(long *)(lVar7 + 0x3d8) + (ulong)uVar1 * 8 + 0x418) = 0x7f7fffff7f7fffff;
  *(undefined2 *)(lVar3 + 0x2082) = 1;
  if ((*(byte *)(lVar4 + 0x20c1) & 1) == 0) {
    bVar6 = *(byte *)(lVar4 + 0x2082);
  }
  *(byte *)(lVar4 + 0x2081) = bVar6 & 1;
  return;
}

