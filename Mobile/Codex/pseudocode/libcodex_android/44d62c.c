// function: FUN_0044d62c
// address: 0x44d62c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044d62c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_2 + 0x90) == 0x119) {
    uVar2 = *(undefined8 *)(param_2 + 0x94);
    uVar1 = *(undefined8 *)(param_2 + 0xa8);
    param_1[2] = *(undefined8 *)(param_2 + 0x9c);
    param_1[1] = uVar2;
    FUN_00443ca4();
    *param_1 = uVar1;
    return;
  }
  FUN_0045ad0c();
  uVar1 = *(undefined8 *)(param_2 + 0x94);
  uVar2 = *(undefined8 *)(param_2 + 0x138);
  param_1[1] = uVar1;
  param_1[2] = uVar1;
  *param_1 = uVar2;
  return;
}

