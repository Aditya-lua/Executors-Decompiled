// function: FUN_006bae78
// address: 0x6bae78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006bae78(int *param_1,undefined8 *param_2,long *param_3,ulong param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  undefined1 *puVar19;
  ulong uVar20;
  long *plVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  void *__src;
  uint uVar29;
  ulong uVar30;
  size_t __n;
  long *plVar31;
  int *piVar32;
  undefined1 auVar33 [16];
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
  
  iVar11 = (int)param_3;
  if ((-1 < iVar11) && (iVar11 < *param_1)) {
    piVar1 = (int *)param_2[1];
    if (piVar1 < (int *)param_2[2]) {
      piVar32 = piVar1 + 1;
      *piVar1 = iVar11;
    }
    else {
      __src = (void *)*param_2;
      __n = (long)piVar1 - (long)__src;
      uVar20 = ((long)__n >> 2) + 1;
      if (uVar20 >> 0x3e != 0) {
        FUN_00306218(param_2);
LAB_006baf68:
        auVar33 = FUN_00266a44();
        plVar31 = auVar33._8_8_;
        puVar8 = auVar33._0_8_;
        pcStack_78 = FUN_006baf6c;
        uVar20 = puVar8[2];
        puVar9 = (undefined1 *)*puVar8;
        if (uVar20 - (long)puVar9 < param_4) {
          puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
          if (puVar9 != (undefined1 *)0x0) {
            puVar8[1] = puVar9;
            puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
            free(puVar9);
            uVar20 = 0;
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
          }
          if ((long)param_4 < 0) {
            FUN_0024ab84(puVar8);
            pcStack_d8 = FUN_006bb0e0;
            lVar7 = tpidr_el0;
            lStack_e8 = *(long *)(lVar7 + 0x28);
            uVar25 = 0xbbe22926;
            uVar23 = 0x4bee3988;
            uVar24 = 0x1238e50e;
            uVar26 = 0x93ad20e9;
            uVar27 = 0x7b03ee4a;
            uVar6 = 0x754a8186;
            uVar10 = 0xc25665ba;
            uVar12 = 0xf4dac623;
            uStack_ea = 0;
            uVar22 = 0;
            uVar13 = 9;
            uVar14 = 0x6b206574;
            uVar15 = 0x2ff2d14e;
            uVar28 = 0x79622d32;
            uVar16 = 0x4ff20ebb;
            iVar11 = 10;
            uVar29 = 0x61707865;
            uVar17 = 0x3320646e;
            do {
              uVar22 = uVar22 ^ uVar29 + uVar25;
              uVar16 = uVar16 ^ uVar17 + uVar23;
              uVar15 = uVar15 ^ uVar28 + uVar24;
              uVar2 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar13 = uVar13 ^ uVar14 + uVar26;
              uVar3 = uVar16 >> 0x10 | uVar16 << 0x10;
              uVar4 = uVar15 >> 0x10 | uVar15 << 0x10;
              uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
              uVar10 = uVar2 + uVar10;
              iVar11 = iVar11 + -1;
              uVar27 = uVar3 + uVar27;
              uVar6 = uVar4 + uVar6;
              uVar22 = uVar10 ^ uVar25;
              uVar16 = uVar27 ^ uVar23;
              uVar12 = uVar13 + uVar12;
              uVar15 = uVar6 ^ uVar24;
              uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
              uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
              uVar22 = uVar12 ^ uVar26;
              uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
              uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
              uVar29 = uVar5 + uVar29 + uVar25;
              uVar17 = uVar16 + uVar17 + uVar23;
              uVar28 = uVar15 + uVar28 + uVar24;
              uVar14 = uVar22 + uVar14 + uVar26;
              uVar2 = uVar29 ^ uVar2;
              uVar3 = uVar17 ^ uVar3;
              uVar4 = uVar28 ^ uVar4;
              uVar23 = uVar2 >> 0x18 | uVar2 << 8;
              uVar13 = uVar14 ^ uVar13;
              uVar24 = uVar3 >> 0x18 | uVar3 << 8;
              uVar26 = uVar4 >> 0x18 | uVar4 << 8;
              uVar25 = uVar13 >> 0x18 | uVar13 << 8;
              uVar10 = uVar23 + uVar10;
              uVar27 = uVar24 + uVar27;
              uVar6 = uVar26 + uVar6;
              uVar5 = uVar10 ^ uVar5;
              uVar12 = uVar25 + uVar12;
              uVar16 = uVar27 ^ uVar16;
              uVar15 = uVar6 ^ uVar15;
              uVar22 = uVar12 ^ uVar22;
              uVar16 = uVar16 >> 0x19 | uVar16 << 7;
              uVar15 = uVar15 >> 0x19 | uVar15 << 7;
              uVar13 = uVar5 >> 0x19 | uVar5 << 7;
              uVar22 = uVar22 >> 0x19 | uVar22 << 7;
              uVar29 = uVar16 + uVar29;
              uVar17 = uVar15 + uVar17;
              uVar28 = uVar22 + uVar28;
              uVar14 = uVar14 + uVar13;
              uVar25 = uVar25 ^ uVar29;
              uVar23 = uVar17 ^ uVar23;
              uVar24 = uVar28 ^ uVar24;
              uVar26 = uVar14 ^ uVar26;
              uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
              uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
              uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
              uVar6 = uVar25 + uVar6;
              uVar12 = uVar23 + uVar12;
              uVar10 = uVar24 + uVar10;
              uVar27 = uVar26 + uVar27;
              uVar16 = uVar6 ^ uVar16;
              uVar15 = uVar12 ^ uVar15;
              uVar22 = uVar10 ^ uVar22;
              uVar13 = uVar27 ^ uVar13;
              uVar2 = uVar16 >> 0x14 | uVar16 << 0xc;
              uVar3 = uVar15 >> 0x14 | uVar15 << 0xc;
              uVar4 = uVar22 >> 0x14 | uVar22 << 0xc;
              uVar5 = uVar13 >> 0x14 | uVar13 << 0xc;
              uVar29 = uVar2 + uVar29;
              uVar17 = uVar3 + uVar17;
              uVar28 = uVar4 + uVar28;
              uVar14 = uVar5 + uVar14;
              uVar25 = uVar29 ^ uVar25;
              uVar23 = uVar17 ^ uVar23;
              uVar24 = uVar28 ^ uVar24;
              uVar26 = uVar14 ^ uVar26;
              uVar13 = uVar25 >> 0x18 | uVar25 << 8;
              uVar22 = uVar23 >> 0x18 | uVar23 << 8;
              uVar16 = uVar24 >> 0x18 | uVar24 << 8;
              uVar15 = uVar26 >> 0x18 | uVar26 << 8;
              uVar6 = uVar13 + uVar6;
              uVar12 = uVar22 + uVar12;
              uVar10 = uVar16 + uVar10;
              uVar27 = uVar15 + uVar27;
              uVar2 = uVar6 ^ uVar2;
              uVar3 = uVar12 ^ uVar3;
              uVar4 = uVar10 ^ uVar4;
              uVar5 = uVar27 ^ uVar5;
              uVar23 = uVar2 >> 0x19 | uVar2 << 7;
              uVar24 = uVar3 >> 0x19 | uVar3 << 7;
              uVar26 = uVar4 >> 0x19 | uVar4 << 7;
              uVar25 = uVar5 >> 0x19 | uVar5 << 7;
            } while (iVar11 != 0);
            iVar11 = uVar29 + 0x61707865;
            bStack_ef = (byte)((uint)iVar11 >> 8) ^ 0x59;
            bStack_f0 = (byte)iVar11 ^ 0xac;
            bStack_ee = (byte)((uint)iVar11 >> 0x10) ^ 0x75;
            bStack_ed = (byte)((uint)iVar11 >> 0x18) ^ 0x20;
            bStack_ec = (byte)(uVar17 + 0x646e) ^ 0xc3;
            bStack_eb = (byte)(uVar17 + 0x646e >> 8) ^ 0x37;
            puStack_e0 = (undefined1 *)&puStack_80;
            if (*(long *)(lVar7 + 0x28) == lStack_e8) {
              puStack_e0 = (undefined1 *)&puStack_80;
              FUN_001f47d0(&bStack_f0);
            }
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          uVar18 = uVar20 * 2;
          if (uVar20 * 2 <= param_4) {
            uVar18 = param_4;
          }
          if (0x3ffffffffffffffe < uVar20) {
            uVar18 = 0x7fffffffffffffff;
          }
          puVar9 = (undefined1 *)FUN_00860984(uVar18);
          *puVar8 = puVar9;
          puVar8[1] = puVar9;
          puVar8[2] = puVar9 + uVar18;
          for (; plVar31 != param_3; plVar31 = (long *)*plVar31) {
            *puVar9 = *(undefined1 *)(plVar31 + 2);
            puVar9 = puVar9 + 1;
          }
        }
        else {
          puVar19 = (undefined1 *)puVar8[1];
          uVar20 = (long)puVar19 - (long)puVar9;
          if (uVar20 < param_4) {
            plVar21 = plVar31;
            if (0 < (long)uVar20) {
              uVar20 = uVar20 + 1;
              do {
                uVar20 = uVar20 - 1;
                plVar21 = (long *)*plVar21;
              } while (1 < uVar20);
              if (plVar31 != plVar21) {
                do {
                  *puVar9 = (char)plVar31[2];
                  plVar31 = (long *)*plVar31;
                  puVar9 = puVar9 + 1;
                } while (plVar31 != plVar21);
                puVar19 = (undefined1 *)puVar8[1];
              }
            }
            if (plVar21 != param_3) {
              puVar9 = puVar19;
              do {
                puVar19 = puVar19 + 1;
                *puVar9 = (char)plVar21[2];
                plVar21 = (long *)*plVar21;
                puVar9 = puVar9 + 1;
              } while (plVar21 != param_3);
            }
            puVar8[1] = puVar19;
            return;
          }
          for (; plVar31 != param_3; plVar31 = (long *)*plVar31) {
            *puVar9 = (char)plVar31[2];
            puVar9 = puVar9 + 1;
          }
        }
        puVar8[1] = puVar9;
        return;
      }
      uVar30 = (long)param_2[2] - (long)__src;
      uVar18 = (long)uVar30 >> 1;
      if (uVar18 <= uVar20) {
        uVar18 = uVar20;
      }
      if (0x7ffffffffffffffb < uVar30) {
        uVar18 = 0x3fffffffffffffff;
      }
      if (uVar18 >> 0x3e != 0) goto LAB_006baf68;
      lVar7 = FUN_00860984(uVar18 * 4);
      piVar1 = (int *)(lVar7 + __n);
      piVar32 = piVar1 + 1;
      *piVar1 = iVar11;
      memcpy(piVar1 + -((long)__n >> 2),__src,__n);
      *param_2 = piVar1 + -((long)__n >> 2);
      param_2[1] = piVar32;
      param_2[2] = lVar7 + uVar18 * 4;
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
    param_2[1] = piVar32;
  }
  return;
}

