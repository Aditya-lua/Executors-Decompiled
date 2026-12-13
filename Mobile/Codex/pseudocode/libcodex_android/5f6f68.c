// function: FUN_005f6f68
// address: 0x5f6f68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f6f68(undefined8 *param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  byte *pbVar15;
  undefined8 uVar16;
  
  lVar11 = tpidr_el0;
  lVar12 = *(long *)(lVar11 + 0x28);
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  param_1[2] = 0;
  pbVar15 = (byte *)(param_1 + 5);
  uVar14 = *(undefined8 *)pbVar15;
  bVar7 = *(byte *)(param_1 + 4);
  uVar2 = *param_1;
  uVar5 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  uVar3 = param_1[6];
  uVar6 = param_1[7];
  pbVar15[0] = 0;
  pbVar15[1] = 0;
  pbVar15[2] = 0;
  pbVar15[3] = 0;
  pbVar15[4] = 0;
  pbVar15[5] = 0;
  pbVar15[6] = 0;
  pbVar15[7] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  bVar8 = *(byte *)((long)param_1 + 0x42);
  uVar16 = *(undefined8 *)param_2;
  uVar10 = *(undefined2 *)(param_1 + 8);
  uVar13 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = *(undefined8 *)(param_2 + 8);
  *param_1 = uVar16;
  param_1[2] = uVar13;
  param_2[0] = 0;
  param_2[1] = 0;
  uVar13 = *(undefined8 *)(param_2 + 0x18);
  *(byte *)(param_1 + 4) = param_2[0x20];
  param_1[3] = uVar13;
  if ((*pbVar15 & 1) != 0) {
    free((void *)param_1[7]);
  }
  uVar16 = *(undefined8 *)(param_2 + 0x30);
  uVar13 = *(undefined8 *)(param_2 + 0x28);
  param_1[7] = *(undefined8 *)(param_2 + 0x38);
  param_1[6] = uVar16;
  *(undefined8 *)pbVar15 = uVar13;
  bVar9 = param_2[0x42];
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 0x40);
  *(byte *)((long)param_1 + 0x42) = bVar9;
  if ((*param_2 & 1) != 0) {
    free(*(void **)(param_2 + 0x10));
  }
  *(undefined8 *)param_2 = uVar2;
  *(undefined8 *)(param_2 + 8) = uVar5;
  *(undefined8 *)(param_2 + 0x10) = uVar1;
  *(undefined8 *)(param_2 + 0x18) = uVar4;
  param_2[0x20] = bVar7;
  if ((param_2[0x28] & 1) != 0) {
    free(*(void **)(param_2 + 0x38));
  }
  param_2[0x42] = bVar8;
  *(undefined8 *)(param_2 + 0x28) = uVar14;
  *(undefined8 *)(param_2 + 0x30) = uVar3;
  *(undefined8 *)(param_2 + 0x38) = uVar6;
  *(undefined2 *)(param_2 + 0x40) = uVar10;
  if (*(long *)(lVar11 + 0x28) != lVar12) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

