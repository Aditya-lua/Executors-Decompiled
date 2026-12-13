// function: FUN_0067e1ec
// address: 0x67e1ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0067e1ec(undefined8 *param_1,uint param_2)

{
  ulong uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  void *pvVar32;
  ulong uVar33;
  size_t sVar34;
  uint *puVar35;
  byte bStack_120;
  byte bStack_11f;
  byte bStack_11e;
  byte bStack_11d;
  byte bStack_11c;
  byte bStack_11b;
  undefined1 uStack_11a;
  long lStack_118;
  undefined1 *puStack_110;
  code *pcStack_108;
  long lStack_100;
  ulong uStack_f0;
  ulong uStack_e8;
  undefined1 *puStack_e0;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  if ((int)param_2 < 0) {
    return false;
  }
  if ((int)param_2 < *(int *)*param_1) {
    return false;
  }
  if ((int)param_2 < *(int *)param_1[1]) {
    lVar21 = param_1[2];
    if (((ulong)param_2 < (ulong)(*(long *)(lVar21 + 0xb0) - *(long *)(lVar21 + 0xa8) >> 2)) &&
       (*(int *)(*(long *)(lVar21 + 0xa8) + (ulong)param_2 * 4) != -1)) {
      if (*(long *)(lVar21 + 0x90) == 0) {
        return false;
      }
      puVar12 = (undefined8 *)param_1[3];
      puVar4 = (undefined1 *)param_1[4];
      puVar2 = (uint *)puVar12[1];
      if (puVar2 < (uint *)puVar12[2]) {
        *puVar2 = param_2;
        puVar35 = puVar2 + 2;
        *(undefined1 *)(puVar2 + 1) = *puVar4;
LAB_0067e330:
        puVar12[1] = puVar35;
        return true;
      }
      pvVar32 = (void *)*puVar12;
      sVar34 = (long)puVar2 - (long)pvVar32;
      uVar1 = ((long)sVar34 >> 3) + 1;
      if (uVar1 >> 0x3d == 0) {
        uVar33 = (long)puVar12[2] - (long)pvVar32;
        uVar22 = (long)uVar33 >> 2;
        if (uVar22 <= uVar1) {
          uVar22 = uVar1;
        }
        if (0x7ffffffffffffff7 < uVar33) {
          uVar22 = 0x1fffffffffffffff;
        }
        if (uVar22 >> 0x3d == 0) {
          lVar21 = FUN_00860984(uVar22 * 8);
          puVar2 = (uint *)(lVar21 + sVar34);
          *puVar2 = param_2;
          puVar35 = puVar2 + 2;
          *(undefined1 *)(puVar2 + 1) = *puVar4;
          memcpy(puVar2 + ((long)sVar34 >> 3) * -2,pvVar32,sVar34);
          *puVar12 = puVar2 + ((long)sVar34 >> 3) * -2;
          puVar12[1] = puVar35;
          puVar12[2] = lVar21 + uVar22 * 8;
          if (pvVar32 != (void *)0x0) {
            free(pvVar32);
          }
          goto LAB_0067e330;
        }
      }
      else {
        FUN_0067e464(puVar12);
      }
      puVar12 = (undefined8 *)FUN_00266a44();
      pcStack_a8 = FUN_0067e348;
      uVar5 = *(uint *)puVar12[1];
      uVar6 = *(uint *)(*(long *)*puVar12 + 4);
      if (uVar6 <= uVar5) {
        puVar3 = (undefined8 *)puVar12[2];
        puVar4 = (undefined1 *)puVar12[3];
        puVar2 = (uint *)puVar3[1];
        if (puVar2 < (uint *)puVar3[2]) {
          *puVar2 = uVar6;
          puVar35 = puVar2 + 2;
          *(undefined1 *)(puVar2 + 1) = *puVar4;
        }
        else {
          pvVar32 = (void *)*puVar3;
          sVar34 = (long)puVar2 - (long)pvVar32;
          lVar21 = (long)sVar34 >> 3;
          uVar1 = lVar21 + 1;
          if (uVar1 >> 0x3d != 0) {
            puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
            FUN_0067e464(puVar3);
LAB_0067e460:
            FUN_00266a44();
            pcStack_108 = FUN_0067e464;
            lVar13 = tpidr_el0;
            lStack_118 = *(long *)(lVar13 + 0x28);
            uVar24 = 0xbbe22926;
            uVar25 = 0x4bee3988;
            uVar26 = 0x1238e50e;
            uVar27 = 0x93ad20e9;
            uVar28 = 0xc25665ba;
            uVar29 = 0x7b03ee4a;
            uVar23 = 0;
            uVar14 = 0x754a8186;
            uVar15 = 0xf4dac623;
            uStack_11a = 0;
            uVar16 = 0x37;
            uVar17 = 0x6b206574;
            uVar18 = 0xb22b519;
            uVar30 = 0x79622d32;
            uVar19 = 0x9b26499;
            iVar11 = 10;
            uVar31 = 0x61707865;
            uVar20 = 0x3320646e;
            do {
              uVar23 = uVar23 ^ uVar31 + uVar24;
              uVar19 = uVar19 ^ uVar20 + uVar25;
              uVar18 = uVar18 ^ uVar30 + uVar26;
              uVar7 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar16 = uVar16 ^ uVar17 + uVar27;
              uVar8 = uVar19 >> 0x10 | uVar19 << 0x10;
              uVar9 = uVar18 >> 0x10 | uVar18 << 0x10;
              uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
              uVar28 = uVar7 + uVar28;
              iVar11 = iVar11 + -1;
              uVar29 = uVar8 + uVar29;
              uVar14 = uVar9 + uVar14;
              uVar23 = uVar28 ^ uVar24;
              uVar19 = uVar29 ^ uVar25;
              uVar18 = uVar14 ^ uVar26;
              uVar15 = uVar16 + uVar15;
              uVar10 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
              uVar23 = uVar15 ^ uVar27;
              uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
              uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar31 = uVar10 + uVar31 + uVar24;
              uVar20 = uVar19 + uVar20 + uVar25;
              uVar30 = uVar18 + uVar30 + uVar26;
              uVar17 = uVar23 + uVar17 + uVar27;
              uVar7 = uVar31 ^ uVar7;
              uVar8 = uVar20 ^ uVar8;
              uVar9 = uVar30 ^ uVar9;
              uVar27 = uVar7 >> 0x18 | uVar7 << 8;
              uVar16 = uVar17 ^ uVar16;
              uVar25 = uVar8 >> 0x18 | uVar8 << 8;
              uVar26 = uVar9 >> 0x18 | uVar9 << 8;
              uVar16 = uVar16 >> 0x18 | uVar16 << 8;
              uVar28 = uVar27 + uVar28;
              uVar29 = uVar25 + uVar29;
              uVar14 = uVar26 + uVar14;
              uVar10 = uVar28 ^ uVar10;
              uVar19 = uVar29 ^ uVar19;
              uVar18 = uVar14 ^ uVar18;
              uVar15 = uVar16 + uVar15;
              uVar19 = uVar19 >> 0x19 | uVar19 << 7;
              uVar18 = uVar18 >> 0x19 | uVar18 << 7;
              uVar23 = uVar15 ^ uVar23;
              uVar24 = uVar10 >> 0x19 | uVar10 << 7;
              uVar23 = uVar23 >> 0x19 | uVar23 << 7;
              uVar31 = uVar19 + uVar31;
              uVar20 = uVar18 + uVar20;
              uVar30 = uVar23 + uVar30;
              uVar17 = uVar17 + uVar24;
              uVar16 = uVar16 ^ uVar31;
              uVar27 = uVar20 ^ uVar27;
              uVar25 = uVar30 ^ uVar25;
              uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
              uVar26 = uVar17 ^ uVar26;
              uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
              uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
              uVar14 = uVar16 + uVar14;
              uVar15 = uVar27 + uVar15;
              uVar28 = uVar25 + uVar28;
              uVar19 = uVar14 ^ uVar19;
              uVar29 = uVar26 + uVar29;
              uVar18 = uVar15 ^ uVar18;
              uVar23 = uVar28 ^ uVar23;
              uVar7 = uVar19 >> 0x14 | uVar19 << 0xc;
              uVar24 = uVar29 ^ uVar24;
              uVar8 = uVar18 >> 0x14 | uVar18 << 0xc;
              uVar9 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
              uVar31 = uVar7 + uVar31;
              uVar20 = uVar8 + uVar20;
              uVar30 = uVar9 + uVar30;
              uVar17 = uVar24 + uVar17;
              uVar16 = uVar31 ^ uVar16;
              uVar27 = uVar20 ^ uVar27;
              uVar25 = uVar30 ^ uVar25;
              uVar16 = uVar16 >> 0x18 | uVar16 << 8;
              uVar26 = uVar17 ^ uVar26;
              uVar23 = uVar27 >> 0x18 | uVar27 << 8;
              uVar19 = uVar25 >> 0x18 | uVar25 << 8;
              uVar18 = uVar26 >> 0x18 | uVar26 << 8;
              uVar14 = uVar16 + uVar14;
              uVar15 = uVar23 + uVar15;
              uVar28 = uVar19 + uVar28;
              uVar7 = uVar14 ^ uVar7;
              uVar29 = uVar18 + uVar29;
              uVar8 = uVar15 ^ uVar8;
              uVar9 = uVar28 ^ uVar9;
              uVar25 = uVar7 >> 0x19 | uVar7 << 7;
              uVar24 = uVar29 ^ uVar24;
              uVar26 = uVar8 >> 0x19 | uVar8 << 7;
              uVar27 = uVar9 >> 0x19 | uVar9 << 7;
              uVar24 = uVar24 >> 0x19 | uVar24 << 7;
            } while (iVar11 != 0);
            iVar11 = uVar31 + 0x61707865;
            bStack_11f = (byte)((uint)iVar11 >> 8) ^ 0x47;
            bStack_120 = (byte)iVar11 ^ 0x14;
            bStack_11e = (byte)((uint)iVar11 >> 0x10) ^ 0x31;
            bStack_11d = (byte)((uint)iVar11 >> 0x18) ^ 0x5e;
            bStack_11c = (byte)(uVar20 + 0x646e) ^ 0x5e;
            bStack_11b = (byte)(uVar20 + 0x646e >> 8) ^ 0x9c;
            puStack_110 = (undefined1 *)&puStack_b0;
            lStack_100 = lVar21;
            uStack_f0 = (ulong)uVar5;
            uStack_e8 = (ulong)uVar6;
            puStack_e0 = puVar4;
            if (*(long *)(lVar13 + 0x28) == lStack_118) {
              puStack_110 = (undefined1 *)&puStack_b0;
              FUN_001f47d0(&bStack_120);
            }
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          uVar33 = (long)puVar3[2] - (long)pvVar32;
          uVar22 = (long)uVar33 >> 2;
          if (uVar22 <= uVar1) {
            uVar22 = uVar1;
          }
          if (0x7ffffffffffffff7 < uVar33) {
            uVar22 = 0x1fffffffffffffff;
          }
          puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
          if (uVar22 >> 0x3d != 0) goto LAB_0067e460;
          puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
          lVar13 = FUN_00860984(uVar22 * 8);
          puVar2 = (uint *)(lVar13 + sVar34);
          *puVar2 = uVar6;
          puVar35 = puVar2 + 2;
          *(undefined1 *)(puVar2 + 1) = *puVar4;
          memcpy(puVar2 + lVar21 * -2,pvVar32,sVar34);
          *puVar3 = puVar2 + lVar21 * -2;
          puVar3[1] = puVar35;
          puVar3[2] = lVar13 + uVar22 * 8;
          if (pvVar32 != (void *)0x0) {
            free(pvVar32);
          }
        }
        puVar3[1] = puVar35;
      }
      return uVar6 <= uVar5;
    }
  }
  return false;
}

