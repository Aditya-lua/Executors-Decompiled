// function: FUN_0083e61c
// address: 0x83e61c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083e61c(undefined8 *param_1,undefined8 param_2,byte *param_3,byte *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar3 = (undefined8 *)FUN_00860984(0x60);
  bVar2 = *param_3;
  puVar1 = puVar3 + 3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = &DAT_00873020;
  if ((bVar2 & 1) == 0) {
    uVar5 = *(undefined8 *)param_3;
    uVar4 = *(undefined8 *)(param_3 + 0x10);
    puVar3[4] = *(undefined8 *)(param_3 + 8);
    *puVar1 = uVar5;
    puVar3[5] = uVar4;
  }
  else {
                    /* try { // try from 0083e680 to 0083e687 has its CatchHandler @ 0083e6ec */
    FUN_0024a7cc(puVar1,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  if ((*param_4 & 1) == 0) {
    uVar5 = *(undefined8 *)param_4;
    uVar4 = *(undefined8 *)(param_4 + 0x10);
    puVar3[7] = *(undefined8 *)(param_4 + 8);
    puVar3[6] = uVar5;
    puVar3[8] = uVar4;
  }
  else {
                    /* try { // try from 0083e6a8 to 0083e6af has its CatchHandler @ 0083e6d4 */
    FUN_0024a7cc(puVar3 + 6,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
  }
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  *param_1 = puVar1;
  param_1[1] = puVar3;
  return;
}

