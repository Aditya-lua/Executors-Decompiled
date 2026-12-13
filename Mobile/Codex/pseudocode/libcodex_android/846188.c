// function: FUN_00846188
// address: 0x846188
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00846188(long param_1,undefined8 *param_2,undefined8 *param_3,char *param_4,
                   undefined8 *param_5,undefined8 *param_6,undefined4 *param_7,undefined1 *param_8)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  long *plVar7;
  long *extraout_x0;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  void *pvVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  
  pvVar17 = *(void **)(param_1 + 0x1330);
  lVar10 = *(long *)((long)pvVar17 + 8);
  puVar3 = pvVar17;
  if (0xfffffffffffff00e < lVar10 - 0xfd0U && lVar10 != -0x21) {
LAB_008461d4:
    *(long *)((long)puVar3 + 8) = lVar10 + 0x20;
    plVar4 = (long *)((long)puVar3 + lVar10 + 0x10);
    *plVar4 = (long)&PTR_LAB_00875680;
    *(undefined1 *)((long)puVar3 + lVar10 + 0x18) = 10;
    uVar15 = param_2[1];
    uVar14 = *param_2;
    *(ushort *)((long)puVar3 + lVar10 + 0x19) =
         *(ushort *)((long)puVar3 + lVar10 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar3 + lVar10 + 0x28) = uVar15;
    *(undefined8 *)((long)puVar3 + lVar10 + 0x20) = uVar14;
    return plVar4;
  }
  puVar3 = malloc(0x1000);
  if (puVar3 != (void *)0x0) {
    lVar10 = 0;
    *puVar3 = pvVar17;
    puVar3[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar3;
    goto LAB_008461d4;
  }
  auVar23 = FUN_00841250();
  uVar8 = auVar23._8_8_;
  lVar13 = auVar23._0_8_;
  lVar10 = *(long *)(lVar13 + 0x10);
  pvVar17 = *(void **)(lVar13 + 0x18);
  uVar19 = (long)pvVar17 - lVar10 >> 3;
  if (uVar19 < uVar8) {
    FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xaa0,
                 &DAT_0014dbe6);
LAB_00846360:
    param_4 = "shrinkToSize() can\'t expand!";
    param_3 = (undefined8 *)0x87;
    FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h");
  }
  else {
    pvVar6 = (void *)(lVar10 + uVar8 * 8);
    puVar18 = *(undefined8 **)(lVar13 + 0x1330);
    lVar11 = puVar18[1];
    uVar20 = (ulong)((int)((long)pvVar17 - (long)pvVar6) + 0xf) & 0xfffffff0;
    puVar3 = puVar18;
    if (lVar11 + uVar20 < 0xff0) {
LAB_008462d4:
      puVar3[1] = lVar11 + uVar20;
      plVar4 = (long *)((long)puVar3 + lVar11 + 0x10);
joined_r0x008462e8:
      if (pvVar17 != pvVar6) {
        memmove(plVar4,pvVar6,(long)pvVar17 - (long)pvVar6);
        lVar10 = *(long *)(lVar13 + 0x10);
        uVar19 = *(long *)(lVar13 + 0x18) - lVar10 >> 3;
      }
      if (uVar8 <= uVar19) {
        *(ulong *)(lVar13 + 0x18) = lVar10 + uVar8 * 8;
        return plVar4;
      }
      goto LAB_00846360;
    }
    if (uVar20 < 0xff1) {
      puVar3 = malloc(0x1000);
      if (puVar3 != (undefined8 *)0x0) {
        lVar11 = 0;
        *puVar3 = puVar18;
        puVar3[1] = 0;
        *(undefined8 **)(lVar13 + 0x1330) = puVar3;
        goto LAB_008462d4;
      }
    }
    else {
      puVar3 = malloc(uVar20 + 0x10);
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = *puVar18;
        puVar3[1] = 0;
        *puVar18 = puVar3;
        plVar4 = puVar3 + 2;
        goto joined_r0x008462e8;
      }
    }
  }
  auVar23 = FUN_00841250();
  pvVar17 = *(void **)(auVar23._0_8_ + 0x1330);
  lVar10 = *(long *)((long)pvVar17 + 8);
  puVar3 = pvVar17;
  if (0xfffffffffffff00e < lVar10 - 4000U && lVar10 != -0x51) {
LAB_008463f4:
    *(long *)((long)puVar3 + 8) = lVar10 + 0x50;
    plVar4 = (long *)((long)puVar3 + lVar10 + 0x10);
    *plVar4 = (long)&PTR_LAB_00875760;
    uVar1 = *param_7;
    uVar2 = *param_8;
    *(undefined1 *)((long)puVar3 + lVar10 + 0x18) = 0x13;
    uVar14 = *param_3;
    uVar15 = *param_5;
    uVar16 = *param_6;
    uVar22 = *(undefined8 *)(param_4 + 8);
    uVar21 = *(undefined8 *)param_4;
    *(undefined8 *)((long)puVar3 + lVar10 + 0x20) = *auVar23._8_8_;
    *(undefined8 *)((long)puVar3 + lVar10 + 0x28) = uVar14;
    *(ushort *)((long)puVar3 + lVar10 + 0x19) =
         *(ushort *)((long)puVar3 + lVar10 + 0x19) & 0xf000 | 0x100;
    *(undefined8 *)((long)puVar3 + lVar10 + 0x38) = uVar22;
    *(undefined8 *)((long)puVar3 + lVar10 + 0x30) = uVar21;
    *(undefined8 *)((long)puVar3 + lVar10 + 0x40) = uVar15;
    *(undefined8 *)((long)puVar3 + lVar10 + 0x48) = uVar16;
    *(undefined4 *)((long)puVar3 + lVar10 + 0x50) = uVar1;
    *(undefined1 *)((long)puVar3 + lVar10 + 0x54) = uVar2;
    return plVar4;
  }
  puVar3 = malloc(0x1000);
  if (puVar3 != (void *)0x0) {
    lVar10 = 0;
    *puVar3 = pvVar17;
    puVar3[1] = 0;
    *(undefined8 **)(auVar23._0_8_ + 0x1330) = puVar3;
    goto LAB_008463f4;
  }
  plVar5 = (long *)FUN_00841250();
  lVar10 = *plVar5;
  plVar7 = (long *)plVar5[1];
  plVar4 = plVar5 + 4;
  pvVar6 = *(void **)(lVar10 + 0x298);
  pvVar17 = (void *)(lVar10 + 0x2b0);
  if (plVar7 == plVar4) {
    if (pvVar6 != pvVar17) {
      free(pvVar6);
      *(void **)(lVar10 + 0x298) = pvVar17;
      plVar7 = (long *)plVar5[1];
      *(void **)(lVar10 + 0x2a0) = pvVar17;
      *(long *)(lVar10 + 0x2a8) = lVar10 + 0x2d0;
    }
    if (plVar5[2] - (long)plVar7 == 0) {
      plVar9 = plVar7;
    }
    else {
      memmove(pvVar17,plVar7,plVar5[2] - (long)plVar7);
      plVar7 = (long *)plVar5[1];
      plVar9 = (long *)plVar5[2];
    }
    *(long *)(lVar10 + 0x2a0) = (long)pvVar17 + ((long)plVar9 - (long)plVar7);
    plVar5[2] = (long)plVar7;
  }
  else {
    *(long **)(lVar10 + 0x298) = plVar7;
    if (pvVar6 == pvVar17) {
      lVar13 = plVar5[2];
      *(long *)(lVar10 + 0x2a8) = plVar5[3];
      *(long *)(lVar10 + 0x2a0) = lVar13;
      plVar5[1] = (long)plVar4;
      plVar5[2] = (long)plVar4;
      plVar5[3] = (long)(plVar5 + 8);
    }
    else {
      plVar5[1] = (long)pvVar6;
      lVar13 = *(long *)(lVar10 + 0x2a0);
      *(long *)(lVar10 + 0x2a0) = plVar5[2];
      plVar5[2] = lVar13;
      lVar13 = *(long *)(lVar10 + 0x2a8);
      *(long *)(lVar10 + 0x2a8) = plVar5[3];
      plVar5[2] = plVar5[1];
      plVar5[3] = lVar13;
    }
  }
  lVar10 = *plVar5;
  plVar9 = (long *)plVar5[8];
  plVar7 = plVar5 + 0xb;
  pvVar6 = *(void **)(lVar10 + 0x240);
  pvVar17 = (void *)(lVar10 + 600);
  if (plVar9 == plVar7) {
    if (pvVar6 != pvVar17) {
      free(pvVar6);
      *(void **)(lVar10 + 0x240) = pvVar17;
      plVar9 = (long *)plVar5[8];
      *(void **)(lVar10 + 0x248) = pvVar17;
      *(long *)(lVar10 + 0x250) = lVar10 + 0x298;
    }
    if (plVar5[9] - (long)plVar9 == 0) {
      plVar12 = plVar9;
    }
    else {
      memmove(pvVar17,plVar9,plVar5[9] - (long)plVar9);
      plVar9 = (long *)plVar5[8];
      plVar12 = (long *)plVar5[9];
    }
    *(long *)(lVar10 + 0x248) = (long)pvVar17 + ((long)plVar12 - (long)plVar9);
  }
  else {
    *(long **)(lVar10 + 0x240) = plVar9;
    if (pvVar6 == pvVar17) {
      lVar13 = plVar5[9];
      *(long *)(lVar10 + 0x250) = plVar5[10];
      *(long *)(lVar10 + 0x248) = lVar13;
      plVar5[8] = (long)plVar7;
      plVar5[9] = (long)plVar7;
      plVar5[10] = (long)(plVar5 + 0x13);
      goto LAB_0084661c;
    }
    plVar5[8] = (long)pvVar6;
    lVar13 = *(long *)(lVar10 + 0x248);
    *(long *)(lVar10 + 0x248) = plVar5[9];
    plVar5[9] = lVar13;
    lVar13 = *(long *)(lVar10 + 0x250);
    *(long *)(lVar10 + 0x250) = plVar5[10];
    plVar9 = (long *)plVar5[8];
    plVar5[10] = lVar13;
  }
  plVar5[9] = (long)plVar9;
  if (plVar9 != plVar7) {
    free(plVar9);
  }
LAB_0084661c:
  plVar7 = (long *)plVar5[1];
  if (plVar7 == plVar4) {
    return plVar7;
  }
  free(plVar7);
  return extraout_x0;
}

