// function: FUN_00462ce0
// address: 0x462ce0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_00462ce0(void *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  void *extraout_x0;
  void *pvVar5;
  void *extraout_x0_00;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined1 auVar16 [12];
  ulong uStack_108;
  ulong uStack_100;
  undefined5 uStack_f8;
  undefined3 uStack_f3;
  undefined4 uStack_f0;
  undefined1 uStack_ec;
  long lStack_e8;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  puVar2 = *(undefined4 **)((long)param_1 + 0x1e0);
  if (puVar2 < *(undefined4 **)((long)param_1 + 0x1e8)) {
    *puVar2 = param_2;
    puVar14 = puVar2 + 4;
    *(undefined1 *)(puVar2 + 1) = param_3;
    puVar2[2] = param_4;
    puVar2[3] = param_5;
    pvVar4 = param_1;
    goto LAB_00462dd4;
  }
  pvVar11 = *(void **)((long)param_1 + 0x1d8);
  lVar13 = (long)puVar2 - (long)pvVar11 >> 4;
  uVar1 = lVar13 + 1;
  if (uVar1 >> 0x3c == 0) {
    uVar9 = (long)*(undefined4 **)((long)param_1 + 0x1e8) - (long)pvVar11;
    uVar10 = (long)uVar9 >> 3;
    if (uVar10 <= uVar1) {
      uVar10 = uVar1;
    }
    if (0x7fffffffffffffef < uVar9) {
      uVar10 = 0xfffffffffffffff;
    }
    if (uVar10 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (uVar10 >> 0x3c != 0) goto LAB_00462dfc;
      pvVar3 = (void *)FUN_00860984(uVar10 << 4);
    }
    puVar15 = (undefined4 *)((long)pvVar3 + lVar13 * 0x10);
    *puVar15 = param_2;
    puVar14 = puVar15 + 4;
    *(undefined1 *)(puVar15 + 1) = param_3;
    puVar15[2] = param_4;
    puVar15[3] = param_5;
    pvVar4 = memcpy(pvVar3,pvVar11,(long)puVar2 - (long)pvVar11);
    *(void **)((long)param_1 + 0x1d8) = pvVar3;
    *(undefined4 **)((long)param_1 + 0x1e0) = puVar14;
    *(void **)((long)param_1 + 0x1e8) = (void *)((long)pvVar3 + uVar10 * 0x10);
    if (pvVar11 != (void *)0x0) {
      free(pvVar11);
      pvVar4 = extraout_x0;
    }
LAB_00462dd4:
    *(undefined4 **)((long)param_1 + 0x1e0) = puVar14;
    return pvVar4;
  }
  FUN_00466928((long)param_1 + 0x1d8);
LAB_00462dfc:
  auVar16 = FUN_00266a44();
  pvVar11 = auVar16._0_8_;
  pcStack_a8 = FUN_00462e00;
  puVar2 = *(undefined4 **)((long)pvVar11 + 0x1f8);
  if (puVar2 < *(undefined4 **)((long)pvVar11 + 0x200)) {
    puVar15 = puVar2 + 1;
    *puVar2 = auVar16._8_4_;
    pvVar5 = pvVar11;
  }
  else {
    pvVar3 = *(void **)((long)pvVar11 + 0x1f0);
    lVar13 = (long)puVar2 - (long)pvVar3 >> 2;
    uVar1 = lVar13 + 1;
    if (uVar1 >> 0x3e != 0) {
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x60);
      FUN_0046693c((long)pvVar11 + 0x1f0);
LAB_00462ee4:
      lVar6 = FUN_00266a44();
      pcStack_d8 = FUN_00462ee8;
      lVar13 = tpidr_el0;
      lStack_e8 = *(long *)(lVar13 + 0x28);
      uStack_108 = 0;
      uStack_100 = 0;
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_f8 = 0;
      uStack_f3 = 0;
      puStack_e0 = (undefined1 *)&puStack_b0;
      FUN_0024480c(&uStack_108);
      puVar8 = *(ulong **)(lVar6 + 0x210);
      if (puVar8 < *(ulong **)(lVar6 + 0x218)) {
        puVar7 = puVar8 + 4;
        puVar8[2] = CONCAT35(uStack_f3,uStack_f8);
        puVar8[1] = uStack_100;
        *puVar8 = uStack_108;
        *(undefined1 *)((long)puVar8 + 0x1c) = uStack_ec;
        *(undefined4 *)(puVar8 + 3) = uStack_f0;
        lVar12 = *(long *)(lVar6 + 0x208);
        *(ulong **)(lVar6 + 0x210) = puVar7;
      }
      else {
        puVar7 = (ulong *)FUN_00466950(lVar6 + 0x208,&uStack_108);
        lVar12 = *(long *)(lVar6 + 0x208);
        *(ulong **)(lVar6 + 0x210) = puVar7;
        if ((uStack_108 & 1) != 0) {
          free((void *)CONCAT35(uStack_f3,uStack_f8));
        }
      }
      if (*(long *)(lVar13 + 0x28) != lStack_e8) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return (void *)(ulong)((int)((ulong)((long)puVar7 - lVar12) >> 5) - 1);
    }
    uVar9 = (long)*(undefined4 **)((long)pvVar11 + 0x200) - (long)pvVar3;
    uVar10 = (long)uVar9 >> 1;
    if (uVar10 <= uVar1) {
      uVar10 = uVar1;
    }
    if (0x7ffffffffffffffb < uVar9) {
      uVar10 = 0x3fffffffffffffff;
    }
    if (uVar10 == 0) {
      pvVar4 = (void *)0x0;
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x60);
    }
    else {
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x60);
      if (uVar10 >> 0x3e != 0) goto LAB_00462ee4;
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x60);
      pvVar4 = (void *)FUN_00860984(uVar10 << 2);
    }
    puVar14 = (undefined4 *)((long)pvVar4 + lVar13 * 4);
    puVar15 = puVar14 + 1;
    *puVar14 = auVar16._8_4_;
    pvVar5 = memcpy(pvVar4,pvVar3,(long)puVar2 - (long)pvVar3);
    *(void **)((long)pvVar11 + 0x1f0) = pvVar4;
    *(undefined4 **)((long)pvVar11 + 0x1f8) = puVar15;
    *(void **)((long)pvVar11 + 0x200) = (void *)((long)pvVar4 + uVar10 * 4);
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
      pvVar5 = extraout_x0_00;
    }
  }
  *(undefined4 **)((long)pvVar11 + 0x1f8) = puVar15;
  return pvVar5;
}

