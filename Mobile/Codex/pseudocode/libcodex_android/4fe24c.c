// function: FUN_004fe24c
// address: 0x4fe24c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fe24c(void)

{
  undefined2 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  lVar4 = *(long *)(DAT_008833b0 + 0x2318);
  if (((*(byte *)(lVar4 + 6) >> 4 & 1) == 0) && (*(int *)(lVar4 + 0x74) != -1)) {
    lVar5 = *(long *)(DAT_008833b0 + 0x14c0);
    lVar6 = *(long *)(lVar4 + 0x18) + (long)*(int *)(lVar4 + 0x74) * 0x78;
    lVar3 = *(long *)(lVar5 + 0x2c8);
    uVar2 = *(undefined8 *)(lVar6 + 0x24);
    uVar7 = *(undefined4 *)(lVar6 + 0x24);
    uVar8 = *(undefined4 *)(lVar6 + 0x28);
    uVar9 = *(undefined4 *)(lVar6 + 0x2c);
    uVar10 = *(undefined4 *)(lVar6 + 0x30);
    *(undefined8 *)(lVar5 + 0x270) = *(undefined8 *)(lVar6 + 0x2c);
    *(undefined8 *)(lVar5 + 0x268) = uVar2;
    uVar2 = *(undefined8 *)(lVar4 + 0x1a0);
    uVar1 = *(undefined2 *)(lVar6 + 100);
    *(undefined4 *)(lVar3 + 0x60) = uVar7;
    *(undefined4 *)(lVar3 + 100) = uVar8;
    lVar4 = *(long *)(lVar3 + 0xa8) + (long)*(int *)(lVar3 + 0xa0) * 0x10;
    *(undefined4 *)(lVar3 + 0x68) = uVar9;
    *(undefined4 *)(lVar3 + 0x6c) = uVar10;
    *(undefined4 *)(lVar4 + -0x10) = uVar7;
    *(undefined4 *)(lVar4 + -0xc) = uVar8;
    *(undefined4 *)(lVar4 + -8) = uVar9;
    *(undefined4 *)(lVar4 + -4) = uVar10;
    FUN_004d2a40(uVar2,lVar3,uVar1);
    return;
  }
  return;
}

