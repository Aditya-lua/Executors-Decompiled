// function: FUN_002e6a6c
// address: 0x2e6a6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_002e6a6c(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar11 = param_1[1] - *param_1;
  uVar6 = (lVar11 >> 5) * -0x5555555555555555 + 1;
  if (uVar6 < 0x2aaaaaaaaaaaaab) {
    local_50 = param_1 + 2;
    lVar8 = *local_50 - *param_1 >> 5;
    uVar9 = lVar8 * 0x5555555555555556;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (0x155555555555554 < (ulong)(lVar8 * -0x5555555555555555)) {
      uVar9 = 0x2aaaaaaaaaaaaaa;
    }
    if (uVar9 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      if (0x2aaaaaaaaaaaaaa < uVar9) goto LAB_002e6c28;
      local_70 = (void *)FUN_00860984(uVar9 * 0x60);
    }
    uVar12 = *param_2;
    uVar14 = param_2[3];
    uVar13 = param_2[2];
    local_68 = (undefined8 *)((long)local_70 + lVar11);
    uVar7 = param_2[6];
    uVar10 = *(undefined8 *)((long)param_2 + 0x55);
    local_58 = (void *)((long)local_70 + uVar9 * 0x60);
    local_68[1] = param_2[1];
    *local_68 = uVar12;
    local_68[3] = uVar14;
    local_68[2] = uVar13;
    uVar14 = param_2[5];
    uVar13 = param_2[4];
    local_68[6] = uVar7;
    uVar7 = param_2[9];
    uVar12 = param_2[10];
    local_68[5] = uVar14;
    local_68[4] = uVar13;
    uVar14 = param_2[8];
    uVar13 = param_2[7];
    *(undefined8 *)((long)local_68 + 0x55) = uVar10;
    local_68[8] = uVar14;
    local_68[7] = uVar13;
    local_68[9] = uVar7;
    local_68[10] = uVar12;
    local_60 = local_68 + 0xc;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
                    /* try { // try from 002e6b70 to 002e6b7b has its CatchHandler @ 002e6c3c */
    FUN_002e6c64(param_1,&local_70);
    puVar2 = local_68;
    lVar11 = param_1[1];
    while (puVar3 = local_60, puVar2 != local_60) {
      pvVar5 = (void *)local_60[-5];
      puVar4 = local_60 + -0xc;
      if (pvVar5 != (void *)0x0) {
        local_60[-4] = pvVar5;
        local_60 = local_60 + -0xc;
        free(pvVar5);
        puVar4 = local_60;
      }
      local_60 = puVar4;
      pvVar5 = (void *)puVar3[-8];
      if (pvVar5 != (void *)0x0) {
        puVar3[-7] = pvVar5;
        free(pvVar5);
      }
    }
    if (local_70 != (void *)0x0) {
      free(local_70);
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return lVar11;
    }
  }
  else {
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_002e6c60;
    FUN_002e6e2c(param_1);
LAB_002e6c28:
    if (*(long *)(lVar1 + 0x28) == local_48) {
      uVar7 = FUN_00266a44();
                    /* catch() { ... } // from try @ 002e6b70 with catch @ 002e6c3c */
      FUN_002e6d98(&local_70);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        FUN_0085cbfc(uVar7);
      }
    }
  }
LAB_002e6c60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

