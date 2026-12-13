// function: FUN_00646e9c
// address: 0x646e9c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00646e9c(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_00860984(0x100);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &DAT_0086fbb0;
                    /* try { // try from 00646ed8 to 00646ee3 has its CatchHandler @ 00646ef8 */
  FUN_005dad10(puVar1 + 3,param_2);
  *param_1 = puVar1 + 3;
  param_1[1] = puVar1;
  return;
}

