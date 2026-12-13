// function: FUN_00601f70
// address: 0x601f70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00601f70(undefined8 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  puVar3 = (undefined8 *)FUN_00860984(0x100);
  uVar6 = *(undefined8 *)(param_2 + 4);
  uVar4 = *(undefined8 *)(param_2 + 2);
  uVar5 = *(undefined8 *)(param_2 + 6);
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  uVar8 = *(undefined8 *)(param_2 + 0x1e);
  uVar11 = *(undefined8 *)(param_2 + 0x28);
  uVar10 = *(undefined8 *)(param_2 + 0x26);
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[5] = uVar6;
  puVar3[4] = uVar4;
  uVar7 = *(undefined8 *)(param_2 + 10);
  uVar6 = *(undefined8 *)(param_2 + 8);
  *puVar3 = &DAT_0086fbb0;
  uVar4 = *(undefined8 *)(param_2 + 0xc);
  puVar3[8] = uVar7;
  puVar3[7] = uVar6;
  uVar7 = *(undefined8 *)(param_2 + 0x12);
  uVar6 = *(undefined8 *)(param_2 + 0x10);
  puVar3[6] = uVar5;
  uVar2 = *(undefined2 *)(param_2 + 0xf);
  puVar3[0xc] = uVar7;
  puVar3[0xb] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x18);
  uVar5 = *(undefined8 *)(param_2 + 0x16);
  puVar3[9] = uVar4;
  uVar1 = param_2[0xe];
  puVar3[0xf] = uVar6;
  puVar3[0xe] = uVar5;
  uVar7 = *(undefined8 *)(param_2 + 0x24);
  uVar6 = *(undefined8 *)(param_2 + 0x22);
  *(undefined2 *)((long)puVar3 + 0x54) = uVar2;
  uVar5 = *(undefined8 *)(param_2 + 0x1a);
  *(undefined4 *)(puVar3 + 10) = uVar1;
  uVar4 = *(undefined8 *)(param_2 + 0x14);
  puVar3[0x13] = uVar9;
  puVar3[0x12] = uVar8;
  puVar3[0x15] = uVar7;
  puVar3[0x14] = uVar6;
  uVar7 = *(undefined8 *)(param_2 + 0x2c);
  uVar6 = *(undefined8 *)(param_2 + 0x2a);
  puVar3[0xd] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0xc6);
  puVar3[0x10] = uVar5;
  uVar2 = *(undefined2 *)(param_2 + 0x1c);
  puVar3[0x17] = uVar11;
  puVar3[0x16] = uVar10;
  puVar3[0x19] = uVar7;
  puVar3[0x18] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x30);
  uVar5 = *(undefined8 *)(param_2 + 0x2e);
  *(undefined8 *)((long)puVar3 + 0xde) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  puVar3[0x1b] = uVar6;
  puVar3[0x1a] = uVar5;
  uVar6 = *(undefined8 *)(param_2 + 0x36);
  uVar5 = *(undefined8 *)(param_2 + 0x34);
  *(undefined2 *)(puVar3 + 0x11) = uVar2;
  uVar1 = *param_2;
  puVar3[0x1e] = uVar6;
  puVar3[0x1d] = uVar5;
  puVar3[0x1f] = uVar4;
  param_1[1] = puVar3;
  *(undefined4 *)(puVar3 + 3) = uVar1;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1a) = 0;
  *(undefined8 *)(param_2 + 0x1e) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x22) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x26) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2a) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x36) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *param_1 = puVar3 + 3;
  return;
}

