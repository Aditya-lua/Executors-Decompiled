// function: FUN_0030c0b8
// address: 0x30c0b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0030c0b8(long param_1,uint param_2,double *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  ulong uVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long *plVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  ulong uVar37;
  uint uVar38;
  ulong uVar39;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ushort local_80;
  long local_70;
  
  lVar14 = tpidr_el0;
  local_70 = *(long *)(lVar14 + 0x28);
  if (0 < (int)param_2) {
    uVar7 = param_4[1];
    uVar16 = 0;
    uVar37 = uVar7 - 1;
    uVar39 = 0;
    do {
      if (uVar7 != 0) {
        if ((uVar7 & uVar37) == 0) {
          uVar33 = uVar7 + 0x7fffffff & uVar16;
          plVar23 = *(long **)(*param_4 + uVar33 * 8);
        }
        else {
          uVar33 = uVar16;
          if (uVar7 <= uVar16) {
            uVar33 = uVar39;
          }
          plVar23 = *(long **)(*param_4 + uVar33 * 8);
        }
        if ((plVar23 != (long *)0x0) && (plVar23 = (long *)*plVar23, plVar23 != (long *)0x0)) {
          if ((uVar7 & uVar37) == 0) {
            do {
              if (plVar23[1] == uVar16) {
                if (uVar16 == *(uint *)(plVar23 + 2)) goto LAB_0030c4d8;
              }
              else if ((plVar23[1] & uVar37) != uVar33) break;
              plVar23 = (long *)*plVar23;
            } while (plVar23 != (long *)0x0);
          }
          else {
            do {
              uVar25 = plVar23[1];
              if (uVar25 == uVar16) {
                if (uVar16 == *(uint *)(plVar23 + 2)) goto LAB_0030c4d8;
              }
              else {
                if (uVar7 <= uVar25) {
                  uVar13 = 0;
                  if (uVar7 != 0) {
                    uVar13 = uVar25 / uVar7;
                  }
                  uVar25 = uVar25 - uVar13 * uVar7;
                }
                if (uVar25 != uVar33) break;
              }
              plVar23 = (long *)*plVar23;
            } while (plVar23 != (long *)0x0);
          }
        }
      }
      pdVar6 = (double *)(*(long *)(param_1 + 0x70) + uVar16 * 0x10);
      fVar8 = *(float *)((long)pdVar6 + 0xc);
      if (fVar8 == *(float *)((long)param_3 + 0xc)) {
        if ((int)fVar8 < 5) {
          if ((int)fVar8 < 3) {
            if (fVar8 == 1.4013e-45) {
              if (*(float *)pdVar6 == *(float *)param_3) goto LAB_0030c684;
            }
            else if (fVar8 == 0.0) goto LAB_0030c684;
          }
          else {
            if (fVar8 == 4.2039e-45) goto LAB_0030c4c8;
            if ((((fVar8 == 5.60519e-45) && (*(float *)pdVar6 == *(float *)param_3)) &&
                (*(float *)((long)pdVar6 + 4) == *(float *)((long)param_3 + 4))) &&
               (*(float *)(pdVar6 + 1) == *(float *)(param_3 + 1))) goto LAB_0030c684;
          }
        }
        else if ((int)fVar8 < 7) {
          if ((fVar8 == 7.00649e-45) || (fVar8 == 8.40779e-45)) {
LAB_0030c4c8:
            if (*pdVar6 == *param_3) goto LAB_0030c684;
          }
        }
        else if ((fVar8 == 9.80909e-45) || (fVar8 == 1.77965e-43)) goto LAB_0030c4c8;
      }
LAB_0030c4d8:
      uVar16 = uVar16 + 1;
      uVar33 = 0;
      if (uVar39 + 1 != uVar7) {
        uVar33 = uVar39 + 1;
      }
      uVar39 = uVar33;
    } while (uVar16 != param_2);
  }
  if (((*(float *)((long)param_3 + 0xc) == 4.2039e-45) && (*param_3 == 0.0)) &&
     (-1 < (long)*param_3)) {
    uVar16 = 0xffffffff;
LAB_0030c684:
    if (*(long *)(lVar14 + 0x28) == local_70) {
      return;
    }
  }
  else {
    uVar38 = 0x1238e50e;
    uVar34 = 0xc25665ba;
    uVar20 = 0xbbe22926;
    uVar15 = 0x4bee3988;
    uVar29 = 0x93ad20e9;
    uVar35 = 0x7b03ee4a;
    uVar32 = 0x754a8186;
    uVar31 = 0xf4dac623;
    uVar17 = FUN_0085b1e0(0x10);
    uVar28 = 0;
    uVar36 = 0x91;
    uVar19 = 0x73fffab6;
    uVar22 = 0x7b527dff;
    iVar27 = 10;
    uVar26 = 0x61707865;
    uVar24 = 0x3320646e;
    uVar21 = 0x79622d32;
    uVar30 = 0x6b206574;
    do {
      uVar28 = uVar28 ^ uVar26 + uVar20;
      uVar22 = uVar22 ^ uVar24 + uVar15;
      uVar19 = uVar19 ^ uVar21 + uVar38;
      uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar36 = uVar36 ^ uVar30 + uVar29;
      uVar10 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar11 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar34 = uVar9 + uVar34;
      iVar27 = iVar27 + -1;
      uVar35 = uVar10 + uVar35;
      uVar32 = uVar11 + uVar32;
      uVar28 = uVar34 ^ uVar20;
      uVar22 = uVar35 ^ uVar15;
      uVar31 = uVar36 + uVar31;
      uVar19 = uVar32 ^ uVar38;
      uVar12 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar28 = uVar31 ^ uVar29;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar26 = uVar12 + uVar26 + uVar20;
      uVar24 = uVar22 + uVar24 + uVar15;
      uVar21 = uVar19 + uVar21 + uVar38;
      uVar30 = uVar28 + uVar30 + uVar29;
      uVar9 = uVar26 ^ uVar9;
      uVar10 = uVar24 ^ uVar10;
      uVar11 = uVar21 ^ uVar11;
      uVar15 = uVar9 >> 0x18 | uVar9 << 8;
      uVar36 = uVar30 ^ uVar36;
      uVar38 = uVar10 >> 0x18 | uVar10 << 8;
      uVar29 = uVar11 >> 0x18 | uVar11 << 8;
      uVar20 = uVar36 >> 0x18 | uVar36 << 8;
      uVar34 = uVar15 + uVar34;
      uVar35 = uVar38 + uVar35;
      uVar32 = uVar29 + uVar32;
      uVar12 = uVar34 ^ uVar12;
      uVar22 = uVar35 ^ uVar22;
      uVar31 = uVar20 + uVar31;
      uVar19 = uVar32 ^ uVar19;
      uVar28 = uVar31 ^ uVar28;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar36 = uVar12 >> 0x19 | uVar12 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar26 = uVar22 + uVar26;
      uVar24 = uVar19 + uVar24;
      uVar21 = uVar28 + uVar21;
      uVar30 = uVar30 + uVar36;
      uVar20 = uVar20 ^ uVar26;
      uVar15 = uVar24 ^ uVar15;
      uVar38 = uVar21 ^ uVar38;
      uVar29 = uVar30 ^ uVar29;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar9 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar15 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar38 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar32 = uVar20 + uVar32;
      uVar31 = uVar9 + uVar31;
      uVar34 = uVar15 + uVar34;
      uVar35 = uVar38 + uVar35;
      uVar22 = uVar32 ^ uVar22;
      uVar19 = uVar31 ^ uVar19;
      uVar28 = uVar34 ^ uVar28;
      uVar36 = uVar35 ^ uVar36;
      uVar29 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar10 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar11 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar12 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar26 = uVar29 + uVar26;
      uVar24 = uVar10 + uVar24;
      uVar21 = uVar11 + uVar21;
      uVar30 = uVar12 + uVar30;
      uVar20 = uVar26 ^ uVar20;
      uVar9 = uVar24 ^ uVar9;
      uVar15 = uVar21 ^ uVar15;
      uVar38 = uVar30 ^ uVar38;
      uVar36 = uVar20 >> 0x18 | uVar20 << 8;
      uVar28 = uVar9 >> 0x18 | uVar9 << 8;
      uVar22 = uVar15 >> 0x18 | uVar15 << 8;
      uVar19 = uVar38 >> 0x18 | uVar38 << 8;
      uVar32 = uVar36 + uVar32;
      uVar31 = uVar28 + uVar31;
      uVar34 = uVar22 + uVar34;
      uVar35 = uVar19 + uVar35;
      uVar29 = uVar32 ^ uVar29;
      uVar10 = uVar31 ^ uVar10;
      uVar11 = uVar34 ^ uVar11;
      uVar12 = uVar35 ^ uVar12;
      uVar15 = uVar29 >> 0x19 | uVar29 << 7;
      uVar38 = uVar10 >> 0x19 | uVar10 << 7;
      uVar29 = uVar11 >> 0x19 | uVar11 << 7;
      uVar20 = uVar12 >> 0x19 | uVar12 << 7;
    } while (iVar27 != 0);
    iVar27 = uVar24 + 0x3320646e;
    iVar1 = uVar15 + 0x4bee3988;
    iVar2 = uVar35 + 0x7b03ee4a;
    iVar3 = uVar31 + 0xf4dac623;
    iVar4 = uVar30 + 0x6b206574;
    iVar5 = uVar29 + 0x93ad20e9;
    local_80 = (ushort)(byte)((byte)(uVar9 >> 0x18) ^ 0xf0);
    local_b0 = CONCAT17((char)((uint)iVar27 >> 0x18),
                        CONCAT16((char)((uint)iVar27 >> 0x10),
                                 CONCAT15((char)((uint)iVar27 >> 8),
                                          CONCAT14((char)iVar27,uVar26 + 0x61707865)))) ^
               0x5ba15368b64cba5b;
    uStack_a8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar21 + 0x79622d32)))) ^
                0xfedce80249eb5376;
    uStack_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar20 + 0xbbe22926)))) ^
                0x8720be03def6105a;
    uStack_98 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar38 + 0x1238e50e)))) ^
                0x56f39b03eca7ee6;
    local_90 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar34 + 0xc25665ba)))) ^
               0x53a92a601b7c8235;
    uStack_88 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar32 + 0x754a8186)))) ^
                0xcb71e6033a8d42bb;
                    /* try { // try from 0030d1e8 to 0030d1f3 has its CatchHandler @ 0030d220 */
    uVar16 = FUN_0081bd18(uVar17,&local_b0);
    if (*(long *)(lVar14 + 0x28) == local_70) {
      uVar18 = FUN_0085b3c8(uVar17,&PTR_PTR_00873268,FUN_00841614);
                    /* catch() { ... } // from try @ 0030d1e8 with catch @ 0030d220 */
      uVar16 = FUN_0085b2cc(uVar17);
      if (*(long *)(lVar14 + 0x28) == local_70) {
        uVar16 = FUN_0085cbfc(uVar18);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar16);
}

