// function: FUN_002f08e4
// address: 0x2f08e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f08e4(long param_1,undefined8 param_2,long param_3,undefined4 param_4,undefined4 param_5
                 )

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
                    /* try { // try from 002f0938 to 002f093f has its CatchHandler @ 002f09d4 */
  puVar3 = (undefined8 *)FUN_00860984(0x38);
  uVar5 = *(undefined8 *)(param_3 + 8);
  puVar3[2] = puVar2;
  puVar3[3] = param_2;
  iVar1 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(puVar3 + 6) = param_5;
  *(int *)(puVar3 + 5) = iVar1;
  *(undefined4 *)((long)puVar3 + 0x2c) = param_4;
  *puVar3 = &PTR_LAB_00867c00;
  puVar3[1] = uVar5;
  puVar3[4] = 0xffffffffffffffff;
  *(undefined1 *)((long)puVar3 + 0x34) = 0;
  *(undefined8 *)(param_3 + 8) = 0;
                    /* try { // try from 002f0978 to 002f097f has its CatchHandler @ 002f09c0 */
  puVar4 = (undefined8 *)FUN_00860984(0x10);
  *(undefined8 **)(param_1 + 0x38) = puVar2;
  puVar4[1] = puVar3;
  *(undefined8 **)(lVar6 + 8) = puVar4;
  *puVar4 = &PTR_LAB_00867c90;
  *(undefined8 **)(param_3 + 8) = puVar3;
  *(int *)(param_1 + 0x20) = iVar1 + 1;
  return;
}

