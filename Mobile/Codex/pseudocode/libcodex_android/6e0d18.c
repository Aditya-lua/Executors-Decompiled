// function: FUN_006e0d18
// address: 0x6e0d18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_006e0d18(undefined8 *param_1,uint param_2,undefined1 *param_3)

{
  ulong uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *extraout_x0;
  void *__dest;
  undefined8 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  void *extraout_x8;
  undefined8 uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  undefined8 *puVar31;
  uint uVar32;
  void *pvVar33;
  ulong uVar34;
  size_t sVar35;
  undefined4 *puVar36;
  uint *puVar37;
  undefined8 uVar38;
  undefined1 auVar39 [16];
  byte bStack_150;
  byte bStack_14f;
  byte bStack_14e;
  byte bStack_14d;
  byte bStack_14c;
  byte bStack_14b;
  undefined1 uStack_14a;
  long lStack_148;
  undefined1 *puStack_140;
  code *pcStack_138;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  if ((int)param_2 < *(int *)*param_1) {
    return param_1;
  }
  if (*(int *)param_1[1] < (int)param_2) {
    return param_1;
  }
  lVar20 = param_1[2];
  if ((ulong)(*(long *)(lVar20 + 0xb0) - *(long *)(lVar20 + 0xa8) >> 2) <= (ulong)param_2) {
    return param_1;
  }
  if (*(int *)(*(long *)(lVar20 + 0xa8) + (ulong)param_2 * 4) == -1) {
    return param_1;
  }
  if (*(long *)(lVar20 + 0x90) == 0) {
    return param_1;
  }
  puVar31 = (undefined8 *)param_1[3];
  puVar2 = (uint *)puVar31[1];
  if (puVar2 < (uint *)puVar31[2]) {
    puVar37 = puVar2 + 1;
    *puVar2 = param_2;
LAB_006e0e1c:
    puVar31[1] = puVar37;
    return param_1;
  }
  pvVar33 = (void *)*puVar31;
  sVar35 = (long)puVar2 - (long)pvVar33;
  uVar1 = ((long)sVar35 >> 2) + 1;
  if (uVar1 >> 0x3e == 0) {
    uVar34 = (long)puVar31[2] - (long)pvVar33;
    uVar21 = (long)uVar34 >> 1;
    if (uVar21 <= uVar1) {
      uVar21 = uVar1;
    }
    if (0x7ffffffffffffffb < uVar34) {
      uVar21 = 0x3fffffffffffffff;
    }
    if (uVar21 >> 0x3e == 0) {
      lVar20 = FUN_00860984(uVar21 * 4);
      puVar2 = (uint *)(lVar20 + sVar35);
      puVar37 = puVar2 + 1;
      *puVar2 = param_2;
      param_1 = memcpy(puVar2 + -((long)sVar35 >> 2),pvVar33,sVar35);
      *puVar31 = puVar2 + -((long)sVar35 >> 2);
      puVar31[1] = puVar37;
      puVar31[2] = lVar20 + uVar21 * 4;
      if (pvVar33 != (void *)0x0) {
        free(pvVar33);
        param_1 = extraout_x0;
      }
      goto LAB_006e0e1c;
    }
  }
  else {
    FUN_00306218(puVar31);
  }
  auVar39 = FUN_00266a44();
  puVar13 = auVar39._8_8_;
  puVar31 = auVar39._0_8_;
  pcStack_88 = FUN_006e0e44;
  uVar22 = *puVar13;
  *(undefined4 *)(puVar31 + 1) = *(undefined4 *)(puVar13 + 1);
  *puVar31 = uVar22;
  if ((*(byte *)(puVar13 + 2) & 1) == 0) {
    uVar38 = puVar13[3];
    uVar22 = puVar13[2];
    puVar31[4] = puVar13[4];
    puVar31[3] = uVar38;
    puVar31[2] = uVar22;
    puVar31[5] = 0;
    puVar31[6] = 0;
    puVar31[7] = 0;
    pvVar33 = (void *)puVar13[5];
    sVar35 = puVar13[6] - (long)pvVar33;
    puVar11 = puVar31;
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
  }
  else {
    param_3 = (undefined1 *)puVar13[3];
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
    puVar11 = (undefined8 *)FUN_0024a7cc(puVar31 + 2,puVar13[4]);
    puVar31[5] = 0;
    puVar31[6] = 0;
    puVar31[7] = 0;
    pvVar33 = (void *)puVar13[5];
    sVar35 = puVar13[6] - (long)pvVar33;
  }
  if (sVar35 != 0) {
    if ((long)sVar35 < 0) {
      uVar22 = FUN_006de4ec(puVar31 + 5);
      pvVar33 = (void *)puVar31[5];
      if (pvVar33 != (void *)0x0) goto LAB_006e0f34;
      bVar5 = *(byte *)(puVar31 + 2);
      while ((bVar5 & 1) == 0) {
        FUN_0085cbfc(uVar22);
        pvVar33 = extraout_x8;
LAB_006e0f34:
        puVar31[6] = pvVar33;
        free(pvVar33);
        bVar5 = *(byte *)(puVar31 + 2);
      }
      free((void *)puVar31[4]);
      auVar39 = FUN_0085cbfc(uVar22);
      puVar31 = auVar39._0_8_;
      pcStack_d8 = FUN_006e0f68;
      puVar3 = (undefined4 *)puVar31[1];
      if (puVar3 < (undefined4 *)puVar31[2]) {
        uVar4 = *param_3;
        puVar36 = puVar3 + 2;
        *puVar3 = *auVar39._8_8_;
        *(undefined1 *)(puVar3 + 1) = uVar4;
LAB_006e1044:
        puVar31[1] = puVar36;
        return (undefined8 *)(puVar36 + -2);
      }
      pvVar33 = (void *)*puVar31;
      sVar35 = (long)puVar3 - (long)pvVar33;
      uVar1 = ((long)sVar35 >> 3) + 1;
      if (uVar1 >> 0x3d == 0) {
        uVar34 = (long)puVar31[2] - (long)pvVar33;
        uVar21 = (long)uVar34 >> 2;
        if (uVar21 <= uVar1) {
          uVar21 = uVar1;
        }
        if (0x7ffffffffffffff7 < uVar34) {
          uVar21 = 0x1fffffffffffffff;
        }
        puStack_e0 = (undefined1 *)&puStack_90;
        if (uVar21 >> 0x3d == 0) {
          puStack_e0 = (undefined1 *)&puStack_90;
          lVar20 = FUN_00860984(uVar21 * 8);
          puVar3 = (undefined4 *)(lVar20 + sVar35);
          uVar4 = *param_3;
          *puVar3 = *auVar39._8_8_;
          puVar36 = puVar3 + 2;
          *(undefined1 *)(puVar3 + 1) = uVar4;
          memcpy(puVar3 + ((long)sVar35 >> 3) * -2,pvVar33,sVar35);
          *puVar31 = puVar3 + ((long)sVar35 >> 3) * -2;
          puVar31[1] = puVar36;
          puVar31[2] = lVar20 + uVar21 * 8;
          if (pvVar33 != (void *)0x0) {
            free(pvVar33);
          }
          goto LAB_006e1044;
        }
      }
      else {
        puStack_e0 = (undefined1 *)&puStack_90;
        FUN_006e1070(puVar31);
      }
      FUN_00266a44();
      pcStack_138 = FUN_006e1070;
      lVar20 = tpidr_el0;
      lStack_148 = *(long *)(lVar20 + 0x28);
      uVar24 = 0xbbe22926;
      uVar25 = 0x4bee3988;
      uVar26 = 0x1238e50e;
      uVar27 = 0x93ad20e9;
      uVar28 = 0xc25665ba;
      uVar10 = 0x754a8186;
      uVar12 = 0x7b03ee4a;
      uVar23 = 0;
      uVar14 = 0xf4dac623;
      uStack_14a = 0;
      uVar15 = 0x15;
      uVar16 = 0x6b206574;
      uVar17 = 0x9cc85334;
      uVar30 = 0x79622d32;
      uVar18 = 0x15b1a5bf;
      iVar29 = 10;
      uVar32 = 0x61707865;
      uVar19 = 0x3320646e;
      do {
        uVar23 = uVar23 ^ uVar32 + uVar24;
        uVar18 = uVar18 ^ uVar19 + uVar25;
        uVar17 = uVar17 ^ uVar30 + uVar26;
        uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar15 = uVar15 ^ uVar16 + uVar27;
        uVar7 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar8 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar28 = uVar6 + uVar28;
        iVar29 = iVar29 + -1;
        uVar12 = uVar7 + uVar12;
        uVar10 = uVar8 + uVar10;
        uVar23 = uVar28 ^ uVar24;
        uVar18 = uVar12 ^ uVar25;
        uVar17 = uVar10 ^ uVar26;
        uVar14 = uVar15 + uVar14;
        uVar9 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar23 = uVar14 ^ uVar27;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar32 = uVar9 + uVar32 + uVar24;
        uVar19 = uVar18 + uVar19 + uVar25;
        uVar30 = uVar17 + uVar30 + uVar26;
        uVar16 = uVar23 + uVar16 + uVar27;
        uVar6 = uVar32 ^ uVar6;
        uVar7 = uVar19 ^ uVar7;
        uVar8 = uVar30 ^ uVar8;
        uVar25 = uVar6 >> 0x18 | uVar6 << 8;
        uVar15 = uVar16 ^ uVar15;
        uVar26 = uVar7 >> 0x18 | uVar7 << 8;
        uVar27 = uVar8 >> 0x18 | uVar8 << 8;
        uVar15 = uVar15 >> 0x18 | uVar15 << 8;
        uVar28 = uVar25 + uVar28;
        uVar12 = uVar26 + uVar12;
        uVar10 = uVar27 + uVar10;
        uVar9 = uVar28 ^ uVar9;
        uVar18 = uVar12 ^ uVar18;
        uVar17 = uVar10 ^ uVar17;
        uVar14 = uVar15 + uVar14;
        uVar18 = uVar18 >> 0x19 | uVar18 << 7;
        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
        uVar23 = uVar14 ^ uVar23;
        uVar24 = uVar9 >> 0x19 | uVar9 << 7;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
        uVar32 = uVar18 + uVar32;
        uVar19 = uVar17 + uVar19;
        uVar30 = uVar23 + uVar30;
        uVar16 = uVar16 + uVar24;
        uVar15 = uVar15 ^ uVar32;
        uVar25 = uVar19 ^ uVar25;
        uVar26 = uVar30 ^ uVar26;
        uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar27 = uVar16 ^ uVar27;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar10 = uVar15 + uVar10;
        uVar14 = uVar25 + uVar14;
        uVar28 = uVar26 + uVar28;
        uVar18 = uVar10 ^ uVar18;
        uVar12 = uVar27 + uVar12;
        uVar17 = uVar14 ^ uVar17;
        uVar23 = uVar28 ^ uVar23;
        uVar6 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar24 = uVar12 ^ uVar24;
        uVar7 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar8 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar32 = uVar6 + uVar32;
        uVar19 = uVar7 + uVar19;
        uVar30 = uVar8 + uVar30;
        uVar16 = uVar24 + uVar16;
        uVar15 = uVar32 ^ uVar15;
        uVar25 = uVar19 ^ uVar25;
        uVar26 = uVar30 ^ uVar26;
        uVar15 = uVar15 >> 0x18 | uVar15 << 8;
        uVar27 = uVar16 ^ uVar27;
        uVar23 = uVar25 >> 0x18 | uVar25 << 8;
        uVar18 = uVar26 >> 0x18 | uVar26 << 8;
        uVar17 = uVar27 >> 0x18 | uVar27 << 8;
        uVar10 = uVar15 + uVar10;
        uVar14 = uVar23 + uVar14;
        uVar28 = uVar18 + uVar28;
        uVar6 = uVar10 ^ uVar6;
        uVar12 = uVar17 + uVar12;
        uVar7 = uVar14 ^ uVar7;
        uVar8 = uVar28 ^ uVar8;
        uVar25 = uVar6 >> 0x19 | uVar6 << 7;
        uVar24 = uVar12 ^ uVar24;
        uVar26 = uVar7 >> 0x19 | uVar7 << 7;
        uVar27 = uVar8 >> 0x19 | uVar8 << 7;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      } while (iVar29 != 0);
      iVar29 = uVar32 + 0x61707865;
      bStack_14f = (byte)((uint)iVar29 >> 8) ^ 0x73;
      bStack_150 = (byte)iVar29 ^ 0x28;
      bStack_14e = (byte)((uint)iVar29 >> 0x10) ^ 0x5f;
      bStack_14d = (byte)((uint)iVar29 >> 0x18) ^ 0xc;
      bStack_14c = (byte)(uVar19 + 0x646e) ^ 0xa0;
      bStack_14b = (byte)(uVar19 + 0x646e >> 8) ^ 0x55;
      puStack_140 = (undefined1 *)&puStack_e0;
      if (*(long *)(lVar20 + 0x28) == lStack_148) {
        puStack_140 = (undefined1 *)&puStack_e0;
        FUN_001f47d0(&bStack_150);
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    __dest = (void *)FUN_00860984(sVar35);
    puVar31[5] = __dest;
    puVar31[6] = __dest;
    puVar31[7] = (long)__dest + sVar35;
    puVar11 = memcpy(__dest,pvVar33,sVar35);
    puVar31[6] = (long)__dest + sVar35;
  }
  puVar31[8] = puVar13[8];
  return puVar11;
}

