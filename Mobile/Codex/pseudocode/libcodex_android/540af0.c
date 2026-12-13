// function: FUN_00540af0
// address: 0x540af0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00540af0(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  FUN_0081c200(param_1,pbVar2,uVar1);
  return;
}

