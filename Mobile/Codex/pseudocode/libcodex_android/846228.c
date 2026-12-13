// function: FUN_00846228
// address: 0x846228
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16]
FUN_00846228(long param_1,ulong param_2,undefined8 *param_3,char *param_4,undefined8 *param_5,
            undefined8 *param_6,undefined4 *param_7,undefined1 *param_8)

{
  long *plVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  void *pvVar6;
  undefined8 extraout_x0;
  undefined8 *extraout_x1;
  long *plVar7;
  long *plVar8;
  long *extraout_x1_00;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  size_t __n;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  void *pvVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  lVar10 = *(long *)(param_1 + 0x10);
  pvVar18 = *(void **)(param_1 + 0x18);
  uVar16 = (long)pvVar18 - lVar10 >> 3;
  if (uVar16 < param_2) {
    FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xaa0,
                 &DAT_0014dbe6);
LAB_00846360:
    param_4 = "shrinkToSize() can\'t expand!";
    param_3 = (undefined8 *)0x87;
    FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h");
  }
  else {
    pvVar6 = (void *)(lVar10 + param_2 * 8);
    puVar15 = *(undefined8 **)(param_1 + 0x1330);
    __n = (long)pvVar18 - (long)pvVar6;
    lVar9 = puVar15[1];
    uVar17 = (ulong)((int)__n + 0xf) & 0xfffffff0;
    puVar4 = puVar15;
    if (lVar9 + uVar17 < 0xff0) {
LAB_008462d4:
      puVar4[1] = lVar9 + uVar17;
      puVar4 = (undefined8 *)((long)puVar4 + lVar9 + 0x10);
joined_r0x008462e8:
      if (pvVar18 != pvVar6) {
        memmove(puVar4,pvVar6,__n);
        lVar10 = *(long *)(param_1 + 0x10);
        uVar16 = *(long *)(param_1 + 0x18) - lVar10 >> 3;
      }
      if (param_2 <= uVar16) {
        auVar21._8_8_ = (long)__n >> 3;
        *(ulong *)(param_1 + 0x18) = lVar10 + param_2 * 8;
        auVar21._0_8_ = puVar4;
        return auVar21;
      }
      goto LAB_00846360;
    }
    if (uVar17 < 0xff1) {
      puVar4 = malloc(0x1000);
      if (puVar4 != (undefined8 *)0x0) {
        lVar9 = 0;
        *puVar4 = puVar15;
        puVar4[1] = 0;
        *(undefined8 **)(param_1 + 0x1330) = puVar4;
        goto LAB_008462d4;
      }
    }
    else {
      puVar4 = malloc(uVar17 + 0x10);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *puVar15;
        puVar4[1] = 0;
        *puVar15 = puVar4;
        puVar4 = puVar4 + 2;
        goto joined_r0x008462e8;
      }
    }
  }
  auVar21 = FUN_00841250();
  pvVar18 = *(void **)(auVar21._0_8_ + 0x1330);
  lVar10 = *(long *)((long)pvVar18 + 8);
  puVar4 = auVar21._8_8_;
  puVar15 = pvVar18;
  if (0xfffffffffffff00e < lVar10 - 4000U && lVar10 != -0x51) {
LAB_008463f4:
    *(long *)((long)puVar15 + 8) = lVar10 + 0x50;
    auVar22._0_8_ = (undefined8 *)((long)puVar15 + lVar10 + 0x10);
    *auVar22._0_8_ = &PTR_LAB_00875760;
    uVar2 = *param_7;
    uVar3 = *param_8;
    *(undefined1 *)((long)puVar15 + lVar10 + 0x18) = 0x13;
    uVar12 = *param_3;
    uVar13 = *param_5;
    uVar14 = *param_6;
    uVar20 = *(undefined8 *)(param_4 + 8);
    uVar19 = *(undefined8 *)param_4;
    *(undefined8 *)((long)puVar15 + lVar10 + 0x20) = *auVar21._8_8_;
    *(undefined8 *)((long)puVar15 + lVar10 + 0x28) = uVar12;
    *(ushort *)((long)puVar15 + lVar10 + 0x19) =
         *(ushort *)((long)puVar15 + lVar10 + 0x19) & 0xf000 | 0x100;
    *(undefined8 *)((long)puVar15 + lVar10 + 0x38) = uVar20;
    *(undefined8 *)((long)puVar15 + lVar10 + 0x30) = uVar19;
    *(undefined8 *)((long)puVar15 + lVar10 + 0x40) = uVar13;
    *(undefined8 *)((long)puVar15 + lVar10 + 0x48) = uVar14;
    *(undefined4 *)((long)puVar15 + lVar10 + 0x50) = uVar2;
    *(undefined1 *)((long)puVar15 + lVar10 + 0x54) = uVar3;
    auVar22._8_8_ = puVar4;
    return auVar22;
  }
  puVar15 = malloc(0x1000);
  if (puVar15 != (void *)0x0) {
    lVar10 = 0;
    *puVar15 = pvVar18;
    puVar15[1] = 0;
    *(undefined8 **)(auVar21._0_8_ + 0x1330) = puVar15;
    puVar4 = extraout_x1;
    goto LAB_008463f4;
  }
  plVar5 = (long *)FUN_00841250();
  lVar10 = *plVar5;
  plVar7 = (long *)plVar5[1];
  plVar1 = plVar5 + 4;
  pvVar6 = *(void **)(lVar10 + 0x298);
  pvVar18 = (void *)(lVar10 + 0x2b0);
  if (plVar7 == plVar1) {
    if (pvVar6 != pvVar18) {
      free(pvVar6);
      *(void **)(lVar10 + 0x298) = pvVar18;
      plVar7 = (long *)plVar5[1];
      *(void **)(lVar10 + 0x2a0) = pvVar18;
      *(long *)(lVar10 + 0x2a8) = lVar10 + 0x2d0;
    }
    if (plVar5[2] - (long)plVar7 == 0) {
      plVar8 = plVar7;
    }
    else {
      memmove(pvVar18,plVar7,plVar5[2] - (long)plVar7);
      plVar7 = (long *)plVar5[1];
      plVar8 = (long *)plVar5[2];
    }
    *(long *)(lVar10 + 0x2a0) = (long)pvVar18 + ((long)plVar8 - (long)plVar7);
    plVar5[2] = (long)plVar7;
  }
  else {
    *(long **)(lVar10 + 0x298) = plVar7;
    if (pvVar6 == pvVar18) {
      lVar9 = plVar5[2];
      *(long *)(lVar10 + 0x2a8) = plVar5[3];
      *(long *)(lVar10 + 0x2a0) = lVar9;
      plVar5[1] = (long)plVar1;
      plVar5[2] = (long)plVar1;
      plVar5[3] = (long)(plVar5 + 8);
    }
    else {
      plVar5[1] = (long)pvVar6;
      lVar9 = *(long *)(lVar10 + 0x2a0);
      *(long *)(lVar10 + 0x2a0) = plVar5[2];
      plVar5[2] = lVar9;
      lVar9 = *(long *)(lVar10 + 0x2a8);
      *(long *)(lVar10 + 0x2a8) = plVar5[3];
      plVar5[2] = plVar5[1];
      plVar5[3] = lVar9;
    }
  }
  lVar10 = *plVar5;
  plVar8 = (long *)plVar5[8];
  plVar7 = plVar5 + 0xb;
  pvVar6 = *(void **)(lVar10 + 0x240);
  pvVar18 = (void *)(lVar10 + 600);
  if (plVar8 == plVar7) {
    if (pvVar6 != pvVar18) {
      free(pvVar6);
      *(void **)(lVar10 + 0x240) = pvVar18;
      plVar8 = (long *)plVar5[8];
      *(void **)(lVar10 + 0x248) = pvVar18;
      *(long *)(lVar10 + 0x250) = lVar10 + 0x298;
    }
    if (plVar5[9] - (long)plVar8 == 0) {
      plVar11 = plVar8;
    }
    else {
      memmove(pvVar18,plVar8,plVar5[9] - (long)plVar8);
      plVar8 = (long *)plVar5[8];
      plVar11 = (long *)plVar5[9];
    }
    *(long *)(lVar10 + 0x248) = (long)pvVar18 + ((long)plVar11 - (long)plVar8);
  }
  else {
    *(long **)(lVar10 + 0x240) = plVar8;
    if (pvVar6 == pvVar18) {
      lVar9 = plVar5[9];
      *(long *)(lVar10 + 0x250) = plVar5[10];
      *(long *)(lVar10 + 0x248) = lVar9;
      plVar5[8] = (long)plVar7;
      plVar5[9] = (long)plVar7;
      plVar5[10] = (long)(plVar5 + 0x13);
      goto LAB_0084661c;
    }
    plVar5[8] = (long)pvVar6;
    lVar9 = *(long *)(lVar10 + 0x248);
    *(long *)(lVar10 + 0x248) = plVar5[9];
    plVar5[9] = lVar9;
    lVar9 = *(long *)(lVar10 + 0x250);
    *(long *)(lVar10 + 0x250) = plVar5[10];
    plVar8 = (long *)plVar5[8];
    plVar5[10] = lVar9;
  }
  plVar5[9] = (long)plVar8;
  if (plVar8 != plVar7) {
    free(plVar8);
    plVar8 = extraout_x1_00;
  }
LAB_0084661c:
  auVar24._0_8_ = (long *)plVar5[1];
  if (auVar24._0_8_ == plVar1) {
    auVar24._8_8_ = plVar8;
    return auVar24;
  }
  free(auVar24._0_8_);
  auVar23._8_8_ = auVar23._8_8_;
  auVar23._0_8_ = extraout_x0;
  return auVar23;
}

