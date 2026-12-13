// function: FUN_00307a18
// address: 0x307a18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00307a18(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  long local_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar11 = param_1[1] - *param_1;
  uVar6 = (lVar11 >> 3) * -0x71c71c71c71c71c7 + 1;
  if (uVar6 < 0x38e38e38e38e38f) {
    local_50 = param_1 + 2;
    lVar7 = *local_50 - *param_1 >> 3;
    uVar8 = lVar7 * 0x1c71c71c71c71c72;
    if (uVar8 <= uVar6) {
      uVar8 = uVar6;
    }
    if (0x1c71c71c71c71c6 < (ulong)(lVar7 * -0x71c71c71c71c71c7)) {
      uVar8 = 0x38e38e38e38e38e;
    }
    if (uVar8 < 0x38e38e38e38e38f) {
      local_70 = FUN_00860984(uVar8 * 0x48);
      uVar5 = *param_2;
      uVar13 = param_2[3];
      uVar12 = param_2[2];
      lVar7 = param_2[4];
      uVar6 = param_2[5];
      puStack_68 = (undefined8 *)(local_70 + lVar11);
      lVar9 = param_2[6];
      lVar10 = param_2[7];
      uVar2 = *(undefined4 *)(param_2 + 8);
      lVar11 = local_70 + uVar8 * 0x48;
      puStack_68[1] = param_2[1];
      *puStack_68 = uVar5;
      puStack_68[3] = uVar13;
      puStack_68[2] = uVar12;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[3] = 0;
      puStack_68[4] = lVar7;
      puStack_68[5] = uVar6;
      puStack_68[6] = lVar9;
      puStack_68[7] = lVar10;
      *(undefined4 *)(puStack_68 + 8) = uVar2;
      if (lVar10 != 0) {
        uVar8 = *(ulong *)(lVar9 + 8);
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar8 = uVar8 & uVar6 - 1;
        }
        else if (uVar6 <= uVar8) {
          uVar3 = 0;
          if (uVar6 != 0) {
            uVar3 = uVar8 / uVar6;
          }
          uVar8 = uVar8 - uVar3 * uVar6;
        }
        *(undefined8 **)(lVar7 + uVar8 * 8) = puStack_68 + 6;
        param_2[6] = 0;
        param_2[7] = 0;
      }
      puVar1 = puStack_68 + 9;
      lVar7 = (long)puStack_68 + (*param_1 - param_1[1]);
                    /* try { // try from 00307b68 to 00307b73 has its CatchHandler @ 00307bec */
      local_60 = puVar1;
      local_58 = lVar11;
      FUN_00308928(param_1 + 2,*param_1,param_1[1],lVar7);
      local_70 = *param_1;
      local_58 = param_1[2];
      *param_1 = lVar7;
      param_1[1] = (long)puVar1;
      param_1[2] = lVar11;
      puStack_68 = (undefined8 *)local_70;
      local_60 = (undefined8 *)local_70;
      FUN_00307c14(&local_70);
      if (*(long *)(lVar4 + 0x28) == local_48) {
        return puVar1;
      }
      goto LAB_00307c10;
    }
  }
  else {
    if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_00307c10;
    FUN_00307cc4(param_1);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    uVar5 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00307b68 with catch @ 00307bec */
    FUN_00307c14(&local_70);
    if (*(long *)(lVar4 + 0x28) == local_48) {
      FUN_0085cbfc(uVar5);
    }
  }
LAB_00307c10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

