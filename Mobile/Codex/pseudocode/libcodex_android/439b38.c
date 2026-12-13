// function: FUN_00439b38
// address: 0x439b38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00439b38(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined1 param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = DAT_00880eb8;
  *param_1 = &PTR_FUN_0086abe0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  *param_1 = &PTR_FUN_00869fc8;
  *(undefined8 *)((long)param_1 + 0x14) = uVar3;
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  uVar2 = *param_3;
  param_1[5] = param_3[1];
  param_1[4] = uVar2;
  uVar3 = param_4[1];
  uVar2 = *param_4;
  *(undefined1 *)(param_1 + 8) = param_6;
  *(undefined1 *)((long)param_1 + 0x41) = 0;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  param_1[7] = uVar3;
  param_1[6] = uVar2;
  uVar2 = *param_5;
  uVar1 = *(undefined4 *)(param_5 + 2);
  param_1[0xc] = param_5[1];
  param_1[0xb] = uVar2;
  *(undefined4 *)(param_1 + 0xd) = uVar1;
  return;
}

