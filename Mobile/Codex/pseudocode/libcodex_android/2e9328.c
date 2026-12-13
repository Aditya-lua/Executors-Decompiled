// function: FUN_002e9328
// address: 0x2e9328
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e9328(long param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    puVar2 = (undefined8 *)FUN_00860984(0x30);
    uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x38) + 8);
    *puVar2 = &PTR_FUN_00867978;
    puVar2[1] = uVar5;
    FUN_00837514(puVar2 + 2,param_1);
    uVar5 = *(undefined8 *)(param_1 + 8);
    plVar3 = *(long **)(param_1 + 8);
    puVar2[4] = *(undefined8 *)(param_1 + 0x10);
    puVar2[3] = uVar5;
                    /* try { // try from 002e93c8 to 002e93cf has its CatchHandler @ 002e9444 */
    uVar1 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
    lVar4 = *(long *)(param_1 + 0x38);
    *(undefined1 *)(puVar2 + 5) = uVar1;
    *(undefined8 **)(lVar4 + 8) = puVar2;
    *(undefined8 **)(param_1 + 0x38) = puVar2;
    return;
  }
  if ((*(uint *)(param_1 + 0x18) >> 3 & 1) == 0) {
    puVar2 = (undefined8 *)FUN_00860984(0x18);
    lVar4 = *(long *)(param_1 + 0x38);
    *(char *)(puVar2 + 2) = (char)param_2;
    uVar5 = *(undefined8 *)(lVar4 + 8);
    *puVar2 = &DAT_00867a08;
    puVar2[1] = uVar5;
    *(undefined8 **)(lVar4 + 8) = puVar2;
    *(undefined8 **)(param_1 + 0x38) = puVar2;
    return;
  }
  puVar2 = (undefined8 *)FUN_00860984(0x30);
  uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x38) + 8);
  *puVar2 = &PTR_LAB_008679c0;
  puVar2[1] = uVar5;
  FUN_00837514(puVar2 + 2,param_1);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x38);
  *(char *)(puVar2 + 5) = (char)param_2;
  puVar2[4] = uVar6;
  puVar2[3] = uVar5;
  *(undefined8 **)(lVar4 + 8) = puVar2;
  *(undefined8 **)(param_1 + 0x38) = puVar2;
  return;
}

