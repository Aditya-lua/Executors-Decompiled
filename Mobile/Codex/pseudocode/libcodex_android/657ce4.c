// function: FUN_00657ce4
// address: 0x657ce4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00657ce4(long *param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)FUN_00860984(0x58);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = &PTR_LAB_0086fb60;
                    /* try { // try from 00657d20 to 00657d2b has its CatchHandler @ 00657d88 */
  FUN_00657da8(puVar2 + 3,param_3);
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
                    /* try { // try from 00657d50 to 00657d53 has its CatchHandler @ 00657d78 */
  FUN_003db968();
  uVar3 = *(undefined8 *)(param_3 + 0x30);
  uVar1 = *(undefined4 *)(param_3 + 0x37);
  *param_1 = (long)(puVar2 + 3);
  param_1[1] = (long)puVar2;
  puVar2[9] = uVar3;
  *(undefined4 *)((long)puVar2 + 0x4f) = uVar1;
  return;
}

