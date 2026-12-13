// function: FUN_005d4660
// address: 0x5d4660
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005d4660(long *param_1,ulong param_2,undefined1 *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long *plVar14;
  long *extraout_x0;
  long *extraout_x0_00;
  long *extraout_x0_01;
  long lVar15;
  long *plVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  byte *pbVar25;
  ulong uVar26;
  long *plVar27;
  uint uVar28;
  long lVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  byte *__ptr;
  ulong uVar33;
  uint uVar34;
  uint uVar35;
  ulong uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  byte *pbVar40;
  uint uVar41;
  undefined1 auVar42 [16];
  ulong uStack_120;
  ulong uStack_118;
  ulong uStack_110;
  ulong uStack_108;
  undefined1 uStack_100;
  long lStack_f0;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  __ptr = (byte *)*param_1;
  plVar16 = param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * -0x71c71c71c71c71c7) < param_2) {
    if (0x38e38e38e38e38e < param_2) {
      auVar42 = FUN_005eaf5c(param_1);
      lVar18 = auVar42._8_8_;
      plVar16 = auVar42._0_8_;
      pcStack_78 = FUN_005d47f4;
      *plVar16 = 0;
      plVar16[1] = 0;
      plVar16[2] = 0;
      if (lVar18 == 0) {
        return plVar16;
      }
      if (-1 < lVar18) {
        lVar29 = (lVar18 - 1U >> 6) + 1;
        puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
        lVar15 = FUN_00860984(lVar29 * 8);
        uVar6 = *param_3;
        *plVar16 = lVar15;
        plVar16[1] = 0;
        plVar16[2] = lVar29;
        plVar16 = (long *)FUN_00542904(plVar16,lVar18,uVar6);
        return plVar16;
      }
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
      auVar42 = FUN_00542a88(plVar16);
      pcStack_d8 = FUN_005d4870;
      lVar18 = tpidr_el0;
      lStack_f0 = *(long *)(lVar18 + 0x28);
      uVar36 = auVar42._0_8_[1];
      if (uVar36 != 0) {
        uVar26 = uVar36 - 1;
        uVar28 = *auVar42._8_8_;
        uVar19 = (ulong)uVar28;
        uVar34 = (uint)uVar36;
        if ((uVar36 & uVar26) == 0) {
          uVar33 = (ulong)(uVar34 - 1 & uVar28);
        }
        else {
          uVar33 = uVar19;
          if (uVar36 <= uVar19) {
            uVar30 = 0;
            if (uVar34 != 0) {
              uVar30 = uVar28 / uVar34;
            }
            uVar33 = (ulong)(uVar28 - uVar30 * uVar34);
          }
        }
        plVar16 = *(long **)(*auVar42._0_8_ + uVar33 * 8);
        if ((plVar16 != (long *)0x0) && (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
          if ((uVar36 & uVar26) == 0) {
            do {
              if (plVar16[1] == uVar19) {
                if (*(uint *)(plVar16 + 2) == uVar28) goto LAB_005d4d24;
              }
              else if ((plVar16[1] & uVar26) != uVar33) break;
              plVar16 = (long *)*plVar16;
            } while (plVar16 != (long *)0x0);
          }
          else {
            do {
              uVar26 = plVar16[1];
              if (uVar26 == uVar19) {
                if (*(uint *)(plVar16 + 2) == uVar28) goto LAB_005d4d24;
              }
              else {
                if (uVar36 <= uVar26) {
                  uVar12 = 0;
                  if (uVar36 != 0) {
                    uVar12 = uVar26 / uVar36;
                  }
                  uVar26 = uVar26 - uVar12 * uVar36;
                }
                if (uVar26 != uVar33) break;
              }
              plVar16 = (long *)*plVar16;
            } while (plVar16 != (long *)0x0);
          }
        }
      }
      uVar13 = 0;
      uStack_100 = 0;
      uVar39 = 0x3320646e;
      uVar32 = 0x52f375de;
      uVar17 = 0x7b03ee4a;
      uVar31 = 0x4bee3988;
      uVar34 = 0xc25665ba;
      uVar28 = 0x754a8186;
      uVar37 = 0x79622d32;
      uVar30 = 0xf4dac623;
      uVar35 = 0xbbe22926;
      uVar41 = 0x61707865;
      uVar23 = 0x1238e50e;
      uVar38 = 0x99a76aca;
      uVar21 = 0x93ad20e9;
      uVar22 = 0x57;
      iVar24 = 10;
      uVar20 = 0x6b206574;
      do {
        uVar13 = uVar13 ^ uVar41 + uVar35;
        uVar38 = uVar38 ^ uVar39 + uVar31;
        uVar32 = uVar32 ^ uVar37 + uVar23;
        uVar8 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar22 = uVar22 ^ uVar20 + uVar21;
        uVar9 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar10 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar34 = uVar8 + uVar34;
        iVar24 = iVar24 + -1;
        uVar17 = uVar9 + uVar17;
        uVar28 = uVar10 + uVar28;
        uVar13 = uVar34 ^ uVar35;
        uVar30 = uVar22 + uVar30;
        uVar38 = uVar17 ^ uVar31;
        uVar11 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar13 = uVar30 ^ uVar21;
        uVar32 = uVar28 ^ uVar23;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar41 = uVar11 + uVar41 + uVar35;
        uVar39 = uVar38 + uVar39 + uVar31;
        uVar8 = uVar41 ^ uVar8;
        uVar20 = uVar13 + uVar20 + uVar21;
        uVar37 = uVar32 + uVar37 + uVar23;
        uVar9 = uVar39 ^ uVar9;
        uVar23 = uVar8 >> 0x18 | uVar8 << 8;
        uVar22 = uVar20 ^ uVar22;
        uVar10 = uVar37 ^ uVar10;
        uVar31 = uVar9 >> 0x18 | uVar9 << 8;
        uVar22 = uVar22 >> 0x18 | uVar22 << 8;
        uVar21 = uVar10 >> 0x18 | uVar10 << 8;
        uVar34 = uVar23 + uVar34;
        uVar17 = uVar31 + uVar17;
        uVar30 = uVar22 + uVar30;
        uVar28 = uVar21 + uVar28;
        uVar38 = uVar17 ^ uVar38;
        uVar13 = uVar30 ^ uVar13;
        uVar11 = uVar34 ^ uVar11;
        uVar32 = uVar28 ^ uVar32;
        uVar38 = uVar38 >> 0x19 | uVar38 << 7;
        uVar13 = uVar13 >> 0x19 | uVar13 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar35 = uVar11 >> 0x19 | uVar11 << 7;
        uVar41 = uVar38 + uVar41;
        uVar37 = uVar13 + uVar37;
        uVar39 = uVar32 + uVar39;
        uVar20 = uVar20 + uVar35;
        uVar22 = uVar22 ^ uVar41;
        uVar31 = uVar37 ^ uVar31;
        uVar23 = uVar39 ^ uVar23;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar21 = uVar20 ^ uVar21;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar28 = uVar22 + uVar28;
        uVar34 = uVar31 + uVar34;
        uVar30 = uVar23 + uVar30;
        uVar38 = uVar28 ^ uVar38;
        uVar13 = uVar34 ^ uVar13;
        uVar17 = uVar21 + uVar17;
        uVar32 = uVar30 ^ uVar32;
        uVar8 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar35 = uVar17 ^ uVar35;
        uVar9 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar10 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar41 = uVar8 + uVar41;
        uVar37 = uVar9 + uVar37;
        uVar39 = uVar10 + uVar39;
        uVar20 = uVar35 + uVar20;
        uVar22 = uVar41 ^ uVar22;
        uVar31 = uVar37 ^ uVar31;
        uVar23 = uVar39 ^ uVar23;
        uVar22 = uVar22 >> 0x18 | uVar22 << 8;
        uVar21 = uVar20 ^ uVar21;
        uVar38 = uVar31 >> 0x18 | uVar31 << 8;
        uVar13 = uVar23 >> 0x18 | uVar23 << 8;
        uVar32 = uVar21 >> 0x18 | uVar21 << 8;
        uVar28 = uVar22 + uVar28;
        uVar34 = uVar38 + uVar34;
        uVar30 = uVar13 + uVar30;
        uVar8 = uVar28 ^ uVar8;
        uVar9 = uVar34 ^ uVar9;
        uVar17 = uVar32 + uVar17;
        uVar10 = uVar30 ^ uVar10;
        uVar31 = uVar8 >> 0x19 | uVar8 << 7;
        uVar35 = uVar17 ^ uVar35;
        uVar23 = uVar10 >> 0x19 | uVar10 << 7;
        uVar21 = uVar9 >> 0x19 | uVar9 << 7;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      } while (iVar24 != 0);
      iVar24 = uVar39 + 0x3320646e;
      iVar2 = uVar31 + 0x4bee3988;
      iVar3 = uVar21 + 0x93ad20e9;
      iVar4 = uVar20 + 0x6b206574;
      uStack_110 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar35 + 0xbbe22926)))) ^
                   0x39b3456db978cfbd;
      uStack_108 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uVar23 + 0x1238e50e)))) ^
                   0xce9d59ec0721c5da;
      uStack_120 = CONCAT17((char)((uint)iVar24 >> 0x18),
                            CONCAT16((char)((uint)iVar24 >> 0x10),
                                     CONCAT15((char)((uint)iVar24 >> 8),
                                              CONCAT14((char)iVar24,uVar41 + 0x61707865)))) ^
                   0x2e9a5aebf558ac11;
      uStack_118 = CONCAT17((char)((uint)iVar4 >> 0x18),
                            CONCAT16((char)((uint)iVar4 >> 0x10),
                                     CONCAT15((char)((uint)iVar4 >> 8),
                                              CONCAT14((char)iVar4,uVar37 + 0x79622d32)))) ^
                   0x70a36ced52123095;
      puStack_e0 = (undefined1 *)&puStack_80;
      if (*(long *)(lVar18 + 0x28) == lStack_f0) {
        puStack_e0 = (undefined1 *)&puStack_80;
        FUN_00268bc0(&uStack_120);
      }
      goto LAB_005d587c;
    }
    pbVar40 = (byte *)param_1[1];
    plVar14 = (long *)FUN_00860984(param_2 * 0x48);
    lVar18 = (long)pbVar40 - (long)__ptr;
    plVar16 = plVar14;
    if (lVar18 != 0) {
      pbVar25 = __ptr;
      plVar27 = plVar14;
      do {
        lVar15 = *(long *)(pbVar25 + 8);
        lVar29 = *(long *)pbVar25;
        plVar27[2] = *(long *)(pbVar25 + 0x10);
        plVar27[1] = lVar15;
        *plVar27 = lVar29;
        lVar29 = *(long *)(pbVar25 + 0x18);
        pbVar25[8] = 0;
        pbVar25[9] = 0;
        pbVar25[10] = 0;
        pbVar25[0xb] = 0;
        pbVar25[0xc] = 0;
        pbVar25[0xd] = 0;
        pbVar25[0xe] = 0;
        pbVar25[0xf] = 0;
        pbVar25[0x10] = 0;
        pbVar25[0x11] = 0;
        pbVar25[0x12] = 0;
        pbVar25[0x13] = 0;
        pbVar25[0x14] = 0;
        pbVar25[0x15] = 0;
        pbVar25[0x16] = 0;
        pbVar25[0x17] = 0;
        pbVar25[0] = 0;
        pbVar25[1] = 0;
        pbVar25[2] = 0;
        pbVar25[3] = 0;
        pbVar25[4] = 0;
        pbVar25[5] = 0;
        pbVar25[6] = 0;
        pbVar25[7] = 0;
        *(byte *)(plVar27 + 4) = pbVar25[0x20];
        plVar27[3] = lVar29;
        lVar15 = *(long *)(pbVar25 + 0x30);
        lVar29 = *(long *)(pbVar25 + 0x28);
        plVar27[7] = *(long *)(pbVar25 + 0x38);
        plVar27[6] = lVar15;
        plVar27[5] = lVar29;
        pbVar1 = pbVar25 + 0x42;
        uVar7 = *(undefined2 *)(pbVar25 + 0x40);
        pbVar25[0x30] = 0;
        pbVar25[0x31] = 0;
        pbVar25[0x32] = 0;
        pbVar25[0x33] = 0;
        pbVar25[0x34] = 0;
        pbVar25[0x35] = 0;
        pbVar25[0x36] = 0;
        pbVar25[0x37] = 0;
        pbVar25[0x38] = 0;
        pbVar25[0x39] = 0;
        pbVar25[0x3a] = 0;
        pbVar25[0x3b] = 0;
        pbVar25[0x3c] = 0;
        pbVar25[0x3d] = 0;
        pbVar25[0x3e] = 0;
        pbVar25[0x3f] = 0;
        pbVar25[0x28] = 0;
        pbVar25[0x29] = 0;
        pbVar25[0x2a] = 0;
        pbVar25[0x2b] = 0;
        pbVar25[0x2c] = 0;
        pbVar25[0x2d] = 0;
        pbVar25[0x2e] = 0;
        pbVar25[0x2f] = 0;
        pbVar25 = pbVar25 + 0x48;
        *(byte *)((long)plVar27 + 0x42) = *pbVar1;
        *(undefined2 *)(plVar27 + 8) = uVar7;
        plVar27 = plVar27 + 9;
      } while (pbVar25 != pbVar40);
      do {
        if ((__ptr[0x28] & 1) == 0) {
          bVar5 = *__ptr;
        }
        else {
          free(*(void **)(__ptr + 0x38));
          bVar5 = *__ptr;
          plVar16 = extraout_x0;
        }
        if ((bVar5 & 1) != 0) {
          free(*(void **)(__ptr + 0x10));
          plVar16 = extraout_x0_00;
        }
        __ptr = __ptr + 0x48;
      } while (__ptr != pbVar40);
      __ptr = (byte *)*param_1;
    }
    *param_1 = (long)plVar14;
    param_1[1] = (long)plVar14 + lVar18;
    param_1[2] = (long)(plVar14 + param_2 * 9);
    if (__ptr != (byte *)0x0) {
      free(__ptr);
      return extraout_x0_01;
    }
  }
  return plVar16;
LAB_005d4d24:
  puStack_e0 = (undefined1 *)&puStack_80;
  if (*(long *)(lVar18 + 0x28) == lStack_f0) {
    return plVar16 + 3;
  }
LAB_005d587c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

