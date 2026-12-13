// function: FUN_00490e6c
// address: 0x490e6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00490e6c(long param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = FUN_00491bf4();
  uVar1 = lVar2 + *(long *)(param_1 + 0x50);
  uVar3 = uVar1 & 0x8080808080808080;
  *(ulong *)(param_1 + 0x50) = uVar3 - (uVar3 >> 7) | uVar1 & 0x7f7f7f7f7f7f7f7f;
  *(undefined8 *)(param_1 + 0x58) = 0;
  return 0;
}

