// function: FUN_003d86b0
// address: 0x3d86b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003d86b0(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  undefined8 *puVar26;
  long *plVar27;
  ulong uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  long *__ptr;
  uint uVar32;
  long *plVar33;
  long lVar34;
  long *plVar35;
  byte bVar36;
  undefined1 auVar37 [16];
  ulong local_80;
  ulong uStack_78;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  iVar8 = FUN_004169b0(param_1,1);
                    /* try { // try from 003d8b1c to 003d8b27 has its CatchHandler @ 003d99fc */
  FUN_0081de60(&DAT_00881ee8);
  lVar9 = DAT_00881f10;
  if (DAT_00881f18 != 0) {
    uVar24 = DAT_00881f18 - 1;
    uVar20 = (ulong)iVar8;
    if ((DAT_00881f18 & uVar24) == 0) {
      uVar21 = uVar24 & uVar20;
    }
    else {
      uVar21 = uVar20;
      if (DAT_00881f18 <= uVar20) {
        uVar21 = 0;
        if (DAT_00881f18 != 0) {
          uVar21 = uVar20 / DAT_00881f18;
        }
        uVar21 = uVar20 - uVar21 * DAT_00881f18;
      }
    }
    puVar26 = *(undefined8 **)(DAT_00881f10 + uVar21 * 8);
    if ((puVar26 != (undefined8 *)0x0) && (__ptr = (long *)*puVar26, __ptr != (long *)0x0)) {
      if ((DAT_00881f18 & uVar24) == 0) {
        do {
          if (__ptr[1] == uVar20) {
            if ((int)__ptr[2] == iVar8) goto LAB_003d8bf0;
          }
          else if ((__ptr[1] & uVar24) != uVar21) break;
          __ptr = (long *)*__ptr;
        } while (__ptr != (long *)0x0);
      }
      else {
        do {
          uVar24 = __ptr[1];
          if (uVar24 == uVar20) {
            if ((int)__ptr[2] == iVar8) goto LAB_003d8bf0;
          }
          else {
            if (DAT_00881f18 <= uVar24) {
              uVar28 = 0;
              if (DAT_00881f18 != 0) {
                uVar28 = uVar24 / DAT_00881f18;
              }
              uVar24 = uVar24 - uVar28 * DAT_00881f18;
            }
            if (uVar24 != uVar21) break;
          }
          __ptr = (long *)*__ptr;
        } while (__ptr != (long *)0x0);
      }
    }
  }
  uVar18 = 0;
  uVar16 = 0xc25665ba;
  uVar31 = 0x61707865;
  uVar32 = 0x79622d32;
  uVar19 = 0xbbe22926;
  uVar23 = 0x4bee3988;
  uVar25 = 0x1238e50e;
  uVar30 = 0x92599dbc;
  uVar20 = 0x93ad20e9;
  uVar11 = 0x7b03ee4a;
  uVar29 = 0x754a8186;
  uVar14 = 0x187;
  uVar13 = 0xf4dac623;
  uVar17 = 0x31ced345;
  iVar8 = 10;
  uVar15 = 0x3320646e;
  uVar12 = 0x6b206574;
  do {
    uVar12 = uVar12 + (uint)uVar20;
    uVar18 = uVar18 ^ uVar31 + uVar19;
    uVar30 = uVar30 ^ uVar15 + uVar23;
    uVar17 = uVar17 ^ uVar32 + uVar25;
    uVar2 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar14 = uVar14 ^ uVar12;
    uVar3 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar4 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar16 = uVar2 + uVar16;
    iVar8 = iVar8 + -1;
    uVar11 = uVar3 + uVar11;
    uVar29 = uVar4 + uVar29;
    uVar18 = uVar16 ^ uVar19;
    uVar30 = uVar11 ^ uVar23;
    uVar17 = uVar29 ^ uVar25;
    uVar13 = uVar14 + uVar13;
    uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar18 = uVar13 ^ (uint)uVar20;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar31 = uVar5 + uVar31 + uVar19;
    uVar15 = uVar30 + uVar15 + uVar23;
    uVar32 = uVar17 + uVar32 + uVar25;
    uVar12 = uVar18 + uVar12;
    uVar2 = uVar31 ^ uVar2;
    uVar3 = uVar15 ^ uVar3;
    uVar4 = uVar32 ^ uVar4;
    uVar25 = uVar2 >> 0x18 | uVar2 << 8;
    uVar14 = uVar12 ^ uVar14;
    uVar19 = uVar3 >> 0x18 | uVar3 << 8;
    uVar2 = uVar4 >> 0x18 | uVar4 << 8;
    uVar23 = uVar14 >> 0x18 | uVar14 << 8;
    uVar16 = uVar25 + uVar16;
    uVar11 = uVar19 + uVar11;
    uVar29 = uVar2 + uVar29;
    uVar5 = uVar16 ^ uVar5;
    uVar30 = uVar11 ^ uVar30;
    uVar17 = uVar29 ^ uVar17;
    uVar13 = uVar23 + uVar13;
    uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar18 = uVar13 ^ uVar18;
    uVar14 = uVar5 >> 0x19 | uVar5 << 7;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
    uVar31 = uVar30 + uVar31;
    uVar15 = uVar17 + uVar15;
    uVar32 = uVar18 + uVar32;
    uVar12 = uVar12 + uVar14;
    uVar23 = uVar23 ^ uVar31;
    uVar25 = uVar15 ^ uVar25;
    uVar19 = uVar32 ^ uVar19;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar2 = uVar12 ^ uVar2;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar29 = uVar23 + uVar29;
    uVar13 = uVar25 + uVar13;
    uVar16 = uVar19 + uVar16;
    uVar30 = uVar29 ^ uVar30;
    uVar11 = uVar2 + uVar11;
    uVar17 = uVar13 ^ uVar17;
    uVar18 = uVar16 ^ uVar18;
    uVar3 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar14 = uVar11 ^ uVar14;
    uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar6 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar31 = uVar3 + uVar31;
    uVar15 = uVar4 + uVar15;
    uVar32 = uVar5 + uVar32;
    uVar12 = uVar6 + uVar12;
    uVar23 = uVar31 ^ uVar23;
    uVar25 = uVar15 ^ uVar25;
    uVar19 = uVar32 ^ uVar19;
    uVar14 = uVar23 >> 0x18 | uVar23 << 8;
    uVar2 = uVar12 ^ uVar2;
    uVar18 = uVar25 >> 0x18 | uVar25 << 8;
    uVar30 = uVar19 >> 0x18 | uVar19 << 8;
    uVar17 = uVar2 >> 0x18 | uVar2 << 8;
    uVar29 = uVar14 + uVar29;
    uVar13 = uVar18 + uVar13;
    uVar16 = uVar30 + uVar16;
    uVar3 = uVar29 ^ uVar3;
    uVar11 = uVar17 + uVar11;
    uVar4 = uVar13 ^ uVar4;
    uVar5 = uVar16 ^ uVar5;
    uVar23 = uVar3 >> 0x19 | uVar3 << 7;
    uVar6 = uVar11 ^ uVar6;
    uVar25 = uVar4 >> 0x19 | uVar4 << 7;
    uVar20 = (ulong)(uVar5 >> 0x19 | uVar5 << 7);
    uVar19 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar8 != 0);
  iVar8 = uVar32 + 0x79622d32;
  iVar1 = uVar15 + 0x3320646e;
  auVar37[4] = (char)iVar8;
  auVar37._0_4_ = iVar8;
  auVar37[5] = (char)((uint)iVar8 >> 8);
  auVar37[6] = (char)((uint)iVar8 >> 0x10);
  auVar37[7] = (char)((uint)iVar8 >> 0x18);
  auVar37._8_4_ = iVar8;
  auVar37._12_4_ = iVar8;
  auVar37 = NEON_ushl(auVar37,ZEXT816(0xffffffe8fffffff0),4);
  local_80 = CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar31 + 0x61707865)))) ^
             0x929641f6a129a536;
  uStack_78 = (ulong)(CONCAT34((int3)uVar12 + 0x206574,
                               CONCAT13(auVar37[4],CONCAT12(auVar37[0],(short)iVar8))) ^
                     0xcb00000000) ^ 0xc3970001a8bde4;
  if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* try { // try from 003d99e8 to 003d99f3 has its CatchHandler @ 003d9a04 */
    uVar10 = FUN_00416384(param_1,&local_80);
                    /* catch() { ... } // from try @ 003d8d98 with catch @ 003d99f4 */
    uVar20 = FUN_003e6780(uVar32);
    if (*(long *)(lVar7 + 0x28) == local_70) {
      uVar20 = FUN_0085cbfc(uVar10);
    }
  }
  goto LAB_003d9a3c;
