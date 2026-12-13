// function: FUN_0055a62c
// address: 0x55a62c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0055a62c(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  long lStack_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar10 = param_1[1] - *param_1;
  uVar5 = (lVar10 >> 4) * -0x71c71c71c71c71c7 + 1;
  if (uVar5 < 0x1c71c71c71c71c8) {
    local_50 = param_1 + 2;
    lVar7 = *local_50 - *param_1 >> 4;
    uVar9 = lVar7 * 0x1c71c71c71c71c72;
    if (uVar9 <= uVar5) {
      uVar9 = uVar5;
    }
    if (0xe38e38e38e38e2 < (ulong)(lVar7 * -0x71c71c71c71c71c7)) {
      uVar9 = 0x1c71c71c71c71c7;
    }
    if (uVar9 == 0) {
      local_70 = 0;
    }
    else {
      if (0x1c71c71c71c71c7 < uVar9) goto LAB_0055a7ec;
      local_70 = FUN_00860984(uVar9 * 0x90);
    }
    uVar12 = *param_2;
    uVar14 = param_2[3];
    uVar13 = param_2[2];
    puStack_68 = (undefined8 *)(local_70 + lVar10);
    uVar16 = param_2[5];
    uVar15 = param_2[4];
    uVar8 = param_2[0x11];
    lVar11 = local_70 + uVar9 * 0x90;
    uVar6 = param_2[10];
    param_2[10] = 0;
    puStack_68[1] = param_2[1];
    *puStack_68 = uVar12;
    puStack_68[3] = uVar14;
    puStack_68[2] = uVar13;
    uVar13 = *(undefined8 *)((long)param_2 + 0x34);
    uVar12 = *(undefined8 *)((long)param_2 + 0x2c);
    puVar1 = puStack_68 + 0x12;
    puStack_68[5] = uVar16;
    puStack_68[4] = uVar15;
    *(undefined8 *)((long)puStack_68 + 0x34) = uVar13;
    *(undefined8 *)((long)puStack_68 + 0x2c) = uVar12;
    uVar13 = param_2[9];
    uVar12 = param_2[8];
    puStack_68[10] = uVar6;
    uVar3 = *(undefined4 *)(param_2 + 0xb);
    puStack_68[9] = uVar13;
    puStack_68[8] = uVar12;
    uVar13 = param_2[0xd];
    uVar12 = param_2[0xc];
    param_2[8] = 0;
    param_2[9] = 0;
    *(undefined4 *)(puStack_68 + 0xb) = uVar3;
    uVar6 = param_2[0xe];
    puStack_68[0xd] = uVar13;
    puStack_68[0xc] = uVar12;
    uVar13 = param_2[0x10];
    uVar12 = param_2[0xf];
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    lVar7 = *param_1;
    lVar2 = param_1[1];
    puStack_68[0xe] = uVar6;
    puStack_68[0x10] = uVar13;
    puStack_68[0xf] = uVar12;
    lVar10 = (long)puStack_68 + (lVar7 - lVar2);
    puStack_68[0x11] = uVar8;
                    /* try { // try from 0055a77c to 0055a787 has its CatchHandler @ 0055a800 */
    local_60 = puVar1;
    lStack_58 = lVar11;
    FUN_00555f0c(param_1 + 2,lVar7,lVar2,lVar10);
    local_70 = *param_1;
    lStack_58 = param_1[2];
    *param_1 = lVar10;
    param_1[1] = (long)puVar1;
    param_1[2] = lVar11;
    puStack_68 = (undefined8 *)local_70;
    local_60 = (undefined8 *)local_70;
    FUN_00555e60(&local_70);
    if (*(long *)(lVar4 + 0x28) == local_48) {
      return puVar1;
    }
  }
  else {
    if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_0055a824;
    FUN_00555318(param_1);
LAB_0055a7ec:
    if (*(long *)(lVar4 + 0x28) == local_48) {
      uVar6 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0055a77c with catch @ 0055a800 */
      FUN_00555e60(&local_70);
      if (*(long *)(lVar4 + 0x28) == local_48) {
        FUN_0085cbfc(uVar6);
      }
    }
  }
LAB_0055a824:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

