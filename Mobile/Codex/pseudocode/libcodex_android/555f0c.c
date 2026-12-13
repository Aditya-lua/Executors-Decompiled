// function: FUN_00555f0c
// address: 0x555f0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00555f0c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_2 != param_3) {
    puVar3 = param_2;
    do {
      uVar11 = puVar3[3];
      uVar10 = puVar3[2];
      uVar7 = puVar3[5];
      uVar6 = puVar3[4];
      uVar5 = *(undefined8 *)((long)puVar3 + 0x34);
      uVar4 = *(undefined8 *)((long)puVar3 + 0x2c);
      uVar9 = puVar3[1];
      uVar8 = *puVar3;
      param_4[9] = 0;
      param_4[10] = 0;
      *(undefined8 *)((long)param_4 + 0x34) = uVar5;
      *(undefined8 *)((long)param_4 + 0x2c) = uVar4;
      param_4[3] = uVar11;
      param_4[2] = uVar10;
      param_4[5] = uVar7;
      param_4[4] = uVar6;
      param_4[1] = uVar9;
      *param_4 = uVar8;
      param_4[8] = 0;
      uVar4 = puVar3[8];
      param_4[9] = puVar3[9];
      param_4[8] = uVar4;
      param_4[10] = puVar3[10];
      uVar1 = *(undefined4 *)(puVar3 + 0xb);
      puVar3[9] = 0;
      puVar3[10] = 0;
      puVar3[8] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xc] = 0;
      uVar5 = puVar3[0xd];
      uVar4 = puVar3[0xc];
      *(undefined4 *)(param_4 + 0xb) = uVar1;
      param_4[0xd] = uVar5;
      param_4[0xc] = uVar4;
      param_4[0xe] = puVar3[0xe];
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[0xe] = 0;
      param_4[0xf] = 0;
      param_4[0x10] = 0;
      param_4[0x11] = 0;
      uVar4 = puVar3[0xf];
      param_4[0x10] = puVar3[0x10];
      param_4[0xf] = uVar4;
      param_4[0x11] = puVar3[0x11];
      param_4 = param_4 + 0x12;
      puVar3[0xf] = 0;
      puVar3[0x10] = 0;
      puVar3[0x11] = 0;
      puVar3 = puVar3 + 0x12;
    } while (puVar3 != param_3);
    do {
      pvVar2 = (void *)param_2[0xf];
      if (pvVar2 != (void *)0x0) {
        param_2[0x10] = pvVar2;
        free(pvVar2);
      }
      pvVar2 = (void *)param_2[0xc];
      if (pvVar2 != (void *)0x0) {
        param_2[0xd] = pvVar2;
        free(pvVar2);
      }
      pvVar2 = (void *)param_2[8];
      if (pvVar2 != (void *)0x0) {
        param_2[9] = pvVar2;
        free(pvVar2);
      }
      param_2 = param_2 + 0x12;
    } while (param_2 != param_3);
  }
  return;
}

