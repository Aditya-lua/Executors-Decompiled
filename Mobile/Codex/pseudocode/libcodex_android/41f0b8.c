// function: FUN_0041f0b8
// address: 0x41f0b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041f0b8(long param_1,byte *param_2,undefined8 *param_3)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x48);
  *param_2 = *param_2 & 0xfb;
  *param_3 = *(undefined8 *)(lVar1 + 0x30);
  *(byte **)(lVar1 + 0x30) = param_2;
  return;
}

