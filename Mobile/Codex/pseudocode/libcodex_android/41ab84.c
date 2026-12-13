// function: FUN_0041ab84
// address: 0x41ab84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041ab84(undefined8 param_1,byte *param_2,ulong param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = *param_4;
  puVar1 = (undefined8 *)(*(long *)(param_2 + 0x30) + (param_3 & 0xff) * 0x10);
  puVar1[1] = param_4[1];
  *puVar1 = uVar2;
  if (((4 < *(int *)((long)param_4 + 0xc)) && (*(int *)((long)param_4 + 0xc) != 0x7f)) &&
     ((*param_2 >> 2 & 1) != 0)) {
    if ((*(byte *)*param_4 & 3) != 0) {
      FUN_0041ee64();
      return;
    }
  }
  return;
}

