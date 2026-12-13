// function: FUN_004fe100
// address: 0x4fe100
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fe100(void)

{
  undefined2 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  lVar5 = *(long *)(DAT_008833b0 + 0x14c0);
  lVar4 = *(long *)(DAT_008833b0 + 0x2318);
  uVar7 = *(undefined8 *)(lVar4 + 0x150);
  uVar8 = *(undefined4 *)(lVar4 + 0x154);
  uVar2 = *(undefined8 *)(lVar5 + 0x268);
  uVar9 = *(undefined4 *)(lVar4 + 0x158);
  uVar10 = *(undefined4 *)(lVar4 + 0x15c);
  *(undefined8 *)(lVar4 + 0x178) = *(undefined8 *)(lVar5 + 0x270);
  *(undefined8 *)(lVar4 + 0x170) = uVar2;
  uVar6 = *(undefined4 *)(lVar4 + 0x150);
  lVar3 = *(long *)(lVar5 + 0x2c8);
  *(undefined8 *)(lVar5 + 0x270) = *(undefined8 *)(lVar4 + 0x158);
  *(undefined8 *)(lVar5 + 0x268) = uVar7;
  uVar2 = *(undefined8 *)(lVar4 + 0x1a0);
  uVar1 = *(undefined2 *)(lVar4 + 0x234);
  *(undefined4 *)(lVar3 + 0x60) = uVar6;
  *(undefined4 *)(lVar3 + 100) = uVar8;
  *(undefined4 *)(lVar3 + 0x68) = uVar9;
  *(undefined4 *)(lVar3 + 0x6c) = uVar10;
  lVar4 = *(long *)(lVar3 + 0xa8) + (long)*(int *)(lVar3 + 0xa0) * 0x10;
  *(undefined4 *)(lVar4 + -0x10) = uVar6;
  *(undefined4 *)(lVar4 + -0xc) = uVar8;
  *(undefined4 *)(lVar4 + -8) = uVar9;
  *(undefined4 *)(lVar4 + -4) = uVar10;
  FUN_004d2a40(uVar2,lVar3,uVar1);
  return;
}

