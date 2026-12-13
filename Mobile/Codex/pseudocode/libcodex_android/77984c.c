// function: FUN_0077984c
// address: 0x77984c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0077984c(long *param_1,long *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  long *plVar20;
  long *plVar19;
  void *pvVar21;
  ulong uVar22;
  long *plVar23;
  long *plVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  size_t __n;
  undefined4 *puVar36;
  long lVar37;
  long lVar38;
  undefined1 auVar39 [16];
  byte bStack_f0;
  byte bStack_ef;
  byte bStack_ee;
  byte bStack_ed;
  byte bStack_ec;
  byte bStack_eb;
  undefined1 uStack_ea;
  long lStack_e8;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 == (undefined4 *)0x0) {
    return param_1;
  }
  if ((ulong)param_3 >> 0x3d != 0) {
    uVar9 = FUN_00466ae0(param_1);
                    /* catch() { ... } // from try @ 00779880 with catch @ 00779934 */
    pvVar21 = (void *)*param_1;
    if (pvVar21 != (void *)0x0) {
      param_1[1] = (long)pvVar21;
      free(pvVar21);
    }
    auVar39 = FUN_0085cbfc(uVar9);
    puVar10 = auVar39._0_8_;
    pcStack_78 = FUN_0077995c;
    puVar1 = (undefined4 *)puVar10[1];
    if (puVar1 < (undefined4 *)puVar10[2]) {
      puVar36 = puVar1 + 2;
      *puVar1 = *auVar39._8_8_;
      puVar1[1] = *param_3;
LAB_00779a34:
      puVar10[1] = puVar36;
      return (long *)(puVar36 + -2);
    }
    pvVar21 = (void *)*puVar10;
    __n = (long)puVar1 - (long)pvVar21;
    uVar22 = ((long)__n >> 3) + 1;
    if (uVar22 >> 0x3d == 0) {
      uVar26 = (long)puVar10[2] - (long)pvVar21;
      uVar30 = (long)uVar26 >> 2;
      if (uVar30 <= uVar22) {
        uVar30 = uVar22;
      }
      if (0x7ffffffffffffff7 < uVar26) {
        uVar30 = 0x1fffffffffffffff;
      }
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
      if (uVar30 >> 0x3d == 0) {
        puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
        lVar11 = FUN_00860984(uVar30 * 8);
        puVar1 = (undefined4 *)(lVar11 + __n);
        uVar2 = *param_3;
        *puVar1 = *auVar39._8_8_;
        puVar1[1] = uVar2;
        puVar36 = puVar1 + 2;
        memcpy(puVar1 + ((long)__n >> 3) * -2,pvVar21,__n);
        *puVar10 = puVar1 + ((long)__n >> 3) * -2;
        puVar10[1] = puVar36;
        puVar10[2] = lVar11 + uVar30 * 8;
        if (pvVar21 != (void *)0x0) {
          free(pvVar21);
        }
        goto LAB_00779a34;
      }
    }
    else {
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
      FUN_00466ae0(puVar10);
    }
    FUN_00266a44();
    pcStack_d8 = FUN_00779a60;
    lVar11 = tpidr_el0;
    lStack_e8 = *(long *)(lVar11 + 0x28);
    uVar27 = 0xbbe22926;
    uVar28 = 0x4bee3988;
    uVar29 = 0x1238e50e;
    uVar31 = 0xc25665ba;
    uVar32 = 0x93ad20e9;
    uVar33 = 0x7b03ee4a;
    uVar25 = 0;
    uVar12 = 0x754a8186;
    uVar13 = 0xf4dac623;
    uStack_ea = 0;
    uVar14 = 8;
    uVar15 = 0x6b206574;
    uVar16 = 0xef820312;
    uVar34 = 0x79622d32;
    uVar17 = 0xd7a4a4fa;
    iVar7 = 10;
    uVar35 = 0x61707865;
    uVar18 = 0x3320646e;
    do {
      uVar25 = uVar25 ^ uVar35 + uVar27;
      uVar17 = uVar17 ^ uVar18 + uVar28;
      uVar16 = uVar16 ^ uVar34 + uVar29;
      uVar3 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar14 = uVar14 ^ uVar15 + uVar32;
      uVar4 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar5 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar31 = uVar3 + uVar31;
      iVar7 = iVar7 + -1;
      uVar33 = uVar4 + uVar33;
      uVar12 = uVar5 + uVar12;
      uVar25 = uVar31 ^ uVar27;
      uVar17 = uVar33 ^ uVar28;
      uVar16 = uVar12 ^ uVar29;
      uVar13 = uVar14 + uVar13;
      uVar6 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar25 = uVar13 ^ uVar32;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar35 = uVar6 + uVar35 + uVar27;
      uVar18 = uVar17 + uVar18 + uVar28;
      uVar34 = uVar16 + uVar34 + uVar29;
      uVar15 = uVar25 + uVar15 + uVar32;
      uVar3 = uVar35 ^ uVar3;
      uVar4 = uVar18 ^ uVar4;
      uVar5 = uVar34 ^ uVar5;
      uVar32 = uVar3 >> 0x18 | uVar3 << 8;
      uVar14 = uVar15 ^ uVar14;
      uVar28 = uVar4 >> 0x18 | uVar4 << 8;
      uVar29 = uVar5 >> 0x18 | uVar5 << 8;
      uVar14 = uVar14 >> 0x18 | uVar14 << 8;
      uVar31 = uVar32 + uVar31;
      uVar33 = uVar28 + uVar33;
      uVar12 = uVar29 + uVar12;
      uVar6 = uVar31 ^ uVar6;
      uVar17 = uVar33 ^ uVar17;
      uVar16 = uVar12 ^ uVar16;
      uVar13 = uVar14 + uVar13;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar25 = uVar13 ^ uVar25;
      uVar27 = uVar6 >> 0x19 | uVar6 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar35 = uVar17 + uVar35;
      uVar18 = uVar16 + uVar18;
      uVar34 = uVar25 + uVar34;
      uVar15 = uVar15 + uVar27;
      uVar14 = uVar14 ^ uVar35;
      uVar32 = uVar18 ^ uVar32;
      uVar28 = uVar34 ^ uVar28;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar29 = uVar15 ^ uVar29;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar12 = uVar14 + uVar12;
      uVar13 = uVar32 + uVar13;
      uVar31 = uVar28 + uVar31;
      uVar17 = uVar12 ^ uVar17;
      uVar33 = uVar29 + uVar33;
      uVar16 = uVar13 ^ uVar16;
      uVar25 = uVar31 ^ uVar25;
      uVar3 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar27 = uVar33 ^ uVar27;
      uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar35 = uVar3 + uVar35;
      uVar18 = uVar4 + uVar18;
      uVar34 = uVar5 + uVar34;
      uVar15 = uVar27 + uVar15;
      uVar14 = uVar35 ^ uVar14;
      uVar32 = uVar18 ^ uVar32;
      uVar28 = uVar34 ^ uVar28;
      uVar14 = uVar14 >> 0x18 | uVar14 << 8;
      uVar29 = uVar15 ^ uVar29;
      uVar25 = uVar32 >> 0x18 | uVar32 << 8;
      uVar17 = uVar28 >> 0x18 | uVar28 << 8;
      uVar16 = uVar29 >> 0x18 | uVar29 << 8;
      uVar12 = uVar14 + uVar12;
      uVar13 = uVar25 + uVar13;
      uVar31 = uVar17 + uVar31;
      uVar3 = uVar12 ^ uVar3;
      uVar33 = uVar16 + uVar33;
      uVar4 = uVar13 ^ uVar4;
      uVar5 = uVar31 ^ uVar5;
      uVar28 = uVar3 >> 0x19 | uVar3 << 7;
      uVar27 = uVar33 ^ uVar27;
      uVar29 = uVar4 >> 0x19 | uVar4 << 7;
      uVar32 = uVar5 >> 0x19 | uVar5 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
    } while (iVar7 != 0);
    iVar7 = uVar35 + 0x61707865;
    bStack_ef = (byte)((uint)iVar7 >> 8) ^ 0xf7;
    bStack_f0 = (byte)iVar7 ^ 0xdb;
    bStack_ee = (byte)((uint)iVar7 >> 0x10) ^ 0x62;
    bStack_ed = (byte)((uint)iVar7 >> 0x18) ^ 0x43;
    bStack_ec = (byte)(uVar18 + 0x646e) ^ 0xb8;
    bStack_eb = (byte)(uVar18 + 0x646e >> 8) ^ 0x75;
    puStack_e0 = (undefined1 *)&puStack_80;
    if (*(long *)(lVar11 + 0x28) == lStack_e8) {
      puStack_e0 = (undefined1 *)&puStack_80;
      FUN_001f47d0(&bStack_f0);
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00779880 to 00779933 has its CatchHandler @ 00779934 */
  plVar8 = (long *)FUN_00860984((long)param_3 * 8);
  uVar22 = (long)param_3 * 8 - 8;
  *param_1 = (long)plVar8;
  param_1[1] = (long)plVar8;
  param_1[2] = (long)(plVar8 + (long)param_3);
  plVar19 = param_2;
  if ((0x17 < uVar22) && (0x1f < (ulong)((long)plVar8 - (long)param_2))) {
    plVar19 = plVar8 + 2;
    plVar24 = param_2 + 2;
    uVar22 = (uVar22 >> 3) + 1;
    uVar26 = uVar22 & 0x3ffffffffffffffc;
    uVar30 = uVar22 & 0x3ffffffffffffffc;
    plVar8 = plVar8 + uVar26;
    do {
      plVar23 = plVar24 + -1;
      lVar11 = plVar24[-2];
      lVar38 = plVar24[1];
      lVar37 = *plVar24;
      uVar30 = uVar30 - 4;
      plVar24 = plVar24 + 4;
      plVar19[-1] = *plVar23;
      plVar19[-2] = lVar11;
      plVar19[1] = lVar38;
      *plVar19 = lVar37;
      plVar19 = plVar19 + 4;
    } while (uVar30 != 0);
    plVar19 = param_2 + uVar26;
    plVar24 = plVar8;
    if (uVar22 == uVar26) goto LAB_00779918;
  }
  plVar23 = plVar8;
  do {
    plVar20 = plVar19 + 1;
    *plVar23 = *plVar19;
    plVar19 = plVar20;
    plVar24 = plVar23 + 1;
    plVar23 = plVar23 + 1;
  } while (plVar20 != param_2 + (long)param_3);
LAB_00779918:
  param_1[1] = (long)plVar24;
  return plVar8;
}