LAB_003d8bf0:
  lVar34 = __ptr[3];
  if (*(char *)(lVar34 + 0x68) == '\x01') {
    plVar33 = (long *)__ptr[4];
    if (plVar33 != (long *)0x0) {
      FUN_0085c940(1,plVar33 + 1);
      uVar20 = __ptr[1];
    }
    uVar24 = DAT_00881f18;
    bVar36 = POPCOUNT((char)DAT_00881f18) + POPCOUNT((char)(DAT_00881f18 >> 8)) +
             POPCOUNT((char)(DAT_00881f18 >> 0x10)) + POPCOUNT((char)(DAT_00881f18 >> 0x18)) +
             POPCOUNT((char)(DAT_00881f18 >> 0x20)) + POPCOUNT((char)(DAT_00881f18 >> 0x28)) +
             POPCOUNT((char)(DAT_00881f18 >> 0x30)) + POPCOUNT((char)(DAT_00881f18 >> 0x38));
    lVar22 = *__ptr;
    if (bVar36 < 2) {
      uVar20 = DAT_00881f18 - 1 & uVar20;
    }
    else if (DAT_00881f18 <= uVar20) {
      uVar21 = 0;
      if (DAT_00881f18 != 0) {
        uVar21 = uVar20 / DAT_00881f18;
      }
      uVar20 = uVar20 - uVar21 * DAT_00881f18;
    }
    plVar35 = *(long **)(lVar9 + uVar20 * 8);
    do {
      plVar27 = plVar35;
      plVar35 = (long *)*plVar27;
    } while ((long *)*plVar27 != __ptr);
    if (plVar27 == &DAT_00881f20) {
LAB_003d8cbc:
      if (lVar22 == 0) {
LAB_003d8cf4:
        *(undefined8 *)(lVar9 + uVar20 * 8) = 0;
        lVar22 = *__ptr;
        goto LAB_003d8cfc;
      }
      uVar21 = *(ulong *)(lVar22 + 8);
      if (bVar36 < 2) {
        uVar28 = uVar21 & DAT_00881f18 - 1;
      }
      else {
        uVar28 = uVar21;
        if (DAT_00881f18 <= uVar21) {
          uVar28 = 0;
          if (DAT_00881f18 != 0) {
            uVar28 = uVar21 / DAT_00881f18;
          }
          uVar28 = uVar21 - uVar28 * DAT_00881f18;
        }
      }
      if (uVar28 != uVar20) goto LAB_003d8cf4;
LAB_003d8d04:
      if (bVar36 < 2) {
        uVar21 = uVar21 & uVar24 - 1;
      }
      else if (uVar24 <= uVar21) {
        uVar28 = 0;
        if (uVar24 != 0) {
          uVar28 = uVar21 / uVar24;
        }
        uVar21 = uVar21 - uVar28 * uVar24;
      }
      if (uVar21 != uVar20) {
        *(long **)(lVar9 + uVar21 * 8) = plVar27;
        lVar22 = *__ptr;
      }
    }
    else {
      uVar21 = plVar27[1];
      if (bVar36 < 2) {
        uVar21 = uVar21 & DAT_00881f18 - 1;
      }
      else if (DAT_00881f18 <= uVar21) {
        uVar28 = 0;
        if (DAT_00881f18 != 0) {
          uVar28 = uVar21 / DAT_00881f18;
        }
        uVar21 = uVar21 - uVar28 * DAT_00881f18;
      }
      if (uVar21 != uVar20) goto LAB_003d8cbc;
LAB_003d8cfc:
      if (lVar22 != 0) {
        uVar21 = *(ulong *)(lVar22 + 8);
        goto LAB_003d8d04;
      }
    }
    plVar35 = (long *)__ptr[4];
    *plVar27 = lVar22;
    *__ptr = 0;
    DAT_00881f28 = DAT_00881f28 + -1;
    if ((plVar35 != (long *)0x0) &&
       (lVar9 = FUN_0085c9a0(0xffffffffffffffff,plVar35 + 1), lVar9 == 0)) {
      (**(code **)(*plVar35 + 0x10))(plVar35);
      FUN_0081a3bc(plVar35);
    }
    free(__ptr);
    FUN_0081de8c(&DAT_00881ee8);
                    /* try { // try from 003d8d98 to 003d8da3 has its CatchHandler @ 003d99f4 */
    FUN_003e6910(param_1,lVar34);
    if ((plVar33 != (long *)0x0) &&
       (lVar9 = FUN_0085c9a0(0xffffffffffffffff,plVar33 + 1), lVar9 == 0)) {
      (**(code **)(*plVar33 + 0x10))(plVar33);
      FUN_0081a3bc(plVar33);
    }
    uVar20 = 1;
  }
  else {
    FUN_0081de8c(&DAT_00881ee8);
    uVar20 = 0;
  }
  if (*(long *)(lVar7 + 0x28) == local_70) {
    return;
  }
LAB_003d9a3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar20);
}

