// function: FUN_0035492c
// address: 0x35492c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0035492c(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint5 uVar10;
  float fVar11;
  uint uVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long *plVar21;
  ulong uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  ulong uVar34;
  uint uVar35;
  ulong uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined1 auVar40 [16];
  uint5 local_80;
  uint3 uStack_7b;
  uint local_78;
  undefined1 uStack_74;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  if ((((param_1 == 0) || (*(long *)(param_1 + 0x48) == 0)) ||
      (lVar16 = *(long *)(param_1 + 0x10), lVar16 == 0)) ||
     (uVar36 = *(ulong *)(lVar16 + 0x58), uVar36 == 0)) goto LAB_00355de8;
  FUN_0081de60(&DAT_00881d40);
  uVar22 = DAT_00881d70;
  uVar17 = ((ulong)(uint)((int)uVar36 << 3) + 8 ^ uVar36 >> 0x20) * -0x622015f714c7d297;
  uVar18 = (uVar36 >> 0x20 ^ uVar17 >> 0x2f ^ uVar17) * -0x622015f714c7d297;
  uVar18 = uVar18 ^ uVar18 >> 0x2f;
  uVar34 = uVar18 * -0x622015f714c7d297;
  uVar17 = uVar36;
  if (DAT_00881d70 != 0) {
    uVar19 = DAT_00881d70 - 1;
    if ((DAT_00881d70 & uVar19) == 0) {
      uVar17 = uVar34 & uVar19;
      puVar20 = *(undefined8 **)(DAT_00881d68 + uVar17 * 8);
    }
    else {
      uVar17 = uVar34;
      if (DAT_00881d70 <= uVar34) {
        uVar17 = 0;
        if (DAT_00881d70 != 0) {
          uVar17 = uVar34 / DAT_00881d70;
        }
        uVar17 = uVar34 - uVar17 * DAT_00881d70;
      }
      puVar20 = *(undefined8 **)(DAT_00881d68 + uVar17 * 8);
    }
    if ((puVar20 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar20, plVar13 != (long *)0x0)) {
      if ((DAT_00881d70 & uVar19) == 0) {
        do {
          if (plVar13[1] == uVar34) {
            if (plVar13[2] == uVar36) goto LAB_00354fbc;
          }
          else if ((plVar13[1] & uVar19) != uVar17) break;
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar19 = plVar13[1];
          if (uVar19 == uVar34) {
            if (plVar13[2] == uVar36) goto LAB_00354fbc;
          }
          else {
            if (DAT_00881d70 <= uVar19) {
              uVar6 = 0;
              if (DAT_00881d70 != 0) {
                uVar6 = uVar19 / DAT_00881d70;
              }
              uVar19 = uVar19 - uVar6 * DAT_00881d70;
            }
            if (uVar19 != uVar17) break;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
                    /* try { // try from 00354eb8 to 00354ebf has its CatchHandler @ 00355ea8 */
  plVar13 = (long *)FUN_00860984(0x40);
  uVar19 = DAT_00881d80 + 1;
  *plVar13 = 0;
  plVar13[1] = uVar34;
  plVar13[4] = 0;
  plVar13[3] = 0;
  plVar13[6] = 0;
  plVar13[5] = 0;
  fVar11 = DAT_00881d88;
  plVar13[2] = uVar36;
  plVar13[7] = 0;
  if ((uVar22 == 0) || (fVar11 * (float)uVar22 < (float)uVar19)) {
    if (uVar22 < 3) {
      uVar17 = 1;
    }
    else {
      uVar17 = (ulong)((uVar22 & uVar22 - 1) != 0);
    }
    uVar17 = uVar17 | uVar22 << 1;
    uVar22 = (ulong)((float)uVar19 / fVar11);
    if (uVar17 <= uVar22) {
      uVar17 = uVar22;
    }
                    /* try { // try from 00354f50 to 00354f53 has its CatchHandler @ 00355e98 */
    FUN_00365c3c(uVar17);
    uVar22 = DAT_00881d70;
    if ((DAT_00881d70 & DAT_00881d70 - 1) == 0) {
      uVar17 = DAT_00881d70 - 1 & uVar34;
      goto LAB_00354f90;
    }
    if (uVar34 < DAT_00881d70) {
      plVar21 = *(long **)(DAT_00881d68 + uVar18 * -0x1100afb8a63e94b8);
      uVar17 = uVar34;
      goto joined_r0x00354f84;
    }
    uVar17 = 0;
    if (DAT_00881d70 != 0) {
      uVar17 = uVar34 / DAT_00881d70;
    }
    uVar17 = uVar34 - uVar17 * DAT_00881d70;
    plVar21 = *(long **)(DAT_00881d68 + uVar17 * 8);
    if (plVar21 == (long *)0x0) goto LAB_00355e4c;
LAB_00354fa0:
    *plVar13 = *plVar21;
    *plVar21 = (long)plVar13;
  }
  else {
LAB_00354f90:
    plVar21 = *(long **)(DAT_00881d68 + uVar17 * 8);
joined_r0x00354f84:
    if (plVar21 != (long *)0x0) goto LAB_00354fa0;
LAB_00355e4c:
    lVar8 = DAT_00881d68;
    plVar21 = plVar13;
    *plVar13 = (long)DAT_00881d78;
    DAT_00881d78 = plVar21;
    *(long ***)(lVar8 + uVar17 * 8) = &DAT_00881d78;
    if (*plVar13 != 0) {
      uVar17 = *(ulong *)(*plVar13 + 8);
      if ((uVar22 & uVar22 - 1) == 0) {
        *(long **)(lVar8 + (uVar17 & uVar22 - 1) * 8) = plVar13;
      }
      else {
        if (uVar22 <= uVar17) {
          uVar18 = 0;
          if (uVar22 != 0) {
            uVar18 = uVar17 / uVar22;
          }
          uVar17 = uVar17 - uVar18 * uVar22;
        }
        *(long **)(lVar8 + uVar17 * 8) = plVar13;
      }
    }
  }
  DAT_00881d80 = DAT_00881d80 + 1;
LAB_00354fbc:
  if (((plVar13[3] != *(long *)(param_1 + 0x48)) || (plVar13[5] == 0)) ||
     (*(long *)(plVar13[5] + 8) == -1)) {
    plVar13[3] = *(long *)(param_1 + 0x48);
    uVar33 = 0xbbe22926;
    uVar39 = 0x93ad20e9;
    lVar9 = *(long *)(lVar16 + 0x60);
    lVar8 = *(long *)(lVar16 + 0x58);
    if (*(long *)(lVar16 + 0x60) != 0) {
      FUN_0085c940(1,*(long *)(lVar16 + 0x60) + 0x10);
    }
    uVar32 = 0x754a8186;
    lVar14 = plVar13[5];
    plVar13[5] = lVar9;
    plVar13[4] = lVar8;
    if (lVar14 != 0) {
      FUN_0081a3bc();
    }
    uVar30 = 0xc25665ba;
    lVar9 = *(long *)(lVar16 + 0x80);
    lVar8 = *(long *)(lVar16 + 0x78);
    uVar31 = 0xf4dac623;
    uVar37 = 0x7b03ee4a;
    if (*(long *)(lVar16 + 0x80) != 0) {
      FUN_0085c940(1,*(long *)(lVar16 + 0x80) + 0x10);
    }
    lVar16 = plVar13[7];
    uVar35 = 0x4bee3988;
    uVar38 = 0x1238e50e;
    plVar13[7] = lVar9;
    plVar13[6] = lVar8;
    if (lVar16 != 0) {
      FUN_0081a3bc();
    }
    uStack_74 = 0;
    uVar25 = 0;
    uVar24 = 0;
    uVar26 = 0x6b206574;
    uVar27 = 0xb4914e01;
    uVar29 = 0xf2d9bb10;
    iVar23 = 10;
    uVar12 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar15 = 0x79622d32;
    do {
      uVar25 = uVar25 ^ uVar12 + uVar33;
      uVar29 = uVar29 ^ uVar28 + uVar35;
      uVar27 = uVar27 ^ uVar15 + uVar38;
      uVar2 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar24 = uVar24 ^ uVar26 + uVar39;
      uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar4 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar30 = uVar2 + uVar30;
      iVar23 = iVar23 + -1;
      uVar37 = uVar3 + uVar37;
      uVar32 = uVar4 + uVar32;
      uVar25 = uVar30 ^ uVar33;
      uVar31 = uVar24 + uVar31;
      uVar29 = uVar37 ^ uVar35;
      uVar27 = uVar32 ^ uVar38;
      uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar25 = uVar31 ^ uVar39;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar28 = uVar29 + uVar28 + uVar35;
      uVar12 = uVar5 + uVar12 + uVar33;
      uVar15 = uVar27 + uVar15 + uVar38;
      uVar26 = uVar25 + uVar26 + uVar39;
      uVar3 = uVar28 ^ uVar3;
      uVar4 = uVar15 ^ uVar4;
      uVar24 = uVar26 ^ uVar24;
      uVar2 = uVar12 ^ uVar2;
      uVar33 = uVar3 >> 0x18 | uVar3 << 8;
      uVar38 = uVar4 >> 0x18 | uVar4 << 8;
      uVar39 = uVar24 >> 0x18 | uVar24 << 8;
      uVar35 = uVar2 >> 0x18 | uVar2 << 8;
      uVar37 = uVar33 + uVar37;
      uVar32 = uVar38 + uVar32;
      uVar31 = uVar39 + uVar31;
      uVar30 = uVar35 + uVar30;
      uVar29 = uVar37 ^ uVar29;
      uVar25 = uVar31 ^ uVar25;
      uVar5 = uVar30 ^ uVar5;
      uVar27 = uVar32 ^ uVar27;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar24 = uVar5 >> 0x19 | uVar5 << 7;
      uVar12 = uVar29 + uVar12;
      uVar15 = uVar25 + uVar15;
      uVar28 = uVar27 + uVar28;
      uVar26 = uVar26 + uVar24;
      uVar39 = uVar39 ^ uVar12;
      uVar33 = uVar15 ^ uVar33;
      uVar35 = uVar28 ^ uVar35;
      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar38 = uVar26 ^ uVar38;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar32 = uVar39 + uVar32;
      uVar30 = uVar33 + uVar30;
      uVar31 = uVar35 + uVar31;
      uVar29 = uVar32 ^ uVar29;
      uVar25 = uVar30 ^ uVar25;
      uVar37 = uVar38 + uVar37;
      uVar27 = uVar31 ^ uVar27;
      uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar24 = uVar37 ^ uVar24;
      uVar4 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar2 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar5 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar12 = uVar3 + uVar12;
      uVar15 = uVar4 + uVar15;
      uVar28 = uVar2 + uVar28;
      uVar39 = uVar12 ^ uVar39;
      uVar26 = uVar5 + uVar26;
      uVar33 = uVar15 ^ uVar33;
      uVar35 = uVar28 ^ uVar35;
      uVar24 = uVar39 >> 0x18 | uVar39 << 8;
      uVar38 = uVar26 ^ uVar38;
      uVar29 = uVar33 >> 0x18 | uVar33 << 8;
      uVar25 = uVar35 >> 0x18 | uVar35 << 8;
      uVar27 = uVar38 >> 0x18 | uVar38 << 8;
      uVar32 = uVar24 + uVar32;
      uVar30 = uVar29 + uVar30;
      uVar31 = uVar25 + uVar31;
      uVar3 = uVar32 ^ uVar3;
      uVar4 = uVar30 ^ uVar4;
      uVar37 = uVar27 + uVar37;
      uVar2 = uVar31 ^ uVar2;
      uVar35 = uVar3 >> 0x19 | uVar3 << 7;
      uVar5 = uVar37 ^ uVar5;
      uVar38 = uVar2 >> 0x19 | uVar2 << 7;
      uVar39 = uVar4 >> 0x19 | uVar4 << 7;
      uVar33 = uVar5 >> 0x19 | uVar5 << 7;
    } while (iVar23 != 0);
    iVar23 = uVar15 + 0x79622d32;
    iVar1 = uVar28 + 0x3320646e;
    auVar40[4] = (char)iVar23;
    auVar40._0_4_ = iVar23;
    auVar40[5] = (char)((uint)iVar23 >> 8);
    auVar40[6] = (char)((uint)iVar23 >> 0x10);
    auVar40[7] = (char)((uint)iVar23 >> 0x18);
    auVar40._8_4_ = iVar23;
    auVar40._12_4_ = iVar23;
    auVar40 = NEON_ushl(auVar40,ZEXT816(0xffffffe8fffffff0),4);
    uVar10 = CONCAT14((char)iVar1,uVar12 + 0x61707865);
    local_80 = uVar10 ^ 0xf7f626ac9a;
    uStack_7b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),uVar10))) >> 0x28) ^
                0x7c129f;
    local_78 = CONCAT13(auVar40[4],CONCAT12(auVar40[0],(short)iVar23)) ^ 0x2dfa164b;
                    /* try { // try from 00355dc0 to 00355dd7 has its CatchHandler @ 00355ea8 */
    __android_log_print(4,&local_80,"actor observed %p global=%p",uVar36,
                        *(undefined8 *)(param_1 + 0x48));
  }
  FUN_0081de8c(&DAT_00881d40);
LAB_00355de8:
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

