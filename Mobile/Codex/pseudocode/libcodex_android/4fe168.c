// function: FUN_004fe168
// address: 0x4fe168
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fe168(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  lVar6 = *(long *)(DAT_008833b0 + 0x2318);
  lVar5 = *(long *)(DAT_008833b0 + 0x14c0);
  uVar3 = *(undefined8 *)(lVar6 + 0x170);
  uVar8 = *(undefined4 *)(lVar6 + 0x170);
  uVar9 = *(undefined4 *)(lVar6 + 0x174);
  uVar10 = *(undefined4 *)(lVar6 + 0x178);
  uVar11 = *(undefined4 *)(lVar6 + 0x17c);
  *(undefined8 *)(lVar5 + 0x270) = *(undefined8 *)(lVar6 + 0x178);
  *(undefined8 *)(lVar5 + 0x268) = uVar3;
  lVar4 = *(long *)(lVar5 + 0x2c8);
  iVar2 = *(int *)(lVar6 + 0x74);
  lVar7 = *(long *)(lVar6 + 0x18);
  uVar3 = *(undefined8 *)(lVar6 + 0x1a0);
  *(undefined4 *)(lVar4 + 0x60) = uVar8;
  *(undefined4 *)(lVar4 + 100) = uVar9;
  *(undefined4 *)(lVar4 + 0x68) = uVar10;
  *(undefined4 *)(lVar4 + 0x6c) = uVar11;
  lVar5 = *(long *)(lVar4 + 0xa8) + (long)*(int *)(lVar4 + 0xa0) * 0x10;
  uVar1 = *(undefined2 *)(lVar7 + (long)iVar2 * 0x78 + 100);
  *(undefined4 *)(lVar5 + -0x10) = uVar8;
  *(undefined4 *)(lVar5 + -0xc) = uVar9;
  *(undefined4 *)(lVar5 + -8) = uVar10;
  *(undefined4 *)(lVar5 + -4) = uVar11;
  FUN_004d2a40(uVar3,lVar4,uVar1);
  return;
}

