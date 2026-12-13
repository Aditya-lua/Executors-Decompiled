// function: FUN_003190f0
// address: 0x3190f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_003190f0(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  undefined8 *extraout_x0;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  void *__ptr;
  long *plVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  uint uVar23;
  ulong uVar24;
  undefined8 *puVar25;
  uint uVar26;
  ulong uVar27;
  uint uVar28;
  long *plVar29;
  uint uVar30;
  ulong uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  long lVar36;
  undefined8 uVar37;
  undefined8 uVar38;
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
  
  if (param_2 == 0) {
    pvVar9 = (void *)*param_1;
    *param_1 = 0;
    puVar10 = (undefined8 *)0x0;
    if (pvVar9 != (void *)0x0) {
      free(pvVar9);
      puVar10 = extraout_x0;
    }
    param_1[1] = 0;
    return puVar10;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar9 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar9;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar9 = (void *)*param_1;
    }
    param_1[1] = param_2;
    puVar10 = memset(pvVar9,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar20 = (long *)*param_1;
    if (plVar20 != (long *)0x0) {
      uVar27 = param_2 - 1;
      uVar24 = plVar20[1];
      if ((param_2 & uVar27) == 0) {
        *(undefined8 **)((long)pvVar9 + (uVar24 & uVar27) * 8) = param_1;
        uVar24 = uVar24 & uVar27;
        while (plVar29 = (long *)*plVar20, plVar29 != (long *)0x0) {
          uVar31 = plVar29[1] & uVar27;
          if (uVar31 == uVar24) {
            plVar20 = plVar29;
          }
          else if (*(long *)((long)pvVar9 + uVar31 * 8) == 0) {
            *(long **)((long)pvVar9 + uVar31 * 8) = plVar20;
            plVar20 = plVar29;
            uVar24 = uVar31;
          }
          else {
            *plVar20 = *plVar29;
            *plVar29 = **(long **)((long)pvVar9 + uVar31 * 8);
            **(undefined8 **)((long)pvVar9 + uVar31 * 8) = plVar29;
          }
        }
      }
      else {
        if (param_2 <= uVar24) {
          uVar27 = 0;
          if (param_2 != 0) {
            uVar27 = uVar24 / param_2;
          }
          uVar24 = uVar24 - uVar27 * param_2;
        }
        *(undefined8 **)((long)pvVar9 + uVar24 * 8) = param_1;
        for (plVar29 = (long *)*plVar20; plVar29 != (long *)0x0; plVar29 = (long *)*plVar29) {
          uVar27 = plVar29[1];
          if (param_2 <= uVar27) {
            uVar31 = 0;
            if (param_2 != 0) {
              uVar31 = uVar27 / param_2;
            }
            uVar27 = uVar27 - uVar31 * param_2;
          }
          if (uVar27 != uVar24) {
            if (*(long *)((long)pvVar9 + uVar27 * 8) == 0) {
              *(long **)((long)pvVar9 + uVar27 * 8) = plVar20;
              uVar24 = uVar27;
            }
            else {
              *plVar20 = *plVar29;
              *plVar29 = **(undefined8 **)((long)pvVar9 + uVar27 * 8);
              **(long **)((long)pvVar9 + uVar27 * 8) = (long)plVar29;
              plVar29 = plVar20;
            }
          }
          plVar20 = plVar29;
        }
      }
    }
    return puVar10;
  }
  auVar39 = FUN_00266a44();
  puVar10 = auVar39._8_8_;
  plVar20 = auVar39._0_8_;
  pcStack_78 = FUN_00319298;
  lVar36 = plVar20[1] - *plVar20;
  uVar24 = (lVar36 >> 4) + 1;
  if (uVar24 >> 0x3c == 0) {
    uVar31 = plVar20[2] - *plVar20;
    uVar27 = (long)uVar31 >> 3;
    if (uVar27 <= uVar24) {
      uVar27 = uVar24;
    }
    if (0x7fffffffffffffef < uVar31) {
      uVar27 = 0xfffffffffffffff;
    }
    puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
    if (uVar27 >> 0x3c == 0) {
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
      lVar11 = FUN_00860984(uVar27 * 0x10);
      uVar38 = puVar10[1];
      uVar37 = *puVar10;
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar1 = (undefined8 *)(lVar11 + lVar36);
      puVar10 = (undefined8 *)*plVar20;
      puVar3 = (undefined8 *)plVar20[1];
      puVar2 = (undefined8 *)((long)puVar1 + ((long)puVar10 - (long)puVar3));
      puVar1[1] = uVar38;
      *puVar1 = uVar37;
      if ((long)puVar10 - (long)puVar3 != 0) {
        puVar21 = puVar10;
        puVar25 = puVar2;
        do {
          uVar37 = *puVar21;
          puVar25[1] = puVar21[1];
          *puVar25 = uVar37;
          puVar22 = puVar21 + 2;
          *puVar21 = 0;
          puVar21[1] = 0;
          puVar21 = puVar22;
          puVar25 = puVar25 + 2;
        } while (puVar22 != puVar3);
        do {
          plVar29 = (long *)puVar10[1];
          if ((plVar29 != (long *)0x0) &&
             (lVar36 = FUN_0085c9a0(0xffffffffffffffff,plVar29 + 1), lVar36 == 0)) {
            (**(code **)(*plVar29 + 0x10))(plVar29);
            FUN_0081a3bc(plVar29);
          }
          puVar10 = puVar10 + 2;
        } while (puVar10 != puVar3);
        puVar10 = (undefined8 *)*plVar20;
      }
      *plVar20 = (long)puVar2;
      plVar20[1] = (long)(puVar1 + 2);
      plVar20[2] = lVar11 + uVar27 * 0x10;
      if (puVar10 != (undefined8 *)0x0) {
        free(puVar10);
      }
      return puVar1 + 2;
    }
  }
  else {
    puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
    FUN_003193d4(plVar20);
  }
  FUN_00266a44();
  pcStack_d8 = FUN_003193d4;
  lVar36 = tpidr_el0;
  lStack_e8 = *(long *)(lVar36 + 0x28);
  uVar23 = 0;
  uVar26 = 0xbbe22926;
  uVar28 = 0x4bee3988;
  uVar30 = 0x93ad20e9;
  uVar32 = 0x1238e50e;
  uVar33 = 0x7b03ee4a;
  uVar8 = 0xc25665ba;
  uVar35 = 0x79622d32;
  uVar18 = 0x3320646e;
  uVar17 = 0x4b4ccc87;
  uVar12 = 0x754a8186;
  uVar14 = 0x6d;
  iVar34 = 10;
  uVar15 = 0x6b206574;
  uVar16 = 0xd679aaee;
  uVar13 = 0xf4dac623;
  uStack_ea = 0;
  uVar19 = 0x61707865;
  do {
    uVar23 = uVar23 ^ uVar19 + uVar26;
    uVar17 = uVar17 ^ uVar18 + uVar28;
    uVar16 = uVar16 ^ uVar35 + uVar32;
    uVar4 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar14 = uVar14 ^ uVar15 + uVar30;
    uVar5 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar6 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar8 = uVar4 + uVar8;
    iVar34 = iVar34 + -1;
    uVar33 = uVar5 + uVar33;
    uVar12 = uVar6 + uVar12;
    uVar23 = uVar8 ^ uVar26;
    uVar17 = uVar33 ^ uVar28;
    uVar13 = uVar14 + uVar13;
    uVar16 = uVar12 ^ uVar32;
    uVar7 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar23 = uVar13 ^ uVar30;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar19 = uVar7 + uVar19 + uVar26;
    uVar18 = uVar17 + uVar18 + uVar28;
    uVar35 = uVar16 + uVar35 + uVar32;
    uVar15 = uVar23 + uVar15 + uVar30;
    uVar4 = uVar19 ^ uVar4;
    uVar5 = uVar18 ^ uVar5;
    uVar6 = uVar35 ^ uVar6;
    uVar32 = uVar4 >> 0x18 | uVar4 << 8;
    uVar14 = uVar15 ^ uVar14;
    uVar30 = uVar5 >> 0x18 | uVar5 << 8;
    uVar28 = uVar6 >> 0x18 | uVar6 << 8;
    uVar26 = uVar14 >> 0x18 | uVar14 << 8;
    uVar8 = uVar32 + uVar8;
    uVar33 = uVar30 + uVar33;
    uVar12 = uVar28 + uVar12;
    uVar7 = uVar8 ^ uVar7;
    uVar17 = uVar33 ^ uVar17;
    uVar13 = uVar26 + uVar13;
    uVar16 = uVar12 ^ uVar16;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar23 = uVar13 ^ uVar23;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar14 = uVar7 >> 0x19 | uVar7 << 7;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar19 = uVar17 + uVar19;
    uVar18 = uVar16 + uVar18;
    uVar35 = uVar23 + uVar35;
    uVar15 = uVar15 + uVar14;
    uVar26 = uVar26 ^ uVar19;
    uVar32 = uVar18 ^ uVar32;
    uVar30 = uVar35 ^ uVar30;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar28 = uVar15 ^ uVar28;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar12 = uVar26 + uVar12;
    uVar13 = uVar32 + uVar13;
    uVar8 = uVar30 + uVar8;
    uVar17 = uVar12 ^ uVar17;
    uVar33 = uVar28 + uVar33;
    uVar16 = uVar13 ^ uVar16;
    uVar23 = uVar8 ^ uVar23;
    uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar14 = uVar33 ^ uVar14;
    uVar5 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar6 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar7 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar19 = uVar4 + uVar19;
    uVar18 = uVar5 + uVar18;
    uVar35 = uVar6 + uVar35;
    uVar15 = uVar7 + uVar15;
    uVar26 = uVar19 ^ uVar26;
    uVar32 = uVar18 ^ uVar32;
    uVar30 = uVar35 ^ uVar30;
    uVar14 = uVar26 >> 0x18 | uVar26 << 8;
    uVar28 = uVar15 ^ uVar28;
    uVar23 = uVar32 >> 0x18 | uVar32 << 8;
    uVar17 = uVar30 >> 0x18 | uVar30 << 8;
    uVar16 = uVar28 >> 0x18 | uVar28 << 8;
    uVar12 = uVar14 + uVar12;
    uVar13 = uVar23 + uVar13;
    uVar8 = uVar17 + uVar8;
    uVar4 = uVar12 ^ uVar4;
    uVar33 = uVar16 + uVar33;
    uVar5 = uVar13 ^ uVar5;
    uVar6 = uVar8 ^ uVar6;
    uVar28 = uVar4 >> 0x19 | uVar4 << 7;
    uVar7 = uVar33 ^ uVar7;
    uVar32 = uVar5 >> 0x19 | uVar5 << 7;
    uVar30 = uVar6 >> 0x19 | uVar6 << 7;
    uVar26 = uVar7 >> 0x19 | uVar7 << 7;
  } while (iVar34 != 0);
  iVar34 = uVar19 + 0x61707865;
  bStack_ef = (byte)((uint)iVar34 >> 8) ^ 0x31;
  bStack_f0 = (byte)iVar34 ^ 0x48;
  bStack_ee = (byte)((uint)iVar34 >> 0x10) ^ 0x25;
  bStack_ed = (byte)((uint)iVar34 >> 0x18) ^ 0x87;
  bStack_ec = (byte)(uVar18 + 0x646e) ^ 0xfa;
  bStack_eb = (byte)(uVar18 + 0x646e >> 8) ^ 0x21;
  puStack_e0 = (undefined1 *)&puStack_80;
  if (*(long *)(lVar36 + 0x28) == lStack_e8) {
    puStack_e0 = (undefined1 *)&puStack_80;
    FUN_001f47d0(&bStack_f0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

