// function: FUN_004383c0
// address: 0x4383c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004383c0(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)FUN_004264c4(param_1,param_2,4);
  if (*(int *)((long)puVar1 + 0xc) != 7) {
    puVar1 = (undefined8 *)FUN_0041b1fc(param_1,param_2,&DAT_001551ae);
    puVar2 = (undefined8 *)FUN_00860984(0x2008);
    *puVar1 = puVar2;
    puVar1[1] = 0;
    *puVar2 = 0;
    return;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x60);
  if (param_2 < puVar2) {
    do {
      puVar3 = puVar2 + -2;
      puVar2[1] = puVar2[-1];
      *puVar2 = puVar2[-2];
      puVar2 = puVar3;
    } while (param_2 < puVar3);
    puVar2 = *(undefined8 **)(param_1 + 0x60);
  }
  *(undefined8 **)(param_1 + 0x60) = puVar2 + 2;
  uVar4 = *puVar1;
  param_2[1] = puVar1[1];
  *param_2 = uVar4;
  return;
}

