// function: FUN_004b33a8
// address: 0x4b33a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b33a8(void)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  FUN_004ccffc(*(undefined8 *)(lVar2 + 0x2c8));
  lVar1 = *(long *)(*(long *)(lVar2 + 0x2c8) + 0xa8) +
          (long)*(int *)(*(long *)(lVar2 + 0x2c8) + 0xa0) * 0x10;
  uVar3 = *(undefined8 *)(lVar1 + -0x10);
  *(undefined8 *)(lVar2 + 0x270) = *(undefined8 *)(lVar1 + -8);
  *(undefined8 *)(lVar2 + 0x268) = uVar3;
  return;
}

