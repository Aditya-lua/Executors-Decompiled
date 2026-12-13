// function: FUN_00248678
// address: 0x248678
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00248678(byte *param_1,ulong param_2)

{
  ulong uVar1;
  byte bVar2;
  
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 <= param_2 && param_2 - uVar1 != 0) {
    FUN_0081c478(param_1,param_2 - uVar1,0);
    return;
  }
  if ((bVar2 & 1) == 0) {
    *param_1 = (byte)((int)param_2 << 1);
    param_1[param_2 + 1] = 0;
    return;
  }
  *(ulong *)(param_1 + 8) = param_2;
  *(undefined1 *)(*(long *)(param_1 + 0x10) + param_2) = 0;
  return;
}

