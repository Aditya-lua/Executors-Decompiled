// function: FUN_002e94d4
// address: 0x2e94d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e94d4(long param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    if ((*(uint *)(param_1 + 0x18) >> 3 & 1) == 0) {
      puVar1 = (undefined8 *)FUN_00860984(0x18);
      lVar2 = *(long *)(param_1 + 0x38);
      *(undefined4 *)(puVar1 + 2) = param_2;
      uVar4 = *(undefined8 *)(lVar2 + 8);
      *puVar1 = &DAT_00867ae0;
      puVar1[1] = uVar4;
      *(undefined8 **)(lVar2 + 8) = puVar1;
      *(undefined8 **)(param_1 + 0x38) = puVar1;
      return;
    }
    puVar1 = (undefined8 *)FUN_00860984(0x30);
    lVar2 = *(long *)(param_1 + 0x38);
    puVar3 = &DAT_00867a88;
  }
  else {
    puVar1 = (undefined8 *)FUN_00860984(0x30);
    lVar2 = *(long *)(param_1 + 0x38);
    puVar3 = &DAT_00867a40;
  }
  uVar4 = *(undefined8 *)(lVar2 + 8);
  *puVar1 = puVar3 + 0x10;
  puVar1[1] = uVar4;
  FUN_00837514(puVar1 + 2,param_1);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x38);
  *(undefined4 *)(puVar1 + 5) = param_2;
  puVar1[4] = uVar5;
  puVar1[3] = uVar4;
  *(undefined8 **)(lVar2 + 8) = puVar1;
  *(undefined8 **)(param_1 + 0x38) = puVar1;
  return;
}

