// function: FUN_006e0950
// address: 0x6e0950
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006e0950(undefined8 *param_1,uint param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long *extraout_x0;
  long *extraout_x0_00;
  void *pvVar12;
  long *plVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  long *plVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  void *extraout_x8;
  int iVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined8 *puVar33;
  uint uVar34;
  void *pvVar35;
  ulong uVar36;
  size_t sVar37;
  size_t __n;
  long lVar38;
  undefined4 *puVar39;
  ulong uVar40;
  uint *puVar41;
  int *piVar42;
  int *piVar43;
  uint *puVar44;
  long lVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [12];
  byte bStack_240;
  byte bStack_23f;
  byte bStack_23e;
  byte bStack_23d;
  byte bStack_23c;
  byte bStack_23b;
  undefined1 uStack_23a;
  long lStack_238;
  undefined1 *puStack_230;
  code *pcStack_228;
  undefined1 *puStack_1d0;
  code *pcStack_1c8;
  uint *puStack_1c0;
  int *piStack_1b8;
  long lStack_1b0;
  size_t sStack_1a8;
  void *pvStack_1a0;
  long *plStack_198;
  undefined8 uStack_190;
  long *plStack_188;
  undefined1 *puStack_180;
  code *pcStack_178;
  undefined1 *puStack_140;
  code *pcStack_138;
  uint *puStack_130;
  int *piStack_128;
  long lStack_120;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  uint *puStack_e0;
  uint *puStack_d8;
  long lStack_d0;
  undefined1 *puStack_a0;
  code *pcStack_98;
  uint *puStack_90;
  ulong uStack_88;
  long lStack_80;
  
  if ((int)param_2 < 0) {
    return (long *)0x0;
  }
  if (param_2 == *(uint *)*param_1) {
    return (long *)0x1;
  }
  uVar40 = (ulong)param_2;
  uVar9 = FUN_006c7738(param_1[1]);
  if ((uVar9 & 1) != 0) {
    return (long *)0x1;
  }
  if (param_2 < *(uint *)param_1[2]) {
    return (long *)0x0;
  }
  if (*(uint *)*param_1 < param_2) {
    return (long *)0x0;
  }
  puVar33 = (undefined8 *)param_1[3];
  puVar41 = (uint *)puVar33[1];
  if (puVar41 < (uint *)puVar33[2]) {
    puVar44 = puVar41 + 1;
    *puVar41 = param_2;
LAB_006e0a8c:
    puVar33[1] = puVar44;
    return (long *)0x1;
  }
  pvVar35 = (void *)*puVar33;
  sVar37 = (long)puVar41 - (long)pvVar35;
  lVar38 = (long)sVar37 >> 2;
  uVar9 = lVar38 + 1;
  if (uVar9 >> 0x3e == 0) {
    uVar36 = (long)puVar33[2] - (long)pvVar35;
    uVar25 = (long)uVar36 >> 1;
    if (uVar25 <= uVar9) {
      uVar25 = uVar9;
    }
    if (0x7ffffffffffffffb < uVar36) {
      uVar25 = 0x3fffffffffffffff;
    }
    if (uVar25 >> 0x3e == 0) {
      lVar10 = FUN_00860984(uVar25 * 4);
      puVar41 = (uint *)(lVar10 + sVar37);
      puVar44 = puVar41 + 1;
      *puVar41 = param_2;
      memcpy(puVar41 + -lVar38,pvVar35,sVar37);
      *puVar33 = puVar41 + -lVar38;
      puVar33[1] = puVar44;
      puVar33[2] = lVar10 + uVar25 * 4;
      if (pvVar35 != (void *)0x0) {
        free(pvVar35);
      }
      goto LAB_006e0a8c;
    }
  }
  else {
    FUN_00306218(puVar33);
  }
  auVar47 = FUN_00266a44();
  uVar8 = auVar47._8_4_;
  puVar33 = auVar47._0_8_;
  pcStack_98 = FUN_006e0aa0;
  if ((((int)uVar8 < 0) || (uVar8 < *(uint *)*puVar33)) || (*(uint *)puVar33[1] <= uVar8)) {
    return (long *)0x0;
  }
  puVar33 = (undefined8 *)puVar33[2];
  puVar44 = (uint *)puVar33[1];
  if (puVar44 < (uint *)puVar33[2]) {
    puVar41 = puVar44 + 1;
    *puVar44 = uVar8;
LAB_006e0b98:
    puVar33[1] = puVar41;
    return (long *)0x1;
  }
  pvVar35 = (void *)*puVar33;
  sVar37 = (long)puVar44 - (long)pvVar35;
  lVar10 = (long)sVar37 >> 2;
  uVar9 = lVar10 + 1;
  puStack_90 = puVar41;
  uStack_88 = uVar40;
  lStack_80 = lVar38;
  if (uVar9 >> 0x3e == 0) {
    uVar25 = (long)puVar33[2] - (long)pvVar35;
    uVar40 = (long)uVar25 >> 1;
    if (uVar40 <= uVar9) {
      uVar40 = uVar9;
    }
    if (0x7ffffffffffffffb < uVar25) {
      uVar40 = 0x3fffffffffffffff;
    }
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (uVar40 >> 0x3e == 0) {
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      lVar38 = FUN_00860984(uVar40 * 4);
      puVar44 = (uint *)(lVar38 + sVar37);
      puVar41 = puVar44 + 1;
      *puVar44 = uVar8;
      memcpy(puVar44 + -lVar10,pvVar35,sVar37);
      *puVar33 = puVar44 + -lVar10;
      puVar33[1] = puVar41;
      puVar33[2] = lVar38 + uVar40 * 4;
      if (pvVar35 != (void *)0x0) {
        free(pvVar35);
      }
      goto LAB_006e0b98;
    }
  }
  else {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_00306218(puVar33);
  }
  auVar46 = FUN_00266a44();
  plVar11 = auVar46._0_8_;
  pcStack_e8 = FUN_006e0bc4;
  lVar38 = *plVar11;
  iVar15 = auVar46._8_4_;
  iVar24 = (int)((ulong)(*(long *)(*(long *)(lVar38 + 0x10) + 0x70) -
                        *(long *)(*(long *)(lVar38 + 0x10) + 0x68)) >> 2);
  if (iVar15 == iVar24) {
    return plVar11;
  }
  if ((-1 < iVar15) && (iVar15 < iVar24)) {
    uVar9 = auVar46._8_8_ & 0xffffffff;
    if ((uVar9 < (ulong)(*(long *)(lVar38 + 0xb0) - *(long *)(lVar38 + 0xa8) >> 2)) &&
       ((*(int *)(*(long *)(lVar38 + 0xa8) + uVar9 * 4) != -1 && (*(long *)(lVar38 + 0x90) != 0))))
    {
      puVar33 = (undefined8 *)plVar11[2];
      piVar43 = (int *)puVar33[1];
      if (piVar43 < (int *)puVar33[2]) {
        piVar42 = piVar43 + 1;
        *piVar43 = iVar15;
LAB_006e0cf0:
        puVar33[1] = piVar42;
        return plVar11;
      }
      pvVar35 = (void *)*puVar33;
      sVar37 = (long)piVar43 - (long)pvVar35;
      lVar38 = (long)sVar37 >> 2;
      uVar9 = lVar38 + 1;
      puStack_e0 = puVar41;
      puStack_d8 = puVar44;
      lStack_d0 = lVar10;
      if (uVar9 >> 0x3e == 0) {
        uVar25 = (long)puVar33[2] - (long)pvVar35;
        uVar40 = (long)uVar25 >> 1;
        if (uVar40 <= uVar9) {
          uVar40 = uVar9;
        }
        if (0x7ffffffffffffffb < uVar25) {
          uVar40 = 0x3fffffffffffffff;
        }
        puStack_f0 = (undefined1 *)&puStack_a0;
        if (uVar40 >> 0x3e == 0) {
          puStack_f0 = (undefined1 *)&puStack_a0;
          lVar10 = FUN_00860984(uVar40 * 4);
          piVar43 = (int *)(lVar10 + sVar37);
          piVar42 = piVar43 + 1;
          *piVar43 = iVar15;
          plVar11 = memcpy(piVar43 + -lVar38,pvVar35,sVar37);
          *puVar33 = piVar43 + -lVar38;
          puVar33[1] = piVar42;
          puVar33[2] = lVar10 + uVar40 * 4;
          if (pvVar35 != (void *)0x0) {
            free(pvVar35);
            plVar11 = extraout_x0;
          }
          goto LAB_006e0cf0;
        }
      }
      else {
        puStack_f0 = (undefined1 *)&puStack_a0;
        FUN_00306218(puVar33);
      }
      auVar46 = FUN_00266a44();
      plVar11 = auVar46._0_8_;
      pcStack_138 = FUN_006e0d18;
      iVar15 = auVar46._8_4_;
      if (iVar15 < *(int *)*plVar11) {
        return plVar11;
      }
      if (*(int *)plVar11[1] < iVar15) {
        return plVar11;
      }
      lVar10 = plVar11[2];
      uVar9 = auVar46._8_8_ & 0xffffffff;
      if ((ulong)(*(long *)(lVar10 + 0xb0) - *(long *)(lVar10 + 0xa8) >> 2) <= uVar9) {
        return plVar11;
      }
      if (*(int *)(*(long *)(lVar10 + 0xa8) + uVar9 * 4) == -1) {
        return plVar11;
      }
      if (*(long *)(lVar10 + 0x90) == 0) {
        return plVar11;
      }
      puVar33 = (undefined8 *)plVar11[3];
      piVar42 = (int *)puVar33[1];
      if (piVar42 < (int *)puVar33[2]) {
        piVar43 = piVar42 + 1;
        *piVar42 = iVar15;
LAB_006e0e1c:
        puVar33[1] = piVar43;
        return plVar11;
      }
      pvVar35 = (void *)*puVar33;
      sVar37 = (long)piVar42 - (long)pvVar35;
      lVar10 = (long)sVar37 >> 2;
      uVar9 = lVar10 + 1;
      puStack_130 = puVar41;
      piStack_128 = piVar43;
      lStack_120 = lVar38;
      if (uVar9 >> 0x3e == 0) {
        uVar25 = (long)puVar33[2] - (long)pvVar35;
        uVar40 = (long)uVar25 >> 1;
        if (uVar40 <= uVar9) {
          uVar40 = uVar9;
        }
        if (0x7ffffffffffffffb < uVar25) {
          uVar40 = 0x3fffffffffffffff;
        }
        puStack_140 = (undefined1 *)&puStack_f0;
        if (uVar40 >> 0x3e == 0) {
          puStack_140 = (undefined1 *)&puStack_f0;
          lVar38 = FUN_00860984(uVar40 * 4);
          piVar42 = (int *)(lVar38 + sVar37);
          piVar43 = piVar42 + 1;
          *piVar42 = iVar15;
          plVar11 = memcpy(piVar42 + -lVar10,pvVar35,sVar37);
          *puVar33 = piVar42 + -lVar10;
          puVar33[1] = piVar43;
          puVar33[2] = lVar38 + uVar40 * 4;
          if (pvVar35 != (void *)0x0) {
            free(pvVar35);
            plVar11 = extraout_x0_00;
          }
          goto LAB_006e0e1c;
        }
      }
      else {
        puStack_140 = (undefined1 *)&puStack_f0;
        FUN_00306218(puVar33);
      }
      auVar46 = FUN_00266a44();
      plVar17 = auVar46._8_8_;
      plVar11 = auVar46._0_8_;
      pcStack_178 = FUN_006e0e44;
      lVar38 = *plVar17;
      *(int *)(plVar11 + 1) = (int)plVar17[1];
      *plVar11 = lVar38;
      if ((*(byte *)(plVar17 + 2) & 1) == 0) {
        lVar45 = plVar17[3];
        lVar38 = plVar17[2];
        plVar11[4] = plVar17[4];
        plVar11[3] = lVar45;
        plVar11[2] = lVar38;
        plVar11[5] = 0;
        plVar11[6] = 0;
        plVar11[7] = 0;
        pvVar35 = (void *)plVar17[5];
        sVar37 = plVar17[6] - (long)pvVar35;
        plVar13 = plVar11;
        puStack_180 = (undefined1 *)&puStack_140;
      }
      else {
        param_3 = (undefined1 *)plVar17[3];
        puStack_180 = (undefined1 *)&puStack_140;
        plVar13 = (long *)FUN_0024a7cc(plVar11 + 2,plVar17[4]);
        plVar11[5] = 0;
        plVar11[6] = 0;
        plVar11[7] = 0;
        pvVar35 = (void *)plVar17[5];
        sVar37 = plVar17[6] - (long)pvVar35;
      }
      if (sVar37 != 0) {
        plVar13 = plVar11 + 5;
        if ((long)sVar37 < 0) {
          uVar14 = FUN_006de4ec(plVar13);
          pvVar12 = (void *)*plVar13;
          if (pvVar12 != (void *)0x0) goto LAB_006e0f34;
          bVar3 = *(byte *)(plVar11 + 2);
          while ((bVar3 & 1) == 0) {
            FUN_0085cbfc(uVar14);
            pvVar12 = extraout_x8;
LAB_006e0f34:
            plVar11[6] = (long)pvVar12;
            free(pvVar12);
            bVar3 = *(byte *)(plVar11 + 2);
          }
          free((void *)plVar11[4]);
          auVar46 = FUN_0085cbfc(uVar14);
          puVar33 = auVar46._0_8_;
          pcStack_1c8 = FUN_006e0f68;
          puVar1 = (undefined4 *)puVar33[1];
          if (puVar1 < (undefined4 *)puVar33[2]) {
            uVar2 = *param_3;
            puVar39 = puVar1 + 2;
            *puVar1 = *auVar46._8_8_;
            *(undefined1 *)(puVar1 + 1) = uVar2;
LAB_006e1044:
            puVar33[1] = puVar39;
            return (long *)(puVar39 + -2);
          }
          pvVar12 = (void *)*puVar33;
          __n = (long)puVar1 - (long)pvVar12;
          uVar9 = ((long)__n >> 3) + 1;
          puStack_1c0 = puVar41;
          piStack_1b8 = piVar42;
          lStack_1b0 = lVar10;
          sStack_1a8 = sVar37;
          pvStack_1a0 = pvVar35;
          plStack_198 = plVar13;
          uStack_190 = uVar14;
          plStack_188 = plVar11;
          if (uVar9 >> 0x3d == 0) {
            uVar25 = (long)puVar33[2] - (long)pvVar12;
            uVar40 = (long)uVar25 >> 2;
            if (uVar40 <= uVar9) {
              uVar40 = uVar9;
            }
            if (0x7ffffffffffffff7 < uVar25) {
              uVar40 = 0x1fffffffffffffff;
            }
            puStack_1d0 = (undefined1 *)&puStack_180;
            if (uVar40 >> 0x3d == 0) {
              puStack_1d0 = (undefined1 *)&puStack_180;
              lVar38 = FUN_00860984(uVar40 * 8);
              puVar1 = (undefined4 *)(lVar38 + __n);
              uVar2 = *param_3;
              *puVar1 = *auVar46._8_8_;
              puVar39 = puVar1 + 2;
              *(undefined1 *)(puVar1 + 1) = uVar2;
              memcpy(puVar1 + ((long)__n >> 3) * -2,pvVar12,__n);
              *puVar33 = puVar1 + ((long)__n >> 3) * -2;
              puVar33[1] = puVar39;
              puVar33[2] = lVar38 + uVar40 * 8;
              if (pvVar12 != (void *)0x0) {
                free(pvVar12);
              }
              goto LAB_006e1044;
            }
          }
          else {
            puStack_1d0 = (undefined1 *)&puStack_180;
            FUN_006e1070(puVar33);
          }
          FUN_00266a44();
          pcStack_228 = FUN_006e1070;
          lVar38 = tpidr_el0;
          lStack_238 = *(long *)(lVar38 + 0x28);
          uVar27 = 0xbbe22926;
          uVar28 = 0x4bee3988;
          uVar29 = 0x1238e50e;
          uVar30 = 0x93ad20e9;
          uVar31 = 0xc25665ba;
          uVar8 = 0x754a8186;
          uVar16 = 0x7b03ee4a;
          uVar26 = 0;
          uVar18 = 0xf4dac623;
          uStack_23a = 0;
          uVar19 = 0x15;
          uVar20 = 0x6b206574;
          uVar21 = 0x9cc85334;
          uVar32 = 0x79622d32;
          uVar22 = 0x15b1a5bf;
          iVar15 = 10;
          uVar34 = 0x61707865;
          uVar23 = 0x3320646e;
          do {
            uVar26 = uVar26 ^ uVar34 + uVar27;
            uVar22 = uVar22 ^ uVar23 + uVar28;
            uVar21 = uVar21 ^ uVar32 + uVar29;
            uVar4 = uVar26 >> 0x10 | uVar26 << 0x10;
            uVar19 = uVar19 ^ uVar20 + uVar30;
            uVar5 = uVar22 >> 0x10 | uVar22 << 0x10;
            uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar31 = uVar4 + uVar31;
            iVar15 = iVar15 + -1;
            uVar16 = uVar5 + uVar16;
            uVar8 = uVar6 + uVar8;
            uVar26 = uVar31 ^ uVar27;
            uVar22 = uVar16 ^ uVar28;
            uVar21 = uVar8 ^ uVar29;
            uVar18 = uVar19 + uVar18;
            uVar7 = uVar26 >> 0x14 | uVar26 << 0xc;
            uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar26 = uVar18 ^ uVar30;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
            uVar34 = uVar7 + uVar34 + uVar27;
            uVar23 = uVar22 + uVar23 + uVar28;
            uVar32 = uVar21 + uVar32 + uVar29;
            uVar20 = uVar26 + uVar20 + uVar30;
            uVar4 = uVar34 ^ uVar4;
            uVar5 = uVar23 ^ uVar5;
            uVar6 = uVar32 ^ uVar6;
            uVar28 = uVar4 >> 0x18 | uVar4 << 8;
            uVar19 = uVar20 ^ uVar19;
            uVar29 = uVar5 >> 0x18 | uVar5 << 8;
            uVar30 = uVar6 >> 0x18 | uVar6 << 8;
            uVar19 = uVar19 >> 0x18 | uVar19 << 8;
            uVar31 = uVar28 + uVar31;
            uVar16 = uVar29 + uVar16;
            uVar8 = uVar30 + uVar8;
            uVar7 = uVar31 ^ uVar7;
            uVar22 = uVar16 ^ uVar22;
            uVar21 = uVar8 ^ uVar21;
            uVar18 = uVar19 + uVar18;
            uVar22 = uVar22 >> 0x19 | uVar22 << 7;
            uVar21 = uVar21 >> 0x19 | uVar21 << 7;
            uVar26 = uVar18 ^ uVar26;
            uVar27 = uVar7 >> 0x19 | uVar7 << 7;
            uVar26 = uVar26 >> 0x19 | uVar26 << 7;
            uVar34 = uVar22 + uVar34;
            uVar23 = uVar21 + uVar23;
            uVar32 = uVar26 + uVar32;
            uVar20 = uVar20 + uVar27;
            uVar19 = uVar19 ^ uVar34;
            uVar28 = uVar23 ^ uVar28;
            uVar29 = uVar32 ^ uVar29;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar30 = uVar20 ^ uVar30;
            uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
            uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
            uVar8 = uVar19 + uVar8;
            uVar18 = uVar28 + uVar18;
            uVar31 = uVar29 + uVar31;
            uVar22 = uVar8 ^ uVar22;
            uVar16 = uVar30 + uVar16;
            uVar21 = uVar18 ^ uVar21;
            uVar26 = uVar31 ^ uVar26;
            uVar4 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar27 = uVar16 ^ uVar27;
            uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar6 = uVar26 >> 0x14 | uVar26 << 0xc;
            uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar34 = uVar4 + uVar34;
            uVar23 = uVar5 + uVar23;
            uVar32 = uVar6 + uVar32;
            uVar20 = uVar27 + uVar20;
            uVar19 = uVar34 ^ uVar19;
            uVar28 = uVar23 ^ uVar28;
            uVar29 = uVar32 ^ uVar29;
            uVar19 = uVar19 >> 0x18 | uVar19 << 8;
            uVar30 = uVar20 ^ uVar30;
            uVar26 = uVar28 >> 0x18 | uVar28 << 8;
            uVar22 = uVar29 >> 0x18 | uVar29 << 8;
            uVar21 = uVar30 >> 0x18 | uVar30 << 8;
            uVar8 = uVar19 + uVar8;
            uVar18 = uVar26 + uVar18;
            uVar31 = uVar22 + uVar31;
            uVar4 = uVar8 ^ uVar4;
            uVar16 = uVar21 + uVar16;
            uVar5 = uVar18 ^ uVar5;
            uVar6 = uVar31 ^ uVar6;
            uVar28 = uVar4 >> 0x19 | uVar4 << 7;
            uVar27 = uVar16 ^ uVar27;
            uVar29 = uVar5 >> 0x19 | uVar5 << 7;
            uVar30 = uVar6 >> 0x19 | uVar6 << 7;
            uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          } while (iVar15 != 0);
          iVar15 = uVar34 + 0x61707865;
          bStack_23f = (byte)((uint)iVar15 >> 8) ^ 0x73;
          bStack_240 = (byte)iVar15 ^ 0x28;
          bStack_23e = (byte)((uint)iVar15 >> 0x10) ^ 0x5f;
          bStack_23d = (byte)((uint)iVar15 >> 0x18) ^ 0xc;
          bStack_23c = (byte)(uVar23 + 0x646e) ^ 0xa0;
          bStack_23b = (byte)(uVar23 + 0x646e >> 8) ^ 0x55;
          puStack_230 = (undefined1 *)&puStack_1d0;
          if (*(long *)(lVar38 + 0x28) == lStack_238) {
            puStack_230 = (undefined1 *)&puStack_1d0;
            FUN_001f47d0(&bStack_240);
          }
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        pvVar12 = (void *)FUN_00860984(sVar37);
        plVar11[5] = (long)pvVar12;
        plVar11[6] = (long)pvVar12;
        plVar11[7] = (long)pvVar12 + sVar37;
        plVar13 = memcpy(pvVar12,pvVar35,sVar37);
        plVar11[6] = (long)pvVar12 + sVar37;
      }
      plVar11[8] = plVar17[8];
      return plVar13;
    }
  }
  *(undefined1 *)plVar11[1] = 1;
  return plVar11;
}

