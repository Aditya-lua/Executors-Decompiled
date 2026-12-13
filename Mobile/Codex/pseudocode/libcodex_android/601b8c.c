// function: FUN_00601b8c
// address: 0x601b8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00601b8c(undefined8 *param_1,undefined8 param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  puVar3 = (undefined8 *)FUN_0081c200(param_2,pbVar2,uVar1);
  uVar6 = puVar3[1];
  uVar5 = *puVar3;
  uVar4 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[2] = uVar4;
  puVar3[2] = 0;
  return;
}

