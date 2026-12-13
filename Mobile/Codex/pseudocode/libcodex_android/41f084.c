// function: FUN_0041f084
// address: 0x41f084
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041f084(long param_1,byte *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)(param_1 + 0x48);
  if (*(char *)(lVar1 + 0x45) == '\x02') {
    FUN_0041ee98(lVar1,param_3);
    return;
  }
  *param_2 = *param_2 & 0xfb;
  uVar2 = *(undefined8 *)(lVar1 + 0x30);
  *(byte **)(lVar1 + 0x30) = param_2;
  *(undefined8 *)(param_2 + 0x28) = uVar2;
  return;
}

