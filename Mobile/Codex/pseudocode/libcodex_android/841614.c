// function: FUN_00841614
// address: 0x841614
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00841614(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = param_1[1];
  *param_1 = &PTR_FUN_008731b8;
  iVar1 = FUN_0085c910(0xffffffff,lVar2 + -8);
  if (iVar1 + -1 < 0) {
    free((void *)(lVar2 + -0x18));
  }
  FUN_008414c4(param_1);
  return;
}

