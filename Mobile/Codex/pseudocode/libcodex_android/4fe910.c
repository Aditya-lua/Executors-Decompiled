// function: FUN_004fe910
// address: 0x4fe910
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fe910(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  lVar3 = *(long *)(DAT_008833b0 + 0x14c0);
  lVar2 = *(long *)(lVar3 + 0x1c8);
  if (*(int *)(lVar2 + 0x10) == 1) {
    return;
  }
  uVar6 = *(undefined8 *)(lVar2 + 0x2c);
  uVar5 = *(undefined8 *)(lVar3 + 0x268);
  uVar8 = *(undefined4 *)(lVar2 + 0x34);
  uVar9 = *(undefined4 *)(lVar2 + 0x38);
  *(undefined8 *)(lVar2 + 0x44) = *(undefined8 *)(lVar3 + 0x270);
  *(undefined8 *)(lVar2 + 0x3c) = uVar5;
  uVar4 = *(undefined4 *)(lVar2 + 0x2c);
  uVar7 = *(undefined4 *)(lVar2 + 0x30);
  lVar1 = *(long *)(lVar3 + 0x2c8);
  *(undefined8 *)(lVar3 + 0x270) = *(undefined8 *)(lVar2 + 0x34);
  *(undefined8 *)(lVar3 + 0x268) = uVar6;
  *(undefined4 *)(lVar1 + 0x60) = uVar4;
  *(undefined4 *)(lVar1 + 100) = uVar7;
  *(undefined4 *)(lVar1 + 0x68) = uVar8;
  *(undefined4 *)(lVar1 + 0x6c) = uVar9;
  lVar3 = *(long *)(lVar1 + 0xa8) + (long)*(int *)(lVar1 + 0xa0) * 0x10;
  *(undefined4 *)(lVar3 + -0x10) = uVar4;
  *(undefined4 *)(lVar3 + -0xc) = uVar7;
  *(undefined4 *)(lVar3 + -8) = uVar8;
  *(undefined4 *)(lVar3 + -4) = uVar9;
  FUN_004d2a40(lVar2 + 0x70,lVar1,0);
  return;
}

