// function: FUN_00655d70
// address: 0x655d70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_00655d70(long *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  long lVar5;
  void *__ptr;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long local_70;
  undefined4 *puStack_68;
  undefined4 *local_60;
  long lStack_58;
  long *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  lVar11 = param_1[1] - *param_1;
  uVar6 = (lVar11 >> 3) * 0x34f72c234f72c235 + 1;
  if (uVar6 < 0x11a7b9611a7b962) {
    local_50 = param_1 + 2;
    lVar8 = *local_50 - *param_1 >> 3;
    uVar10 = lVar8 * 0x69ee58469ee5846a;
    if (uVar10 <= uVar6) {
      uVar10 = uVar6;
    }
    if (0x8d3dcb08d3dcaf < (ulong)(lVar8 * 0x34f72c234f72c235)) {
      uVar10 = 0x11a7b9611a7b961;
    }
    if (uVar10 == 0) {
      local_70 = 0;
    }
    else {
      if (0x11a7b9611a7b961 < uVar10) goto LAB_00655f94;
      local_70 = FUN_00860984(uVar10 * 0xe8);
    }
    uVar9 = *(undefined8 *)(param_2 + 2);
    puStack_68 = (undefined4 *)(local_70 + lVar11);
    lVar12 = local_70 + uVar10 * 0xe8;
    uVar7 = *(undefined8 *)(param_2 + 6);
    uVar3 = *param_2;
    *(undefined8 *)(puStack_68 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(puStack_68 + 2) = uVar9;
    uVar13 = *(undefined8 *)(param_2 + 10);
    uVar9 = *(undefined8 *)(param_2 + 8);
    puVar1 = puStack_68 + 0x3a;
    *(undefined8 *)(puStack_68 + 6) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(puStack_68 + 10) = uVar13;
    *(undefined8 *)(puStack_68 + 8) = uVar9;
    uVar13 = *(undefined8 *)(param_2 + 0x12);
    uVar9 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(puStack_68 + 0xc) = uVar7;
    uVar4 = *(undefined2 *)(param_2 + 0xf);
    *(undefined8 *)(puStack_68 + 0x12) = uVar13;
    *(undefined8 *)(puStack_68 + 0x10) = uVar9;
    uVar13 = *(undefined8 *)(param_2 + 0x18);
    uVar9 = *(undefined8 *)(param_2 + 0x16);
    *(undefined2 *)(puStack_68 + 0xf) = uVar4;
    uVar7 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(puStack_68 + 0x18) = uVar13;
    *(undefined8 *)(puStack_68 + 0x16) = uVar9;
    uVar13 = *(undefined8 *)(param_2 + 0x20);
    uVar9 = *(undefined8 *)(param_2 + 0x1e);
    *(undefined8 *)(puStack_68 + 0x14) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(puStack_68 + 0x20) = uVar13;
    *(undefined8 *)(puStack_68 + 0x1e) = uVar9;
    uVar13 = *(undefined8 *)(param_2 + 0x24);
    uVar9 = *(undefined8 *)(param_2 + 0x22);
    *puStack_68 = uVar3;
    uVar3 = param_2[0xe];
    *(undefined8 *)(puStack_68 + 0x24) = uVar13;
    *(undefined8 *)(puStack_68 + 0x22) = uVar9;
    uVar13 = *(undefined8 *)(param_2 + 0x28);
    uVar9 = *(undefined8 *)(param_2 + 0x26);
    *(undefined8 *)(puStack_68 + 0x1a) = uVar7;
    uVar7 = *(undefined8 *)((long)param_2 + 0xc6);
    *(undefined8 *)(puStack_68 + 0x28) = uVar13;
    *(undefined8 *)(puStack_68 + 0x26) = uVar9;
    uVar9 = *(undefined8 *)(param_2 + 0x2a);
    *(undefined8 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_2 + 4) = 0;
    *(undefined8 *)(puStack_68 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
    *(undefined8 *)(puStack_68 + 0x2a) = uVar9;
    uVar14 = *(undefined8 *)(param_2 + 0x30);
    uVar13 = *(undefined8 *)(param_2 + 0x2e);
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 10) = 0;
    *(undefined8 *)(param_2 + 0xc) = 0;
    puStack_68[0xe] = uVar3;
    uVar9 = *(undefined8 *)(param_2 + 0x38);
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
    *(undefined8 *)((long)puStack_68 + 0xc6) = uVar7;
    uVar4 = *(undefined2 *)(param_2 + 0x1c);
    *(undefined8 *)(puStack_68 + 0x30) = uVar14;
    *(undefined8 *)(puStack_68 + 0x2e) = uVar13;
    uVar13 = *(undefined8 *)(param_2 + 0x36);
    uVar7 = *(undefined8 *)(param_2 + 0x34);
    *(undefined8 *)(param_2 + 0x34) = 0;
    *(undefined8 *)(param_2 + 0x36) = 0;
    *(undefined8 *)(param_2 + 0x38) = 0;
    lVar8 = *param_1;
    lVar2 = param_1[1];
    *(undefined2 *)(puStack_68 + 0x1c) = uVar4;
    *(undefined8 *)(puStack_68 + 0x36) = uVar13;
    *(undefined8 *)(puStack_68 + 0x34) = uVar7;
    lVar11 = (long)puStack_68 + (lVar8 - lVar2);
    *(undefined8 *)(puStack_68 + 0x38) = uVar9;
                    /* try { // try from 00655f28 to 00655f33 has its CatchHandler @ 00655fa8 */
    local_60 = puVar1;
    lStack_58 = lVar12;
    FUN_0065602c(param_1 + 2,lVar8,lVar2,lVar11);
    __ptr = (void *)*param_1;
    *param_1 = lVar11;
    param_1[1] = (long)puVar1;
    param_1[2] = lVar12;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    if (*(long *)(lVar5 + 0x28) == local_48) {
      return puVar1;
    }
  }
  else {
    if (*(long *)(lVar5 + 0x28) != local_48) goto LAB_00655fcc;
    FUN_00654fa0(param_1);
LAB_00655f94:
    if (*(long *)(lVar5 + 0x28) == local_48) {
      uVar7 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00655f28 with catch @ 00655fa8 */
      FUN_00655fd0(&local_70);
      if (*(long *)(lVar5 + 0x28) == local_48) {
        FUN_0085cbfc(uVar7);
      }
    }
  }
LAB_00655fcc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

