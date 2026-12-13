// function: FUN_0043bf78
// address: 0x43bf78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043bf78(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *param_1 = DAT_00882bb0;
  uVar2 = param_2[1];
  uVar1 = *param_2;
  uVar4 = param_2[3];
  uVar3 = param_2[2];
  uVar5 = param_2[4];
  *(undefined8 *)(param_1 + 0xc) = param_2[5];
  *(undefined8 *)(param_1 + 10) = uVar5;
  *(undefined8 *)(param_1 + 4) = uVar2;
  *(undefined8 *)(param_1 + 2) = uVar1;
  *(undefined8 *)(param_1 + 8) = uVar4;
  *(undefined8 *)(param_1 + 6) = uVar3;
  return;
}

