// function: FUN_006e0aa0
// address: 0x6e0aa0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006e0aa0(undefined8 *param_1,uint param_2,undefined1 *param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  long *extraout_x0;
  long *extraout_x0_00;
  void *__dest;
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
  ulong uVar24;
  void *extraout_x8;
  int iVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  undefined8 *puVar34;
  uint uVar35;
  void *pvVar36;
  ulong uVar37;
  size_t sVar38;
  undefined4 *puVar39;
  uint *puVar40;
  int *piVar41;
  long lVar42;
  undefined1 auVar43 [16];
  byte bStack_1f0;
  byte bStack_1ef;
  byte bStack_1ee;
  byte bStack_1ed;
  byte bStack_1ec;
  byte bStack_1eb;
  undefined1 uStack_1ea;
  long lStack_1e8;
  undefined1 *puStack_1e0;
  code *pcStack_1d8;
  undefined1 *puStack_180;
  code *pcStack_178;
  undefined1 *puStack_130;
  code *pcStack_128;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  if ((((int)param_2 < 0) || (param_2 < *(uint *)*param_1)) || (*(uint *)param_1[1] <= param_2)) {
    return (long *)0x0;
  }
  puVar34 = (undefined8 *)param_1[2];
  puVar1 = (uint *)puVar34[1];
  if (puVar1 < (uint *)puVar34[2]) {
    puVar40 = puVar1 + 1;
    *puVar1 = param_2;
LAB_006e0b98:
    puVar34[1] = puVar40;
    return (long *)0x1;
  }
  pvVar36 = (void *)*puVar34;
  sVar38 = (long)puVar1 - (long)pvVar36;
  uVar26 = ((long)sVar38 >> 2) + 1;
  if (uVar26 >> 0x3e == 0) {
    uVar37 = (long)puVar34[2] - (long)pvVar36;
    uVar24 = (long)uVar37 >> 1;
    if (uVar24 <= uVar26) {
      uVar24 = uVar26;
    }
    if (0x7ffffffffffffffb < uVar37) {
      uVar24 = 0x3fffffffffffffff;
    }
    if (uVar24 >> 0x3e == 0) {
      lVar11 = FUN_00860984(uVar24 * 4);
      puVar1 = (uint *)(lVar11 + sVar38);
      puVar40 = puVar1 + 1;
      *puVar1 = param_2;
      memcpy(puVar1 + -((long)sVar38 >> 2),pvVar36,sVar38);
      *puVar34 = puVar1 + -((long)sVar38 >> 2);
      puVar34[1] = puVar40;
      puVar34[2] = lVar11 + uVar24 * 4;
      if (pvVar36 != (void *)0x0) {
        free(pvVar36);
      }
      goto LAB_006e0b98;
    }
  }
  else {
    FUN_00306218(puVar34);
  }
  auVar43 = FUN_00266a44();
  plVar12 = auVar43._0_8_;
  pcStack_98 = FUN_006e0bc4;
  lVar11 = *plVar12;
  iVar15 = auVar43._8_4_;
  iVar25 = (int)((ulong)(*(long *)(*(long *)(lVar11 + 0x10) + 0x70) -
                        *(long *)(*(long *)(lVar11 + 0x10) + 0x68)) >> 2);
  if (iVar15 == iVar25) {
    return plVar12;
  }
  if ((-1 < iVar15) && (iVar15 < iVar25)) {
    uVar26 = auVar43._8_8_ & 0xffffffff;
    if ((uVar26 < (ulong)(*(long *)(lVar11 + 0xb0) - *(long *)(lVar11 + 0xa8) >> 2)) &&
       ((*(int *)(*(long *)(lVar11 + 0xa8) + uVar26 * 4) != -1 && (*(long *)(lVar11 + 0x90) != 0))))
    {
      puVar34 = (undefined8 *)plVar12[2];
      piVar2 = (int *)puVar34[1];
      if (piVar2 < (int *)puVar34[2]) {
        piVar41 = piVar2 + 1;
        *piVar2 = iVar15;
LAB_006e0cf0:
        puVar34[1] = piVar41;
        return plVar12;
      }
      pvVar36 = (void *)*puVar34;
      sVar38 = (long)piVar2 - (long)pvVar36;
      uVar26 = ((long)sVar38 >> 2) + 1;
      if (uVar26 >> 0x3e == 0) {
        uVar37 = (long)puVar34[2] - (long)pvVar36;
        uVar24 = (long)uVar37 >> 1;
        if (uVar24 <= uVar26) {
          uVar24 = uVar26;
        }
        if (0x7ffffffffffffffb < uVar37) {
          uVar24 = 0x3fffffffffffffff;
        }
        puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
        if (uVar24 >> 0x3e == 0) {
          puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
          lVar11 = FUN_00860984(uVar24 * 4);
          piVar2 = (int *)(lVar11 + sVar38);
          piVar41 = piVar2 + 1;
          *piVar2 = iVar15;
          plVar12 = memcpy(piVar2 + -((long)sVar38 >> 2),pvVar36,sVar38);
          *puVar34 = piVar2 + -((long)sVar38 >> 2);
          puVar34[1] = piVar41;
          puVar34[2] = lVar11 + uVar24 * 4;
          if (pvVar36 != (void *)0x0) {
            free(pvVar36);
            plVar12 = extraout_x0;
          }
          goto LAB_006e0cf0;
        }
      }
      else {
        puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
        FUN_00306218(puVar34);
      }
      auVar43 = FUN_00266a44();
      plVar12 = auVar43._0_8_;
      pcStack_e8 = FUN_006e0d18;
      iVar15 = auVar43._8_4_;
      if (iVar15 < *(int *)*plVar12) {
        return plVar12;
      }
      if (*(int *)plVar12[1] < iVar15) {
        return plVar12;
      }
      lVar11 = plVar12[2];
      uVar26 = auVar43._8_8_ & 0xffffffff;
      if ((ulong)(*(long *)(lVar11 + 0xb0) - *(long *)(lVar11 + 0xa8) >> 2) <= uVar26) {
        return plVar12;
      }
      if (*(int *)(*(long *)(lVar11 + 0xa8) + uVar26 * 4) == -1) {
        return plVar12;
      }
      if (*(long *)(lVar11 + 0x90) == 0) {
        return plVar12;
      }
      puVar34 = (undefined8 *)plVar12[3];
      piVar2 = (int *)puVar34[1];
      if (piVar2 < (int *)puVar34[2]) {
        piVar41 = piVar2 + 1;
        *piVar2 = iVar15;
LAB_006e0e1c:
        puVar34[1] = piVar41;
        return plVar12;
      }
      pvVar36 = (void *)*puVar34;
      sVar38 = (long)piVar2 - (long)pvVar36;
      uVar26 = ((long)sVar38 >> 2) + 1;
      if (uVar26 >> 0x3e == 0) {
        uVar37 = (long)puVar34[2] - (long)pvVar36;
        uVar24 = (long)uVar37 >> 1;
        if (uVar24 <= uVar26) {
          uVar24 = uVar26;
        }
        if (0x7ffffffffffffffb < uVar37) {
          uVar24 = 0x3fffffffffffffff;
        }
        puStack_f0 = (undefined1 *)&puStack_a0;
        if (uVar24 >> 0x3e == 0) {
          puStack_f0 = (undefined1 *)&puStack_a0;
          lVar11 = FUN_00860984(uVar24 * 4);
          piVar2 = (int *)(lVar11 + sVar38);
          piVar41 = piVar2 + 1;
          *piVar2 = iVar15;
          plVar12 = memcpy(piVar2 + -((long)sVar38 >> 2),pvVar36,sVar38);
          *puVar34 = piVar2 + -((long)sVar38 >> 2);
          puVar34[1] = piVar41;
          puVar34[2] = lVar11 + uVar24 * 4;
          if (pvVar36 != (void *)0x0) {
            free(pvVar36);
            plVar12 = extraout_x0_00;
          }
          goto LAB_006e0e1c;
        }
      }
      else {
        puStack_f0 = (undefined1 *)&puStack_a0;
        FUN_00306218(puVar34);
      }
      auVar43 = FUN_00266a44();
      plVar17 = auVar43._8_8_;
      plVar12 = auVar43._0_8_;
      pcStack_128 = FUN_006e0e44;
      lVar11 = *plVar17;
      *(int *)(plVar12 + 1) = (int)plVar17[1];
      *plVar12 = lVar11;
      if ((*(byte *)(plVar17 + 2) & 1) == 0) {
        lVar42 = plVar17[3];
        lVar11 = plVar17[2];
        plVar12[4] = plVar17[4];
        plVar12[3] = lVar42;
        plVar12[2] = lVar11;
        plVar12[5] = 0;
        plVar12[6] = 0;
        plVar12[7] = 0;
        pvVar36 = (void *)plVar17[5];
        sVar38 = plVar17[6] - (long)pvVar36;
        plVar13 = plVar12;
        puStack_130 = (undefined1 *)&puStack_f0;
      }
      else {
        param_3 = (undefined1 *)plVar17[3];
        puStack_130 = (undefined1 *)&puStack_f0;
        plVar13 = (long *)FUN_0024a7cc(plVar12 + 2,plVar17[4]);
        plVar12[5] = 0;
        plVar12[6] = 0;
        plVar12[7] = 0;
        pvVar36 = (void *)plVar17[5];
        sVar38 = plVar17[6] - (long)pvVar36;
      }
      if (sVar38 != 0) {
        if ((long)sVar38 < 0) {
          uVar14 = FUN_006de4ec(plVar12 + 5);
          pvVar36 = (void *)plVar12[5];
          if (pvVar36 != (void *)0x0) goto LAB_006e0f34;
          bVar5 = *(byte *)(plVar12 + 2);
          while ((bVar5 & 1) == 0) {
            FUN_0085cbfc(uVar14);
            pvVar36 = extraout_x8;
LAB_006e0f34:
            plVar12[6] = (long)pvVar36;
            free(pvVar36);
            bVar5 = *(byte *)(plVar12 + 2);
          }
          free((void *)plVar12[4]);
          auVar43 = FUN_0085cbfc(uVar14);
          puVar34 = auVar43._0_8_;
          pcStack_178 = FUN_006e0f68;
          puVar3 = (undefined4 *)puVar34[1];
          if (puVar3 < (undefined4 *)puVar34[2]) {
            uVar4 = *param_3;
            puVar39 = puVar3 + 2;
            *puVar3 = *auVar43._8_8_;
            *(undefined1 *)(puVar3 + 1) = uVar4;
LAB_006e1044:
            puVar34[1] = puVar39;
            return (long *)(puVar39 + -2);
          }
          pvVar36 = (void *)*puVar34;
          sVar38 = (long)puVar3 - (long)pvVar36;
          uVar26 = ((long)sVar38 >> 3) + 1;
          if (uVar26 >> 0x3d == 0) {
            uVar37 = (long)puVar34[2] - (long)pvVar36;
            uVar24 = (long)uVar37 >> 2;
            if (uVar24 <= uVar26) {
              uVar24 = uVar26;
            }
            if (0x7ffffffffffffff7 < uVar37) {
              uVar24 = 0x1fffffffffffffff;
            }
            puStack_180 = (undefined1 *)&puStack_130;
            if (uVar24 >> 0x3d == 0) {
              puStack_180 = (undefined1 *)&puStack_130;
              lVar11 = FUN_00860984(uVar24 * 8);
              puVar3 = (undefined4 *)(lVar11 + sVar38);
              uVar4 = *param_3;
              *puVar3 = *auVar43._8_8_;
              puVar39 = puVar3 + 2;
              *(undefined1 *)(puVar3 + 1) = uVar4;
              memcpy(puVar3 + ((long)sVar38 >> 3) * -2,pvVar36,sVar38);
              *puVar34 = puVar3 + ((long)sVar38 >> 3) * -2;
              puVar34[1] = puVar39;
              puVar34[2] = lVar11 + uVar24 * 8;
              if (pvVar36 != (void *)0x0) {
                free(pvVar36);
              }
              goto LAB_006e1044;
            }
          }
          else {
            puStack_180 = (undefined1 *)&puStack_130;
            FUN_006e1070(puVar34);
          }
          FUN_00266a44();
          pcStack_1d8 = FUN_006e1070;
          lVar11 = tpidr_el0;
          lStack_1e8 = *(long *)(lVar11 + 0x28);
          uVar28 = 0xbbe22926;
          uVar29 = 0x4bee3988;
          uVar30 = 0x1238e50e;
          uVar31 = 0x93ad20e9;
          uVar32 = 0xc25665ba;
          uVar10 = 0x754a8186;
          uVar16 = 0x7b03ee4a;
          uVar27 = 0;
          uVar18 = 0xf4dac623;
          uStack_1ea = 0;
          uVar19 = 0x15;
          uVar20 = 0x6b206574;
          uVar21 = 0x9cc85334;
          uVar33 = 0x79622d32;
          uVar22 = 0x15b1a5bf;
          iVar15 = 10;
          uVar35 = 0x61707865;
          uVar23 = 0x3320646e;
          do {
            uVar27 = uVar27 ^ uVar35 + uVar28;
            uVar22 = uVar22 ^ uVar23 + uVar29;
            uVar21 = uVar21 ^ uVar33 + uVar30;
            uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
            uVar19 = uVar19 ^ uVar20 + uVar31;
            uVar7 = uVar22 >> 0x10 | uVar22 << 0x10;
            uVar8 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar32 = uVar6 + uVar32;
            iVar15 = iVar15 + -1;
            uVar16 = uVar7 + uVar16;
            uVar10 = uVar8 + uVar10;
            uVar27 = uVar32 ^ uVar28;
            uVar22 = uVar16 ^ uVar29;
            uVar21 = uVar10 ^ uVar30;
            uVar18 = uVar19 + uVar18;
            uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar27 = uVar18 ^ uVar31;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar35 = uVar9 + uVar35 + uVar28;
            uVar23 = uVar22 + uVar23 + uVar29;
            uVar33 = uVar21 + uVar33 + uVar30;
            uVar20 = uVar27 + uVar20 + uVar31;
            uVar6 = uVar35 ^ uVar6;
            uVar7 = uVar23 ^ uVar7;
            uVar8 = uVar33 ^ uVar8;
            uVar29 = uVar6 >> 0x18 | uVar6 << 8;
            uVar19 = uVar20 ^ uVar19;
            uVar30 = uVar7 >> 0x18 | uVar7 << 8;
            uVar31 = uVar8 >> 0x18 | uVar8 << 8;
            uVar19 = uVar19 >> 0x18 | uVar19 << 8;
            uVar32 = uVar29 + uVar32;
            uVar16 = uVar30 + uVar16;
            uVar10 = uVar31 + uVar10;
            uVar9 = uVar32 ^ uVar9;
            uVar22 = uVar16 ^ uVar22;
            uVar21 = uVar10 ^ uVar21;
            uVar18 = uVar19 + uVar18;
            uVar22 = uVar22 >> 0x19 | uVar22 << 7;
            uVar21 = uVar21 >> 0x19 | uVar21 << 7;
            uVar27 = uVar18 ^ uVar27;
            uVar28 = uVar9 >> 0x19 | uVar9 << 7;
            uVar27 = uVar27 >> 0x19 | uVar27 << 7;
            uVar35 = uVar22 + uVar35;
            uVar23 = uVar21 + uVar23;
            uVar33 = uVar27 + uVar33;
            uVar20 = uVar20 + uVar28;
            uVar19 = uVar19 ^ uVar35;
            uVar29 = uVar23 ^ uVar29;
            uVar30 = uVar33 ^ uVar30;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar31 = uVar20 ^ uVar31;
            uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
            uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar10 = uVar19 + uVar10;
            uVar18 = uVar29 + uVar18;
            uVar32 = uVar30 + uVar32;
            uVar22 = uVar10 ^ uVar22;
            uVar16 = uVar31 + uVar16;
            uVar21 = uVar18 ^ uVar21;
            uVar27 = uVar32 ^ uVar27;
            uVar6 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar28 = uVar16 ^ uVar28;
            uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
            uVar35 = uVar6 + uVar35;
            uVar23 = uVar7 + uVar23;
            uVar33 = uVar8 + uVar33;
            uVar20 = uVar28 + uVar20;
            uVar19 = uVar35 ^ uVar19;
            uVar29 = uVar23 ^ uVar29;
            uVar30 = uVar33 ^ uVar30;
            uVar19 = uVar19 >> 0x18 | uVar19 << 8;
            uVar31 = uVar20 ^ uVar31;
            uVar27 = uVar29 >> 0x18 | uVar29 << 8;
            uVar22 = uVar30 >> 0x18 | uVar30 << 8;
            uVar21 = uVar31 >> 0x18 | uVar31 << 8;
            uVar10 = uVar19 + uVar10;
            uVar18 = uVar27 + uVar18;
            uVar32 = uVar22 + uVar32;
            uVar6 = uVar10 ^ uVar6;
            uVar16 = uVar21 + uVar16;
            uVar7 = uVar18 ^ uVar7;
            uVar8 = uVar32 ^ uVar8;
            uVar29 = uVar6 >> 0x19 | uVar6 << 7;
            uVar28 = uVar16 ^ uVar28;
            uVar30 = uVar7 >> 0x19 | uVar7 << 7;
            uVar31 = uVar8 >> 0x19 | uVar8 << 7;
            uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          } while (iVar15 != 0);
          iVar15 = uVar35 + 0x61707865;
          bStack_1ef = (byte)((uint)iVar15 >> 8) ^ 0x73;
          bStack_1f0 = (byte)iVar15 ^ 0x28;
          bStack_1ee = (byte)((uint)iVar15 >> 0x10) ^ 0x5f;
          bStack_1ed = (byte)((uint)iVar15 >> 0x18) ^ 0xc;
          bStack_1ec = (byte)(uVar23 + 0x646e) ^ 0xa0;
          bStack_1eb = (byte)(uVar23 + 0x646e >> 8) ^ 0x55;
          puStack_1e0 = (undefined1 *)&puStack_180;
          if (*(long *)(lVar11 + 0x28) == lStack_1e8) {
            puStack_1e0 = (undefined1 *)&puStack_180;
            FUN_001f47d0(&bStack_1f0);
          }
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        __dest = (void *)FUN_00860984(sVar38);
        plVar12[5] = (long)__dest;
        plVar12[6] = (long)__dest;
        plVar12[7] = (long)__dest + sVar38;
        plVar13 = memcpy(__dest,pvVar36,sVar38);
        plVar12[6] = (long)__dest + sVar38;
      }
      plVar12[8] = plVar17[8];
      return plVar13;
    }
  }
  *(undefined1 *)plVar12[1] = 1;
  return plVar12;
}

