// function: FUN_0041ee64
// address: 0x41ee64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041ee64(long param_1,byte *param_2,undefined8 param_3)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x48);
  if (*(byte *)(lVar1 + 0x45) - 1 < 3) {
    FUN_0041ee98(lVar1,param_3);
    return;
  }
  *param_2 = *param_2 & 0xf8 | *(byte *)(lVar1 + 0x44) & 3;
  return;
}

