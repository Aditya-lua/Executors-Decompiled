// function: FUN_0082012c
// address: 0x82012c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0082012c(void)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  uVar2 = FUN_0085b1e0(8);
  FUN_00841730();
  auVar5 = FUN_0085b3c8(uVar2,&PTR_PTR_008732f8,FUN_00841748);
  lVar3 = auVar5._0_8_;
  if ((*(long *)(lVar3 + 0x78) != 0) &&
     (uVar1 = *(ulong *)(lVar3 + 0x18), *(ulong *)(lVar3 + 0x10) < uVar1)) {
    uVar4 = auVar5._8_8_ & 0xffffffff;
    if (auVar5._8_4_ == 0xffffffff) {
      *(ulong *)(lVar3 + 0x18) = uVar1 - 1;
      return 0;
    }
    if (((*(byte *)(lVar3 + 0x98) >> 4 & 1) != 0) ||
       ((uint)*(byte *)(uVar1 - 1) == (auVar5._8_4_ & 0xff))) {
      *(ulong *)(lVar3 + 0x18) = uVar1 - 1;
      *(char *)(uVar1 - 1) = (char)uVar4;
      return uVar4;
    }
  }
  return 0xffffffff;
}

