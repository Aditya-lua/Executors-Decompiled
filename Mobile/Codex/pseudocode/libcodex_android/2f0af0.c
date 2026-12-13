// function: FUN_002f0af0
// address: 0x2f0af0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f0af0(long param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined4 param_5
                 ,undefined4 param_6,byte param_7)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar2 = (undefined8 *)FUN_00860984(0x10);
  lVar6 = *(long *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(lVar6 + 8);
  *puVar2 = &DAT_00867768;
  puVar2[1] = uVar5;
  *(undefined8 *)(lVar6 + 8) = 0;
                    /* try { // try from 002f0b50 to 002f0b57 has its CatchHandler @ 002f0bf0 */
  puVar3 = (undefined8 *)FUN_00860984(0x38);
  uVar5 = *(undefined8 *)(param_4 + 8);
  puVar3[2] = puVar2;
  puVar3[3] = param_2;
  iVar1 = *(int *)(param_1 + 0x20);
  puVar3[4] = param_3;
  *(int *)(puVar3 + 5) = iVar1;
  *(undefined4 *)((long)puVar3 + 0x2c) = param_5;
  *puVar3 = &PTR_LAB_00867c00;
  puVar3[1] = uVar5;
  *(undefined4 *)(puVar3 + 6) = param_6;
  *(byte *)((long)puVar3 + 0x34) = param_7 & 1;
  *(undefined8 *)(param_4 + 8) = 0;
                    /* try { // try from 002f0b90 to 002f0b97 has its CatchHandler @ 002f0bdc */
  puVar4 = (undefined8 *)FUN_00860984(0x10);
  *(undefined8 **)(param_1 + 0x38) = puVar2;
  puVar4[1] = puVar3;
  *(undefined8 **)(lVar6 + 8) = puVar4;
  *puVar4 = &PTR_LAB_00867c90;
  *(undefined8 **)(param_4 + 8) = puVar3;
  *(int *)(param_1 + 0x20) = iVar1 + 1;
  return;
}

