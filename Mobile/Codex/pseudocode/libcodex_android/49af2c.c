// function: FUN_0049af2c
// address: 0x49af2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0049af2c(int *param_1,ushort param_2,ulong param_3,ulong param_4,uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  
  if (param_2 != 0) {
    uVar2 = (ulong)param_2;
    do {
      if ((((*param_1 == 1) && ((param_5 & (param_1[1] ^ 0xffffffffU)) == 0)) &&
          (uVar1 = param_3 - *(ulong *)(param_1 + 4), *(ulong *)(param_1 + 4) <= param_3)) &&
         ((uVar1 <= *(ulong *)(param_1 + 10) && (param_4 <= *(ulong *)(param_1 + 10) - uVar1)))) {
        return 1;
      }
      uVar2 = uVar2 - 1;
      param_1 = param_1 + 0xe;
    } while (uVar2 != 0);
  }
  return 0;
}

