// function: FUN_00512320
// address: 0x512320
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00512320(undefined8 param_1,byte *param_2)

{
  long lVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FUN_0081de60(&DAT_008839a8);
  lVar1 = DAT_00883c08;
  if (DAT_00883c08 != 0) {
    puVar3 = (undefined8 *)(DAT_00883be8[DAT_00883c00 / 0xaa] + (DAT_00883c00 % 0xaa) * 0x18);
    if ((*param_2 & 1) != 0) {
      free(*(void **)(param_2 + 0x10));
    }
    uVar5 = puVar3[1];
    uVar4 = *puVar3;
    *(undefined8 *)(param_2 + 0x10) = puVar3[2];
    *(undefined8 *)(param_2 + 8) = uVar5;
    *(undefined8 *)param_2 = uVar4;
    *(undefined2 *)puVar3 = 0;
    pbVar2 = (byte *)(DAT_00883be8[DAT_00883c00 / 0xaa] + (DAT_00883c00 % 0xaa) * 0x18);
    if ((*pbVar2 & 1) != 0) {
      free(*(void **)(pbVar2 + 0x10));
    }
    DAT_00883c00 = DAT_00883c00 + 1;
    DAT_00883c08 = DAT_00883c08 + -1;
    if (0x153 < DAT_00883c00) {
      free((void *)*DAT_00883be8);
      DAT_00883be8 = DAT_00883be8 + 1;
      DAT_00883c00 = DAT_00883c00 - 0xaa;
    }
  }
  FUN_0081de8c(&DAT_008839a8);
  return lVar1 != 0;
}

