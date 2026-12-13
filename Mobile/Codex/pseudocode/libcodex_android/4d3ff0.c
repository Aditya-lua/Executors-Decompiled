// function: FUN_004d3ff0
// address: 0x4d3ff0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d3ff0(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  code *pcVar5;
  long *plVar6;
  
  if (*(long *)(param_1 + 0x2b8) == 0) {
    FUN_004d6638();
    FUN_004d2c24(param_1,&DAT_00883458);
    lVar4 = *(long *)(param_1 + 0x38);
  }
  else {
    lVar4 = *(long *)(param_1 + 0x38);
  }
  if ((lVar4 == 0) || (*(long *)(lVar4 + 0x30) == 0)) {
    uVar1 = *(int *)(param_1 + 0xc) - 1;
    uVar2 = *(int *)(param_1 + 0x10) - 1;
    uVar1 = uVar1 | (int)uVar1 >> 1;
    uVar2 = uVar2 | (int)uVar2 >> 1;
    uVar1 = uVar1 | (int)uVar1 >> 2;
    uVar2 = uVar2 | (int)uVar2 >> 2;
    uVar1 = uVar1 | (int)uVar1 >> 4;
    uVar2 = uVar2 | (int)uVar2 >> 4;
    uVar1 = uVar1 | (int)uVar1 >> 8;
    uVar2 = uVar2 | (int)uVar2 >> 8;
    FUN_004d5cd8(param_1,(uVar1 | (int)uVar1 >> 0x10) + 1,(uVar2 | (int)uVar2 >> 0x10) + 1);
  }
  puVar3 = (undefined8 *)FUN_0049b3c4(0xf8);
  puVar3[0x1e] = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3[9] = 0;
  puVar3[8] = 0;
  puVar3[0xb] = 0;
  puVar3[10] = 0;
  puVar3[0xd] = 0;
  puVar3[0xc] = 0;
  puVar3[0xf] = 0;
  puVar3[0xe] = 0;
  puVar3[0x11] = 0;
  puVar3[0x10] = 0;
  puVar3[0x13] = 0;
  puVar3[0x12] = 0;
  puVar3[0x15] = 0;
  puVar3[0x14] = 0;
  puVar3[0x17] = 0;
  puVar3[0x16] = 0;
  puVar3[0x19] = 0;
  puVar3[0x18] = 0;
  puVar3[0x1b] = 0;
  puVar3[0x1a] = 0;
  puVar3[0x1d] = 0;
  puVar3[0x1c] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  lVar4 = *(long *)(param_1 + 0x2b8);
  *(undefined4 *)((long)puVar3 + 0xa4) = 0xffffffff;
  *(undefined4 *)(puVar3 + 0x12) = 0xffffffff;
  pcVar5 = *(code **)(lVar4 + 8);
  *(undefined8 **)(param_1 + 0x2b0) = puVar3;
  *(undefined8 *)((long)puVar3 + 0xec) = 0xffffffffffffffff;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(param_1);
  }
  if (*(int *)(param_1 + 0x2a0) != 0) {
    lVar4 = (long)*(int *)(param_1 + 0x2a0) << 3;
    plVar6 = *(long **)(param_1 + 0x2a8);
    do {
      if (*(long *)(*plVar6 + 0x68) != 0) {
        *(byte *)(param_1 + 0x51) = *(byte *)(*(long *)(*plVar6 + 0x68) + 0x2c) >> 4 & 1;
        break;
      }
      lVar4 = lVar4 + -8;
      plVar6 = plVar6 + 1;
    } while (lVar4 != 0);
  }
  FUN_004d6394(param_1);
  FUN_004e1924(param_1);
  FUN_004f03b0(param_1);
  FUN_004d4178(param_1);
  if (*(int *)(param_1 + 0x2a0) != 0) {
    plVar6 = *(long **)(param_1 + 0x2a8);
    lVar4 = (long)*(int *)(param_1 + 0x2a0) << 3;
    do {
      puVar3 = (undefined8 *)*plVar6;
      if (puVar3[2] == param_1) {
        *puVar3 = *(undefined8 *)(param_1 + 0x5c);
        puVar3[1] = param_1 + 0x88;
      }
      lVar4 = lVar4 + -8;
      plVar6 = plVar6 + 1;
    } while (lVar4 != 0);
  }
  FUN_004d6998();
  return;
}

