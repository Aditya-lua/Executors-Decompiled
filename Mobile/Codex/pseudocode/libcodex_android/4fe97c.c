// function: FUN_004fe97c
// address: 0x4fe97c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fe97c(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  lVar4 = *(long *)(DAT_008833b0 + 0x14c0);
  lVar3 = *(long *)(lVar4 + 0x1c8);
  if (*(int *)(lVar3 + 0x10) == 1) {
    return;
  }
  uVar6 = *(undefined8 *)(lVar3 + 0x3c);
  lVar2 = *(long *)(lVar4 + 0x2c8);
  uVar5 = *(undefined4 *)(lVar3 + 0x3c);
  uVar7 = *(undefined4 *)(lVar3 + 0x40);
  uVar8 = *(undefined4 *)(lVar3 + 0x44);
  uVar9 = *(undefined4 *)(lVar3 + 0x48);
  *(undefined8 *)(lVar4 + 0x270) = *(undefined8 *)(lVar3 + 0x44);
  *(undefined8 *)(lVar4 + 0x268) = uVar6;
  *(undefined4 *)(lVar2 + 0x60) = uVar5;
  *(undefined4 *)(lVar2 + 100) = uVar7;
  lVar4 = *(long *)(lVar2 + 0xa8) + (long)*(int *)(lVar2 + 0xa0) * 0x10;
  iVar1 = *(int *)(lVar3 + 0xc);
  *(undefined4 *)(lVar2 + 0x68) = uVar8;
  *(undefined4 *)(lVar2 + 0x6c) = uVar9;
  *(undefined4 *)(lVar4 + -0x10) = uVar5;
  *(undefined4 *)(lVar4 + -0xc) = uVar7;
  *(undefined4 *)(lVar4 + -8) = uVar8;
  *(undefined4 *)(lVar4 + -4) = uVar9;
  FUN_004d2a40(lVar3 + 0x70,lVar2,iVar1 + 1);
  return;
}

