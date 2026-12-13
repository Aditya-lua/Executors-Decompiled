// function: FUN_00311508
// address: 0x311508
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00311508(undefined8 *param_1,undefined8 param_2,char *param_3)

{
  size_t sVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  sVar1 = strlen(param_3);
  puVar2 = (undefined8 *)FUN_0081c200(param_2,param_3,sVar1);
  uVar5 = puVar2[1];
  uVar4 = *puVar2;
  uVar3 = puVar2[2];
  *puVar2 = 0;
  puVar2[1] = 0;
  param_1[1] = uVar5;
  *param_1 = uVar4;
  param_1[2] = uVar3;
  puVar2[2] = 0;
  return;
}

