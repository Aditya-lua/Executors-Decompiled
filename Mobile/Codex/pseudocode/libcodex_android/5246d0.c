// function: FUN_005246d0
// address: 0x5246d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_005246d0(undefined8 *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  long lVar11;
  int iVar12;
  void *pvVar13;
  void *extraout_x0;
  long lVar14;
  size_t __n;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  void *pvVar24;
  long *plVar25;
  ulong uVar26;
  ulong uVar27;
  long *plVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  char *pcVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  undefined1 auVar39 [12];
  ulong uStack_f0;
  size_t sStack_e8;
  void *pvStack_e0;
  ulong uStack_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  byte bStack_a8;
  byte bStack_a7;
  byte bStack_a6;
  undefined1 uStack_a5;
  long lStack_a0;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  if (param_2 == 0) {
    pvVar24 = (void *)*param_1;
    *param_1 = 0;
    pvVar13 = (void *)0x0;
    if (pvVar24 != (void *)0x0) {
      free(pvVar24);
      pvVar13 = extraout_x0;
    }
    param_1[1] = 0;
    return pvVar13;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar13 = (void *)FUN_00860984(param_2 << 3);
    pvVar24 = (void *)*param_1;
    *param_1 = pvVar13;
    if (pvVar24 != (void *)0x0) {
      free(pvVar24);
      pvVar13 = (void *)*param_1;
    }
    param_1[1] = param_2;
    pvVar24 = memset(pvVar13,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar25 = (long *)*param_1;
    if (plVar25 != (long *)0x0) {
      uVar27 = param_2 - 1;
      uVar26 = plVar25[1];
      if ((param_2 & uVar27) == 0) {
        *(undefined8 **)((long)pvVar13 + (uVar26 & uVar27) * 8) = param_1;
        uVar26 = uVar26 & uVar27;
        while (plVar28 = (long *)*plVar25, plVar28 != (long *)0x0) {
          uVar29 = plVar28[1] & uVar27;
          if (uVar29 == uVar26) {
            plVar25 = plVar28;
          }
          else if (*(long *)((long)pvVar13 + uVar29 * 8) == 0) {
            *(long **)((long)pvVar13 + uVar29 * 8) = plVar25;
            plVar25 = plVar28;
            uVar26 = uVar29;
          }
          else {
            *plVar25 = *plVar28;
            *plVar28 = **(long **)((long)pvVar13 + uVar29 * 8);
            **(undefined8 **)((long)pvVar13 + uVar29 * 8) = plVar28;
          }
        }
      }
      else {
        if (param_2 <= uVar26) {
          uVar27 = 0;
          if (param_2 != 0) {
            uVar27 = uVar26 / param_2;
          }
          uVar26 = uVar26 - uVar27 * param_2;
        }
        *(undefined8 **)((long)pvVar13 + uVar26 * 8) = param_1;
        for (plVar28 = (long *)*plVar25; plVar28 != (long *)0x0; plVar28 = (long *)*plVar28) {
          uVar27 = plVar28[1];
          if (param_2 <= uVar27) {
            uVar29 = 0;
            if (param_2 != 0) {
              uVar29 = uVar27 / param_2;
            }
            uVar27 = uVar27 - uVar29 * param_2;
          }
          if (uVar27 != uVar26) {
            if (*(long *)((long)pvVar13 + uVar27 * 8) == 0) {
              *(long **)((long)pvVar13 + uVar27 * 8) = plVar25;
              uVar26 = uVar27;
            }
            else {
              *plVar25 = *plVar28;
              *plVar28 = **(undefined8 **)((long)pvVar13 + uVar27 * 8);
              **(long **)((long)pvVar13 + uVar27 * 8) = (long)plVar28;
              plVar28 = plVar25;
            }
          }
          plVar25 = plVar28;
        }
      }
    }
    return pvVar24;
  }
  auVar39 = FUN_00266a44();
  lVar14 = auVar39._0_8_;
  pcStack_88 = FUN_00524878;
  lVar11 = tpidr_el0;
  lStack_a0 = *(long *)(lVar11 + 0x28);
  pcVar32 = *(char **)(*(long *)(lVar14 + 8) + 0x80);
  if ((pcVar32 != (char *)0x0) &&
     (sVar10 = *(short *)(lVar14 + 0xda) + -1, *(short *)(lVar14 + 0xda) = sVar10, sVar10 == 0)) {
    *(undefined2 *)(lVar14 + 0xda) = 0x100;
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    if (*pcVar32 != '\x01') goto LAB_00524ce4;
LAB_00525a88:
    uVar15 = FUN_0085b1e0(1);
    if (*(long *)(lVar11 + 0x28) == lStack_a0) {
      uVar15 = FUN_0085b3c8(uVar15,&PTR_PTR_0086f068,0);
      if ((uStack_f0 & 1) != 0) {
        free(pvStack_e0);
      }
      if (*(long *)(lVar11 + 0x28) == lStack_a0) {
        FUN_0085cbfc(uVar15);
      }
    }
    goto LAB_00525aec;
  }
LAB_00524ce4:
  uVar26 = *(ulong *)(lVar14 + 0xb0);
  uVar27 = *(ulong *)(*(long *)(lVar14 + 8) + 0x58);
  if (uVar26 < uVar27) {
    *(ulong *)(lVar14 + 0xb0) = uVar26 + 1;
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
  }
  else {
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    if ((*(byte *)(lVar14 + 0xb8) & 1) == 0) {
      uVar23 = 0;
      uVar20 = 0x93ad20e9;
      uVar21 = 0x7b03ee4a;
      uVar34 = 0xbbe22926;
      uVar31 = 0x4bee3988;
      uVar30 = 0x1238e50e;
      uVar18 = 0xc25665ba;
      uVar38 = 0x61707865;
      uVar37 = 0x3320646e;
      uVar22 = 0x21;
      uVar33 = 0x654107f7;
      uVar36 = 0x7fd738be;
      uVar16 = 0x754a8186;
      uVar19 = 0xf4dac623;
      iVar12 = 10;
      uVar35 = 0x79622d32;
      uVar17 = 0x6b206574;
      uStack_a5 = 0;
      do {
        uVar23 = uVar23 ^ uVar38 + uVar34;
        uVar36 = uVar36 ^ uVar37 + uVar31;
        uVar33 = uVar33 ^ uVar35 + uVar30;
        uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar22 = uVar22 ^ uVar17 + uVar20;
        uVar7 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar8 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar18 = uVar6 + uVar18;
        iVar12 = iVar12 + -1;
        uVar21 = uVar7 + uVar21;
        uVar16 = uVar8 + uVar16;
        uVar23 = uVar18 ^ uVar34;
        uVar36 = uVar21 ^ uVar31;
        uVar19 = uVar22 + uVar19;
        uVar33 = uVar16 ^ uVar30;
        uVar9 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar23 = uVar19 ^ uVar20;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar38 = uVar9 + uVar38 + uVar34;
        uVar37 = uVar36 + uVar37 + uVar31;
        uVar35 = uVar33 + uVar35 + uVar30;
        uVar17 = uVar23 + uVar17 + uVar20;
        uVar6 = uVar38 ^ uVar6;
        uVar7 = uVar37 ^ uVar7;
        uVar8 = uVar35 ^ uVar8;
        uVar31 = uVar6 >> 0x18 | uVar6 << 8;
        uVar22 = uVar17 ^ uVar22;
        uVar20 = uVar7 >> 0x18 | uVar7 << 8;
        uVar34 = uVar8 >> 0x18 | uVar8 << 8;
        uVar30 = uVar22 >> 0x18 | uVar22 << 8;
        uVar18 = uVar31 + uVar18;
        uVar21 = uVar20 + uVar21;
        uVar16 = uVar34 + uVar16;
        uVar9 = uVar18 ^ uVar9;
        uVar36 = uVar21 ^ uVar36;
        uVar19 = uVar30 + uVar19;
        uVar33 = uVar16 ^ uVar33;
        uVar23 = uVar19 ^ uVar23;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar22 = uVar9 >> 0x19 | uVar9 << 7;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
        uVar38 = uVar36 + uVar38;
        uVar37 = uVar33 + uVar37;
        uVar35 = uVar23 + uVar35;
        uVar17 = uVar17 + uVar22;
        uVar30 = uVar30 ^ uVar38;
        uVar31 = uVar37 ^ uVar31;
        uVar20 = uVar35 ^ uVar20;
        uVar34 = uVar17 ^ uVar34;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar16 = uVar30 + uVar16;
        uVar19 = uVar31 + uVar19;
        uVar18 = uVar20 + uVar18;
        uVar21 = uVar34 + uVar21;
        uVar36 = uVar16 ^ uVar36;
        uVar33 = uVar19 ^ uVar33;
        uVar23 = uVar18 ^ uVar23;
        uVar22 = uVar21 ^ uVar22;
        uVar6 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar7 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar8 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar9 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar38 = uVar6 + uVar38;
        uVar37 = uVar7 + uVar37;
        uVar35 = uVar8 + uVar35;
        uVar17 = uVar9 + uVar17;
        uVar30 = uVar38 ^ uVar30;
        uVar31 = uVar37 ^ uVar31;
        uVar20 = uVar35 ^ uVar20;
        uVar34 = uVar17 ^ uVar34;
        uVar22 = uVar30 >> 0x18 | uVar30 << 8;
        uVar23 = uVar31 >> 0x18 | uVar31 << 8;
        uVar36 = uVar20 >> 0x18 | uVar20 << 8;
        uVar33 = uVar34 >> 0x18 | uVar34 << 8;
        uVar16 = uVar22 + uVar16;
        uVar19 = uVar23 + uVar19;
        uVar18 = uVar36 + uVar18;
        uVar21 = uVar33 + uVar21;
        uVar6 = uVar16 ^ uVar6;
        uVar7 = uVar19 ^ uVar7;
        uVar8 = uVar18 ^ uVar8;
        uVar9 = uVar21 ^ uVar9;
        uVar31 = uVar6 >> 0x19 | uVar6 << 7;
        uVar30 = uVar7 >> 0x19 | uVar7 << 7;
        uVar20 = uVar8 >> 0x19 | uVar8 << 7;
        uVar34 = uVar9 >> 0x19 | uVar9 << 7;
      } while (iVar12 != 0);
      iVar12 = uVar37 + 0x3320646e;
      iVar1 = uVar31 + 0x4bee3988;
      iVar2 = uVar20 + 0x93ad20e9;
      iVar3 = uVar21 + 0x7b03ee4a;
      iVar4 = uVar16 + 0x754a8186;
      bStack_a7 = (byte)((uint)iVar4 >> 8) ^ 0xf5;
      iVar5 = uVar17 + 0x6b206574;
      bStack_a8 = (byte)iVar4 ^ 0xb2;
      uStack_d0 = CONCAT17((char)((uint)iVar12 >> 0x18),
                           CONCAT16((char)((uint)iVar12 >> 0x10),
                                    CONCAT15((char)((uint)iVar12 >> 8),
                                             CONCAT14((char)iVar12,uVar38 + 0x61707865)))) ^
                  0xdadf1e8f957b6082;
      uStack_c8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                           CONCAT16((char)((uint)iVar5 >> 0x10),
                                    CONCAT15((char)((uint)iVar5 >> 8),
                                             CONCAT14((char)iVar5,uVar35 + 0x79622d32)))) ^
                  0x560c79f0dbb8d1d6;
      uStack_c0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                           CONCAT16((char)((uint)iVar1 >> 0x10),
                                    CONCAT15((char)((uint)iVar1 >> 8),
                                             CONCAT14((char)iVar1,uVar34 + 0xbbe22926)))) ^
                  0x4f2e24c6b5c85a89;
      uStack_b8 = uVar30 + 0x1238e50e ^ 0x4f4f0f41;
      uStack_b4 = (uint)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                  CONCAT16((char)((uint)iVar2 >> 0x10),
                                           CONCAT15((char)((uint)iVar2 >> 8),
                                                    CONCAT14((char)iVar2,uVar30 + 0x1238e50e)))) >>
                        0x20) ^ 0xed89d61b;
      uStack_b0 = uVar18 + 0xc25665ba ^ 0x281614eb;
      uStack_ac = (uint)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                  CONCAT16((char)((uint)iVar3 >> 0x10),
                                           CONCAT15((char)((uint)iVar3 >> 8),
                                                    CONCAT14((char)iVar3,uVar18 + 0xc25665ba)))) >>
                        0x20) ^ 0x2d9f2b45;
      bStack_a6 = (byte)((uint)iVar4 >> 0x10) ^ 0xd6;
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      __n = strlen((char *)&uStack_d0);
      if (0xfffffffffffffff7 < __n) {
        if (*(long *)(lVar11 + 0x28) != lStack_a0) goto LAB_00525aec;
        FUN_001f3b50(&uStack_f0);
        goto LAB_00525a88;
      }
      if (__n < 0x17) {
        pvVar13 = (void *)((ulong)&uStack_f0 | 1);
        uStack_f0 = CONCAT71(uStack_f0._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_005259dc;
      }
      else {
        uVar29 = 0x19;
        if ((__n | 7) != 0x17) {
          uVar29 = (__n | 7) + 1;
        }
        pvVar13 = (void *)FUN_00860984(uVar29);
        uStack_f0 = uVar29 | 1;
        sStack_e8 = __n;
        pvStack_e0 = pvVar13;
LAB_005259dc:
        memcpy(pvVar13,&uStack_d0,__n);
      }
      *(undefined1 *)((long)pvVar13 + __n) = 0;
      FUN_005231d8(lVar14,2,&uStack_f0,auVar39._8_4_,0xffffffff);
      if ((uStack_f0 & 1) != 0) {
        free(pvStack_e0);
      }
      *(undefined1 *)(lVar14 + 0xb8) = 1;
    }
  }
  if (*(long *)(lVar11 + 0x28) == lStack_a0) {
    return (void *)(ulong)(uVar26 < uVar27);
  }
LAB_00525aec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

