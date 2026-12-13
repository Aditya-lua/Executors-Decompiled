// function: FUN_005b69a0
// address: 0x5b69a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b69a0(long param_1,long *param_2)

{
  ulong uVar1;
  
  if ((((param_2[1] != 0) && ((*(byte *)(param_1 + 0x41) & 1) == 0)) &&
      ((*(byte *)(param_1 + 0x43) & 1) == 0)) &&
     (FUN_005b6a58(param_1,*(undefined8 *)*param_2,0,0), 1 < (ulong)param_2[1])) {
    uVar1 = 1;
    do {
      if ((*(byte *)(param_1 + 0x41) & 1) != 0) {
        return;
      }
      if ((*(byte *)(param_1 + 0x43) & 1) != 0) {
        return;
      }
      FUN_005b61c0(param_1,&DAT_0014cf5b,2);
      FUN_005b6a58(param_1,*(undefined8 *)(*param_2 + uVar1 * 8),0,0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (ulong)param_2[1]);
  }
  return;
}

