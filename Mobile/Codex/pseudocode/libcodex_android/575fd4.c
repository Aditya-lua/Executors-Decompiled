// function: FUN_00575fd4
// address: 0x575fd4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00575fd4(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  undefined8 uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  void *pvVar30;
  uint uVar31;
  size_t __n;
  undefined1 auVar32 [16];
  byte bStack_110;
  byte bStack_10f;
  byte bStack_10e;
  byte bStack_10d;
  byte bStack_10c;
  byte bStack_10b;
  undefined1 uStack_10a;
  long lStack_108;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  pvVar30 = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)pvVar30 >> 2) * -0x5555555555555555) < param_2) {
    if (0x1555555555555555 < param_2) {
      auVar32 = FUN_005761b8();
      puVar11 = auVar32._8_8_;
      puVar9 = auVar32._0_8_;
      pcStack_98 = FUN_0057609c;
      puVar1 = (undefined8 *)puVar9[1];
      if (puVar1 < (undefined8 *)puVar9[2]) {
        uVar19 = *puVar11;
        lVar18 = (long)puVar1 + 0xc;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar11 + 1);
        *puVar1 = uVar19;
LAB_00576190:
        puVar9[1] = lVar18;
        return;
      }
      pvVar30 = (void *)*puVar9;
      __n = (long)puVar1 - (long)pvVar30;
      uVar20 = ((long)__n >> 2) * -0x5555555555555555 + 1;
      if (uVar20 < 0x1555555555555556) {
        lVar18 = (long)puVar9[2] - (long)pvVar30 >> 2;
        uVar22 = lVar18 * 0x5555555555555556;
        if (uVar22 <= uVar20) {
          uVar22 = uVar20;
        }
        if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar18 * -0x5555555555555555)) {
          uVar22 = 0x1555555555555555;
        }
        puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
        if (uVar22 < 0x1555555555555556) {
          puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
          pvVar8 = (void *)FUN_00860984(uVar22 * 0xc);
          uVar2 = *(undefined4 *)(puVar11 + 1);
          puVar1 = (undefined8 *)((long)pvVar8 + __n);
          *puVar1 = *puVar11;
          lVar18 = (long)puVar1 + 0xc;
          *(undefined4 *)(puVar1 + 1) = uVar2;
          memcpy(pvVar8,pvVar30,__n);
          *puVar9 = pvVar8;
          puVar9[1] = lVar18;
          puVar9[2] = (void *)((long)pvVar8 + uVar22 * 0xc);
          if (pvVar30 != (void *)0x0) {
            free(pvVar30);
          }
          goto LAB_00576190;
        }
      }
      else {
        puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
        FUN_005761b8(puVar9);
      }
      FUN_00266a44();
      pcStack_f8 = FUN_005761b8;
      lVar18 = tpidr_el0;
      lStack_108 = *(long *)(lVar18 + 0x28);
      uVar23 = 0xbbe22926;
      uVar24 = 0x4bee3988;
      uVar25 = 0x1238e50e;
      uVar26 = 0x93ad20e9;
      uVar21 = 0;
      uVar27 = 0xc25665ba;
      uVar28 = 0x7b03ee4a;
      uVar10 = 0x754a8186;
      uVar12 = 0xf4dac623;
      uStack_10a = 0;
      uVar13 = 0x25;
      uVar14 = 0x6b206574;
      uVar15 = 0x2922df2f;
      uVar29 = 0x79622d32;
      uVar16 = 0x9a4a96af;
      iVar7 = 10;
      uVar31 = 0x61707865;
      uVar17 = 0x3320646e;
      do {
        uVar21 = uVar21 ^ uVar31 + uVar23;
        uVar16 = uVar16 ^ uVar17 + uVar24;
        uVar15 = uVar15 ^ uVar29 + uVar25;
        uVar3 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar13 = uVar13 ^ uVar14 + uVar26;
        uVar4 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar5 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar27 = uVar3 + uVar27;
        iVar7 = iVar7 + -1;
        uVar28 = uVar4 + uVar28;
        uVar10 = uVar5 + uVar10;
        uVar21 = uVar27 ^ uVar23;
        uVar16 = uVar28 ^ uVar24;
        uVar15 = uVar10 ^ uVar25;
        uVar12 = uVar13 + uVar12;
        uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar21 = uVar12 ^ uVar26;
        uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar31 = uVar6 + uVar31 + uVar23;
        uVar17 = uVar16 + uVar17 + uVar24;
        uVar29 = uVar15 + uVar29 + uVar25;
        uVar14 = uVar21 + uVar14 + uVar26;
        uVar3 = uVar31 ^ uVar3;
        uVar4 = uVar17 ^ uVar4;
        uVar5 = uVar29 ^ uVar5;
        uVar26 = uVar3 >> 0x18 | uVar3 << 8;
        uVar13 = uVar14 ^ uVar13;
        uVar24 = uVar4 >> 0x18 | uVar4 << 8;
        uVar25 = uVar5 >> 0x18 | uVar5 << 8;
        uVar13 = uVar13 >> 0x18 | uVar13 << 8;
        uVar27 = uVar26 + uVar27;
        uVar28 = uVar24 + uVar28;
        uVar10 = uVar25 + uVar10;
        uVar6 = uVar27 ^ uVar6;
        uVar16 = uVar28 ^ uVar16;
        uVar15 = uVar10 ^ uVar15;
        uVar12 = uVar13 + uVar12;
        uVar16 = uVar16 >> 0x19 | uVar16 << 7;
        uVar15 = uVar15 >> 0x19 | uVar15 << 7;
        uVar21 = uVar12 ^ uVar21;
        uVar23 = uVar6 >> 0x19 | uVar6 << 7;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
        uVar31 = uVar16 + uVar31;
        uVar17 = uVar15 + uVar17;
        uVar29 = uVar21 + uVar29;
        uVar14 = uVar14 + uVar23;
        uVar13 = uVar13 ^ uVar31;
        uVar26 = uVar17 ^ uVar26;
        uVar24 = uVar29 ^ uVar24;
        uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar25 = uVar14 ^ uVar25;
        uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar10 = uVar13 + uVar10;
        uVar12 = uVar26 + uVar12;
        uVar27 = uVar24 + uVar27;
        uVar16 = uVar10 ^ uVar16;
        uVar28 = uVar25 + uVar28;
        uVar15 = uVar12 ^ uVar15;
        uVar21 = uVar27 ^ uVar21;
        uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar23 = uVar28 ^ uVar23;
        uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar31 = uVar3 + uVar31;
        uVar17 = uVar4 + uVar17;
        uVar29 = uVar5 + uVar29;
        uVar14 = uVar23 + uVar14;
        uVar13 = uVar31 ^ uVar13;
        uVar26 = uVar17 ^ uVar26;
        uVar24 = uVar29 ^ uVar24;
        uVar13 = uVar13 >> 0x18 | uVar13 << 8;
        uVar25 = uVar14 ^ uVar25;
        uVar21 = uVar26 >> 0x18 | uVar26 << 8;
        uVar16 = uVar24 >> 0x18 | uVar24 << 8;
        uVar15 = uVar25 >> 0x18 | uVar25 << 8;
        uVar10 = uVar13 + uVar10;
        uVar12 = uVar21 + uVar12;
        uVar27 = uVar16 + uVar27;
        uVar3 = uVar10 ^ uVar3;
        uVar28 = uVar15 + uVar28;
        uVar4 = uVar12 ^ uVar4;
        uVar5 = uVar27 ^ uVar5;
        uVar24 = uVar3 >> 0x19 | uVar3 << 7;
        uVar23 = uVar28 ^ uVar23;
        uVar25 = uVar4 >> 0x19 | uVar4 << 7;
        uVar26 = uVar5 >> 0x19 | uVar5 << 7;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      } while (iVar7 != 0);
      iVar7 = uVar31 + 0x61707865;
      bStack_10f = (byte)((uint)iVar7 >> 8) ^ 0x46;
      bStack_110 = (byte)iVar7 ^ 0xfb;
      bStack_10e = (byte)((uint)iVar7 >> 0x10) ^ 0x7e;
      bStack_10d = (byte)((uint)iVar7 >> 0x18) ^ 0xdf;
      bStack_10c = (byte)(uVar17 + 0x646e) ^ 0xfd;
      bStack_10b = (byte)(uVar17 + 0x646e >> 8) ^ 0xcf;
      puStack_100 = (undefined1 *)&puStack_a0;
      if (*(long *)(lVar18 + 0x28) == lStack_108) {
        puStack_100 = (undefined1 *)&puStack_a0;
        FUN_001f47d0(&bStack_110);
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    lVar18 = param_1[1];
    pvVar8 = (void *)FUN_00860984(param_2 * 0xc);
    memcpy(pvVar8,pvVar30,lVar18 - (long)pvVar30);
    *param_1 = pvVar8;
    param_1[1] = (long)pvVar8 + (lVar18 - (long)pvVar30);
    param_1[2] = (void *)((long)pvVar8 + param_2 * 0xc);
    if (pvVar30 != (void *)0x0) {
      free(pvVar30);
      return;
    }
  }
  return;
}

