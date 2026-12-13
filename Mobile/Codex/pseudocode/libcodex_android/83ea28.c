// function: FUN_0083ea28
// address: 0x83ea28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083ea28(undefined8 *param_1,undefined8 param_2,byte *param_3,byte *param_4)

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
                    /* try { // try from 0083ea8c to 0083ea93 has its CatchHandler @ 0083eaf8 */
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
                    /* try { // try from 0083eab4 to 0083eabb has its CatchHandler @ 0083eae0 */
    FUN_0024a7cc(puVar3 + 6,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
  }
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  *param_1 = puVar1;
  param_1[1] = puVar3;
  return;
}

