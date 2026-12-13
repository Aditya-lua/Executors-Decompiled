// function: FUN_00559980
// address: 0x559980
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00559980(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    uVar10 = param_2[3];
    uVar9 = param_2[2];
    uVar6 = param_2[5];
    uVar5 = param_2[4];
    uVar4 = *(undefined8 *)((long)param_2 + 0x34);
    uVar3 = *(undefined8 *)((long)param_2 + 0x2c);
    uVar8 = param_2[1];
    uVar7 = *param_2;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[8] = 0;
    *(undefined8 *)((long)puVar1 + 0x34) = uVar4;
    *(undefined8 *)((long)puVar1 + 0x2c) = uVar3;
    puVar1[3] = uVar10;
    puVar1[2] = uVar9;
    puVar1[5] = uVar6;
    puVar1[4] = uVar5;
    puVar1[1] = uVar8;
    *puVar1 = uVar7;
    uVar3 = param_2[8];
    puVar1[9] = param_2[9];
    puVar1[8] = uVar3;
    puVar1[10] = param_2[10];
    uVar2 = *(undefined4 *)(param_2 + 0xb);
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[8] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xc] = 0;
    uVar4 = param_2[0xd];
    uVar3 = param_2[0xc];
    *(undefined4 *)(puVar1 + 0xb) = uVar2;
    puVar1[0xd] = uVar4;
    puVar1[0xc] = uVar3;
    puVar1[0xe] = param_2[0xe];
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    uVar3 = param_2[0xf];
    puVar1[0x10] = param_2[0x10];
    puVar1[0xf] = uVar3;
    puVar1[0x11] = param_2[0x11];
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    *(undefined8 **)(param_1 + 8) = puVar1 + 0x12;
    return;
  }
  uVar3 = FUN_0055a62c(param_1);
  *(undefined8 *)(param_1 + 8) = uVar3;
  return;
}

