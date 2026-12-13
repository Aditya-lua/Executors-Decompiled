// function: FUN_006e0bc4
// address: 0x6e0bc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006e0bc4(long *param_1,uint param_2,undefined1 *param_3)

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
  long *extraout_x0;
  long *plVar10;
  long *extraout_x0_00;
  void *__dest;
  long *plVar11;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  long *plVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  ulong uVar23;
  void *extraout_x8;
  uint uVar24;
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
  undefined4 *puVar38;
  uint *puVar39;
  int *piVar40;
  long lVar41;
  undefined1 auVar42 [16];
  byte bStack_1a0;
  byte bStack_19f;
  byte bStack_19e;
  byte bStack_19d;
  byte bStack_19c;
  byte bStack_19b;
  undefined1 uStack_19a;
  long lStack_198;
  undefined1 *puStack_190;
  code *pcStack_188;
  undefined1 *puStack_130;
  code *pcStack_128;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  lVar22 = *param_1;
  uVar24 = (uint)((ulong)(*(long *)(*(long *)(lVar22 + 0x10) + 0x70) -
                         *(long *)(*(long *)(lVar22 + 0x10) + 0x68)) >> 2);
  if (param_2 == uVar24) {
    return param_1;
  }
  if ((-1 < (int)param_2) && ((int)param_2 < (int)uVar24)) {
    if (((ulong)param_2 < (ulong)(*(long *)(lVar22 + 0xb0) - *(long *)(lVar22 + 0xa8) >> 2)) &&
       ((*(int *)(*(long *)(lVar22 + 0xa8) + (ulong)param_2 * 4) != -1 &&
        (*(long *)(lVar22 + 0x90) != 0)))) {
      puVar33 = (undefined8 *)param_1[2];
      puVar1 = (uint *)puVar33[1];
      if (puVar1 < (uint *)puVar33[2]) {
        puVar39 = puVar1 + 1;
        *puVar1 = param_2;
LAB_006e0cf0:
        puVar33[1] = puVar39;
        return param_1;
      }
      pvVar35 = (void *)*puVar33;
      sVar37 = (long)puVar1 - (long)pvVar35;
      uVar25 = ((long)sVar37 >> 2) + 1;
      if (uVar25 >> 0x3e == 0) {
        uVar36 = (long)puVar33[2] - (long)pvVar35;
        uVar23 = (long)uVar36 >> 1;
        if (uVar23 <= uVar25) {
          uVar23 = uVar25;
        }
        if (0x7ffffffffffffffb < uVar36) {
          uVar23 = 0x3fffffffffffffff;
        }
        if (uVar23 >> 0x3e == 0) {
          lVar22 = FUN_00860984(uVar23 * 4);
          puVar1 = (uint *)(lVar22 + sVar37);
          puVar39 = puVar1 + 1;
          *puVar1 = param_2;
          param_1 = memcpy(puVar1 + -((long)sVar37 >> 2),pvVar35,sVar37);
          *puVar33 = puVar1 + -((long)sVar37 >> 2);
          puVar33[1] = puVar39;
          puVar33[2] = lVar22 + uVar23 * 4;
          if (pvVar35 != (void *)0x0) {
            free(pvVar35);
            param_1 = extraout_x0;
          }
          goto LAB_006e0cf0;
        }
      }
      else {
        FUN_00306218(puVar33);
      }
      auVar42 = FUN_00266a44();
      plVar10 = auVar42._0_8_;
      pcStack_98 = FUN_006e0d18;
      iVar13 = auVar42._8_4_;
      if (iVar13 < *(int *)*plVar10) {
        return plVar10;
      }
      if (*(int *)plVar10[1] < iVar13) {
        return plVar10;
      }
      lVar22 = plVar10[2];
      uVar25 = auVar42._8_8_ & 0xffffffff;
      if ((ulong)(*(long *)(lVar22 + 0xb0) - *(long *)(lVar22 + 0xa8) >> 2) <= uVar25) {
        return plVar10;
      }
      if (*(int *)(*(long *)(lVar22 + 0xa8) + uVar25 * 4) == -1) {
        return plVar10;
      }
      if (*(long *)(lVar22 + 0x90) == 0) {
        return plVar10;
      }
      puVar33 = (undefined8 *)plVar10[3];
      piVar2 = (int *)puVar33[1];
      if (piVar2 < (int *)puVar33[2]) {
        piVar40 = piVar2 + 1;
        *piVar2 = iVar13;
LAB_006e0e1c:
        puVar33[1] = piVar40;
        return plVar10;
      }
      pvVar35 = (void *)*puVar33;
      sVar37 = (long)piVar2 - (long)pvVar35;
      uVar25 = ((long)sVar37 >> 2) + 1;
      if (uVar25 >> 0x3e == 0) {
        uVar36 = (long)puVar33[2] - (long)pvVar35;
        uVar23 = (long)uVar36 >> 1;
        if (uVar23 <= uVar25) {
          uVar23 = uVar25;
        }
        if (0x7ffffffffffffffb < uVar36) {
          uVar23 = 0x3fffffffffffffff;
        }
        puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
        if (uVar23 >> 0x3e == 0) {
          puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
          lVar22 = FUN_00860984(uVar23 * 4);
          piVar2 = (int *)(lVar22 + sVar37);
          piVar40 = piVar2 + 1;
          *piVar2 = iVar13;
          plVar10 = memcpy(piVar2 + -((long)sVar37 >> 2),pvVar35,sVar37);
          *puVar33 = piVar2 + -((long)sVar37 >> 2);
          puVar33[1] = piVar40;
          puVar33[2] = lVar22 + uVar23 * 4;
          if (pvVar35 != (void *)0x0) {
            free(pvVar35);
            plVar10 = extraout_x0_00;
          }
          goto LAB_006e0e1c;
        }
      }
      else {
        puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
        FUN_00306218(puVar33);
      }
      auVar42 = FUN_00266a44();
      plVar15 = auVar42._8_8_;
      plVar10 = auVar42._0_8_;
      pcStack_d8 = FUN_006e0e44;
      lVar22 = *plVar15;
      *(int *)(plVar10 + 1) = (int)plVar15[1];
      *plVar10 = lVar22;
      if ((*(byte *)(plVar15 + 2) & 1) == 0) {
        lVar41 = plVar15[3];
        lVar22 = plVar15[2];
        plVar10[4] = plVar15[4];
        plVar10[3] = lVar41;
        plVar10[2] = lVar22;
        plVar10[5] = 0;
        plVar10[6] = 0;
        plVar10[7] = 0;
        pvVar35 = (void *)plVar15[5];
        sVar37 = plVar15[6] - (long)pvVar35;
        plVar11 = plVar10;
        puStack_e0 = (undefined1 *)&puStack_a0;
      }
      else {
        param_3 = (undefined1 *)plVar15[3];
        puStack_e0 = (undefined1 *)&puStack_a0;
        plVar11 = (long *)FUN_0024a7cc(plVar10 + 2,plVar15[4]);
        plVar10[5] = 0;
        plVar10[6] = 0;
        plVar10[7] = 0;
        pvVar35 = (void *)plVar15[5];
        sVar37 = plVar15[6] - (long)pvVar35;
      }
      if (sVar37 != 0) {
        if ((long)sVar37 < 0) {
          uVar12 = FUN_006de4ec(plVar10 + 5);
          pvVar35 = (void *)plVar10[5];
          if (pvVar35 != (void *)0x0) goto LAB_006e0f34;
          bVar5 = *(byte *)(plVar10 + 2);
          while ((bVar5 & 1) == 0) {
            FUN_0085cbfc(uVar12);
            pvVar35 = extraout_x8;
LAB_006e0f34:
            plVar10[6] = (long)pvVar35;
            free(pvVar35);
            bVar5 = *(byte *)(plVar10 + 2);
          }
          free((void *)plVar10[4]);
          auVar42 = FUN_0085cbfc(uVar12);
          puVar33 = auVar42._0_8_;
          pcStack_128 = FUN_006e0f68;
          puVar3 = (undefined4 *)puVar33[1];
          if (puVar3 < (undefined4 *)puVar33[2]) {
            uVar4 = *param_3;
            puVar38 = puVar3 + 2;
            *puVar3 = *auVar42._8_8_;
            *(undefined1 *)(puVar3 + 1) = uVar4;
LAB_006e1044:
            puVar33[1] = puVar38;
            return (long *)(puVar38 + -2);
          }
          pvVar35 = (void *)*puVar33;
          sVar37 = (long)puVar3 - (long)pvVar35;
          uVar25 = ((long)sVar37 >> 3) + 1;
          if (uVar25 >> 0x3d == 0) {
            uVar36 = (long)puVar33[2] - (long)pvVar35;
            uVar23 = (long)uVar36 >> 2;
            if (uVar23 <= uVar25) {
              uVar23 = uVar25;
            }
            if (0x7ffffffffffffff7 < uVar36) {
              uVar23 = 0x1fffffffffffffff;
            }
            puStack_130 = (undefined1 *)&puStack_e0;
            if (uVar23 >> 0x3d == 0) {
              puStack_130 = (undefined1 *)&puStack_e0;
              lVar22 = FUN_00860984(uVar23 * 8);
              puVar3 = (undefined4 *)(lVar22 + sVar37);
              uVar4 = *param_3;
              *puVar3 = *auVar42._8_8_;
              puVar38 = puVar3 + 2;
              *(undefined1 *)(puVar3 + 1) = uVar4;
              memcpy(puVar3 + ((long)sVar37 >> 3) * -2,pvVar35,sVar37);
              *puVar33 = puVar3 + ((long)sVar37 >> 3) * -2;
              puVar33[1] = puVar38;
              puVar33[2] = lVar22 + uVar23 * 8;
              if (pvVar35 != (void *)0x0) {
                free(pvVar35);
              }
              goto LAB_006e1044;
            }
          }
          else {
            puStack_130 = (undefined1 *)&puStack_e0;
            FUN_006e1070(puVar33);
          }
          FUN_00266a44();
          pcStack_188 = FUN_006e1070;
          lVar22 = tpidr_el0;
          lStack_198 = *(long *)(lVar22 + 0x28);
          uVar27 = 0xbbe22926;
          uVar28 = 0x4bee3988;
          uVar29 = 0x1238e50e;
          uVar30 = 0x93ad20e9;
          uVar31 = 0xc25665ba;
          uVar24 = 0x754a8186;
          uVar14 = 0x7b03ee4a;
          uVar26 = 0;
          uVar16 = 0xf4dac623;
          uStack_19a = 0;
          uVar17 = 0x15;
          uVar18 = 0x6b206574;
          uVar19 = 0x9cc85334;
          uVar32 = 0x79622d32;
          uVar20 = 0x15b1a5bf;
          iVar13 = 10;
          uVar34 = 0x61707865;
          uVar21 = 0x3320646e;
          do {
            uVar26 = uVar26 ^ uVar34 + uVar27;
            uVar20 = uVar20 ^ uVar21 + uVar28;
            uVar19 = uVar19 ^ uVar32 + uVar29;
            uVar6 = uVar26 >> 0x10 | uVar26 << 0x10;
            uVar17 = uVar17 ^ uVar18 + uVar30;
            uVar7 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar8 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            uVar31 = uVar6 + uVar31;
            iVar13 = iVar13 + -1;
            uVar14 = uVar7 + uVar14;
            uVar24 = uVar8 + uVar24;
            uVar26 = uVar31 ^ uVar27;
            uVar20 = uVar14 ^ uVar28;
            uVar19 = uVar24 ^ uVar29;
            uVar16 = uVar17 + uVar16;
            uVar9 = uVar26 >> 0x14 | uVar26 << 0xc;
            uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar26 = uVar16 ^ uVar30;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
            uVar34 = uVar9 + uVar34 + uVar27;
            uVar21 = uVar20 + uVar21 + uVar28;
            uVar32 = uVar19 + uVar32 + uVar29;
            uVar18 = uVar26 + uVar18 + uVar30;
            uVar6 = uVar34 ^ uVar6;
            uVar7 = uVar21 ^ uVar7;
            uVar8 = uVar32 ^ uVar8;
            uVar28 = uVar6 >> 0x18 | uVar6 << 8;
            uVar17 = uVar18 ^ uVar17;
            uVar29 = uVar7 >> 0x18 | uVar7 << 8;
            uVar30 = uVar8 >> 0x18 | uVar8 << 8;
            uVar17 = uVar17 >> 0x18 | uVar17 << 8;
            uVar31 = uVar28 + uVar31;
            uVar14 = uVar29 + uVar14;
            uVar24 = uVar30 + uVar24;
            uVar9 = uVar31 ^ uVar9;
            uVar20 = uVar14 ^ uVar20;
            uVar19 = uVar24 ^ uVar19;
            uVar16 = uVar17 + uVar16;
            uVar20 = uVar20 >> 0x19 | uVar20 << 7;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar26 = uVar16 ^ uVar26;
            uVar27 = uVar9 >> 0x19 | uVar9 << 7;
            uVar26 = uVar26 >> 0x19 | uVar26 << 7;
            uVar34 = uVar20 + uVar34;
            uVar21 = uVar19 + uVar21;
            uVar32 = uVar26 + uVar32;
            uVar18 = uVar18 + uVar27;
            uVar17 = uVar17 ^ uVar34;
            uVar28 = uVar21 ^ uVar28;
            uVar29 = uVar32 ^ uVar29;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            uVar30 = uVar18 ^ uVar30;
            uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
            uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
            uVar24 = uVar17 + uVar24;
            uVar16 = uVar28 + uVar16;
            uVar31 = uVar29 + uVar31;
            uVar20 = uVar24 ^ uVar20;
            uVar14 = uVar30 + uVar14;
            uVar19 = uVar16 ^ uVar19;
            uVar26 = uVar31 ^ uVar26;
            uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar27 = uVar14 ^ uVar27;
            uVar7 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
            uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar34 = uVar6 + uVar34;
            uVar21 = uVar7 + uVar21;
            uVar32 = uVar8 + uVar32;
            uVar18 = uVar27 + uVar18;
            uVar17 = uVar34 ^ uVar17;
            uVar28 = uVar21 ^ uVar28;
            uVar29 = uVar32 ^ uVar29;
            uVar17 = uVar17 >> 0x18 | uVar17 << 8;
            uVar30 = uVar18 ^ uVar30;
            uVar26 = uVar28 >> 0x18 | uVar28 << 8;
            uVar20 = uVar29 >> 0x18 | uVar29 << 8;
            uVar19 = uVar30 >> 0x18 | uVar30 << 8;
            uVar24 = uVar17 + uVar24;
            uVar16 = uVar26 + uVar16;
            uVar31 = uVar20 + uVar31;
            uVar6 = uVar24 ^ uVar6;
            uVar14 = uVar19 + uVar14;
            uVar7 = uVar16 ^ uVar7;
            uVar8 = uVar31 ^ uVar8;
            uVar28 = uVar6 >> 0x19 | uVar6 << 7;
            uVar27 = uVar14 ^ uVar27;
            uVar29 = uVar7 >> 0x19 | uVar7 << 7;
            uVar30 = uVar8 >> 0x19 | uVar8 << 7;
            uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          } while (iVar13 != 0);
          iVar13 = uVar34 + 0x61707865;
          bStack_19f = (byte)((uint)iVar13 >> 8) ^ 0x73;
          bStack_1a0 = (byte)iVar13 ^ 0x28;
          bStack_19e = (byte)((uint)iVar13 >> 0x10) ^ 0x5f;
          bStack_19d = (byte)((uint)iVar13 >> 0x18) ^ 0xc;
          bStack_19c = (byte)(uVar21 + 0x646e) ^ 0xa0;
          bStack_19b = (byte)(uVar21 + 0x646e >> 8) ^ 0x55;
          puStack_190 = (undefined1 *)&puStack_130;
          if (*(long *)(lVar22 + 0x28) == lStack_198) {
            puStack_190 = (undefined1 *)&puStack_130;
            FUN_001f47d0(&bStack_1a0);
          }
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        __dest = (void *)FUN_00860984(sVar37);
        plVar10[5] = (long)__dest;
        plVar10[6] = (long)__dest;
        plVar10[7] = (long)__dest + sVar37;
        plVar11 = memcpy(__dest,pvVar35,sVar37);
        plVar10[6] = (long)__dest + sVar37;
      }
      plVar10[8] = plVar15[8];
      return plVar11;
    }
  }
  *(undefined1 *)param_1[1] = 1;
  return param_1;
}

