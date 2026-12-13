// function: FUN_00422010
// address: 0x422010
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00422010(ulong param_1,byte *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long lVar17;
  bool bVar18;
  int iVar19;
  bool bVar20;
  byte *pbVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  byte *pbVar27;
  uint uVar28;
  int iVar29;
  ulong uVar30;
  ulong uVar31;
  byte *pbVar32;
  byte bVar33;
  ulong uVar34;
  int iVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  long lVar40;
  ulong uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined2 auStack_30 [2];
  byte abStack_2c [20];
  long local_18;
  
  lVar17 = tpidr_el0;
  uVar28 = (uint)(param_1 >> 0x34) & 0x7ff;
  lVar22 = -((long)param_1 >> 0x3f);
  uVar23 = param_1 & 0xfffffffffffff;
  local_18 = *(long *)(lVar17 + 0x28);
  if (uVar28 == 0x7ff) {
    if (*(long *)(lVar17 + 0x28) == *(long *)(lVar17 + 0x28)) {
      if (uVar23 == 0) {
        *(undefined4 *)param_2 = *(undefined4 *)(&UNK_00154b79 + ((long)param_1 >> 0x3f));
        return param_2 + lVar22 + 3;
      }
      param_2[0] = 0x6e;
      param_2[1] = 0x61;
      param_2[2] = 0x6e;
      param_2[3] = 0;
      return param_2 + 3;
    }
    goto LAB_00422524;
  }
  pbVar27 = param_2 + lVar22;
  *param_2 = 0x2d;
  if ((uVar23 == 0) && (uVar28 == 0)) {
    param_2 = pbVar27 + 1;
    *pbVar27 = 0x30;
  }
  else {
    iVar35 = -0x432;
    if (uVar28 != 0) {
      iVar35 = uVar28 - 0x433;
    }
    uVar26 = -iVar35;
    if (uVar28 != 0) {
      uVar23 = uVar23 | 0x10000000000000;
    }
    if ((uVar26 < 0x35) && ((uVar23 & (-1L << ((ulong)uVar26 & 0x3f) ^ 0xffffffffffffffffU)) == 0))
    {
      uVar39 = uVar23 >> ((ulong)uVar26 & 0x3f);
      iVar29 = 0;
    }
    else {
      iVar29 = -0x1ffc0;
      uVar28 = (uint)(iVar35 != -0x432 && uVar23 == 0x10000000000000);
      if (uVar28 == 0) {
        iVar29 = 0;
      }
      iVar29 = iVar29 + iVar35 * 0x4d104 >> 0x14;
      uVar26 = 0x124U - iVar29 & 0xf;
      lVar40 = (ulong)(0x124U - iVar29 >> 4) * 0x18;
      uVar39 = *(ulong *)(&DAT_0016ce38 + (ulong)uVar26 * 8);
      uVar30 = (ulong)(iVar35 + (iVar29 * -0x35269e >> 0x14) + 1);
      uVar36 = *(ulong *)(&DAT_0016caa0 + lVar40) >> (uVar26 << 2);
      uVar25 = uVar39 * *(ulong *)(&DAT_0016ca90 + lVar40);
      uVar38 = (uVar23 << 2) << (uVar30 & 0x3f);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar39;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = *(ulong *)(&DAT_0016ca98 + lVar40);
      uVar24 = SUB168(auVar1 * auVar9,8);
      uVar34 = (uVar23 << 2 | (ulong)uVar28) - 2 << (uVar30 & 0x3f);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar39;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = *(ulong *)(&DAT_0016ca90 + lVar40);
      lVar40 = SUB168(auVar2 * auVar10,8);
      uVar41 = uVar36 >> 3 & 1;
      uVar39 = uVar24 + uVar25;
      if (CARRY8(uVar24,uVar25)) {
        lVar40 = lVar40 + 1;
      }
      uVar24 = ((uVar39 << uVar41) - (uVar36 & 7)) + 4;
      uVar31 = (uVar23 << 2 | 2) << (uVar30 & 0x3f);
      uVar39 = (lVar40 << uVar41) + (uVar36 >> 3 & uVar39 >> 0x3f);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar24;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar34;
      uVar36 = SUB168(auVar3 * auVar11,8);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar39;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar34;
      uVar25 = SUB168(auVar4 * auVar12,8);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar24;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = uVar38;
      uVar30 = SUB168(auVar5 * auVar13,8);
      if (CARRY8(uVar39 * uVar34,uVar36)) {
        uVar25 = uVar25 + 1;
      }
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar39;
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uVar38;
      uVar41 = SUB168(auVar6 * auVar14,8);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar24;
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar31;
      uVar37 = SUB168(auVar7 * auVar15,8);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar39;
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar31;
      uVar24 = SUB168(auVar8 * auVar16,8);
      if (CARRY8(uVar39 * uVar38,uVar30)) {
        uVar41 = uVar41 + 1;
      }
      uVar23 = uVar23 & 1;
      uVar30 = uVar41 | 1 < uVar39 * uVar38 + uVar30;
      if (CARRY8(uVar39 * uVar31,uVar37)) {
        uVar24 = uVar24 + 1;
      }
      uVar25 = uVar25 | 1 < uVar39 * uVar34 + uVar36;
      uVar24 = uVar24 | 1 < uVar39 * uVar31 + uVar37;
      if (0x27 < uVar30) {
        uVar39 = uVar41 / 0x28;
        uVar34 = uVar39 * 0x28;
        bVar20 = (uVar23 | uVar39 * 0x28) + 0x28 <= uVar24;
        if (bVar20) {
          uVar39 = uVar39 + 1;
        }
        if (uVar34 < uVar25 + uVar23 == bVar20) {
          iVar29 = iVar29 + 1;
          goto LAB_00422284;
        }
      }
      bVar20 = (uVar41 & 0xfffffffffffffffc | uVar23) + 4 <= uVar24;
      bVar18 = (uVar41 | 3) - (uVar41 >> 2 & 1) <= uVar30;
      if (bVar20 == (uVar41 & 0xfffffffffffffffc) < uVar25 + uVar23) {
        bVar18 = bVar20;
      }
      uVar39 = (uVar41 >> 2) + (ulong)bVar18;
    }
LAB_00422284:
    if (uVar39 >> 4 < 0x271) {
      pbVar32 = abStack_2c;
      if ((uint)uVar39 < 10) goto LAB_00422398;
LAB_00422318:
      do {
        uVar23 = uVar39 & 0xffffffff;
        uVar28 = (uint)uVar39;
        iVar35 = (int)(uVar23 / 100);
        uVar39 = uVar23 / 100;
        pbVar32 = pbVar32 + -2;
        *(undefined2 *)pbVar32 =
             *(undefined2 *)
              (
              "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
              + (ulong)(uVar28 + (int)uVar39 * -100) * 2);
      } while (999 < uVar28);
      iVar19 = (int)(uVar23 / 100);
    }
    else {
      pbVar21 = abStack_2c;
      uVar23 = uVar39;
      do {
        uVar39 = uVar23 / 10000;
        uVar26 = (int)uVar23 + (uint)uVar39 * -10000;
        uVar28 = (uVar26 >> 2 & 0x3fff) / 0x19;
        pbVar32 = pbVar21 + -4;
        *(undefined2 *)pbVar32 =
             *(undefined2 *)
              (
              "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
              + (ulong)uVar28 * 2);
        *(undefined2 *)(pbVar21 + -2) =
             *(undefined2 *)
              (
              "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
              + ((ulong)(uVar26 + uVar28 * -100) & 0xffff) * 2);
        bVar20 = 99999999 < uVar23;
        pbVar21 = pbVar32;
        uVar23 = uVar39;
      } while (bVar20);
      if (9 < (uint)uVar39) goto LAB_00422318;
LAB_00422398:
      iVar35 = (int)uVar39;
      iVar19 = iVar35;
    }
    if (iVar19 != 0) {
      pbVar32 = pbVar32 + -1;
      *pbVar32 = (byte)iVar35 | 0x30;
    }
    uVar23 = (long)abStack_2c - (long)pbVar32;
    iVar35 = (int)uVar23;
    uVar28 = iVar29 + iVar35;
    if (uVar28 + 5 < 0x1b) {
      if ((int)uVar28 < 1) {
        param_2[lVar22] = 0x30;
        pbVar21 = pbVar27 + 2;
        pbVar21[0] = 0x30;
        pbVar21[1] = 0x30;
        pbVar21[2] = 0x30;
        pbVar21[3] = 0x30;
        pbVar27[1] = 0x2e;
        pbVar27[6] = 0x30;
        uVar43 = *(undefined8 *)(pbVar32 + 8);
        uVar42 = *(undefined8 *)pbVar32;
        pbVar21 = pbVar21 + -uVar28;
        param_2 = param_2 + (ulong)-uVar28 + lVar22 + iVar35 + 3;
        pbVar21[0x10] = pbVar32[0x10];
        *(undefined8 *)(pbVar21 + 8) = uVar43;
        *(undefined8 *)pbVar21 = uVar42;
        do {
          pbVar27 = param_2 + -2;
          param_2 = param_2 + -1;
        } while (*pbVar27 == 0x30);
      }
      else if (iVar29 == 0) {
        uVar43 = *(undefined8 *)(pbVar32 + 8);
        uVar42 = *(undefined8 *)pbVar32;
        pbVar27[0x10] = pbVar32[0x10];
        *(undefined8 *)(pbVar27 + 8) = uVar43;
        *(undefined8 *)pbVar27 = uVar42;
        param_2 = pbVar27 + uVar28;
      }
      else if (iVar29 < 0) {
        uVar42 = *(undefined8 *)pbVar32;
        pbVar21 = pbVar27 + uVar28;
        *(undefined8 *)(pbVar27 + 8) = *(undefined8 *)(pbVar32 + 8);
        *(undefined8 *)pbVar27 = uVar42;
        *pbVar21 = 0x2e;
        uVar42 = *(undefined8 *)(pbVar32 + uVar28);
        param_2 = param_2 + lVar22 + (uVar23 & 0xffffffff) + 2;
        *(undefined8 *)(pbVar21 + 9) = *(undefined8 *)(pbVar32 + uVar28 + 8);
        *(undefined8 *)(pbVar21 + 1) = uVar42;
        do {
          pbVar27 = param_2 + -2;
          param_2 = param_2 + -1;
        } while (*pbVar27 == 0x30);
      }
      else {
        uVar43 = *(undefined8 *)(pbVar32 + 8);
        uVar42 = *(undefined8 *)pbVar32;
        pbVar27[0x10] = pbVar32[0x10];
        *(undefined8 *)(pbVar27 + 8) = uVar43;
        *(undefined8 *)pbVar27 = uVar42;
        pbVar32 = pbVar27 + iVar35;
        pbVar32[0] = 0x30;
        pbVar32[1] = 0x30;
        pbVar32[2] = 0x30;
        pbVar32[3] = 0x30;
        pbVar32[4] = 0x30;
        pbVar32[5] = 0x30;
        pbVar32[6] = 0x30;
        pbVar32[7] = 0x30;
        param_2 = pbVar27 + uVar28;
      }
    }
    else {
      bVar33 = *pbVar32;
      pbVar27[1] = 0x2e;
      *pbVar27 = bVar33;
      uVar42 = *(undefined8 *)(pbVar32 + 1);
      *(undefined8 *)(pbVar27 + 10) = *(undefined8 *)(pbVar32 + 9);
      *(undefined8 *)(pbVar27 + 2) = uVar42;
      pbVar27 = pbVar27 + 1 + iVar35;
      do {
        pbVar32 = pbVar27;
        pbVar27 = pbVar32 + -1;
      } while (*pbVar27 == 0x30);
      if (*pbVar27 != 0x2e) {
        pbVar27 = pbVar32;
      }
      uVar26 = uVar28 - 1;
      if ((int)(uVar28 - 1) < 0) {
        uVar26 = 1 - uVar28;
      }
      bVar33 = 0x2d;
      if (0 < (int)uVar28) {
        bVar33 = 0x2b;
      }
      *pbVar27 = 0x65;
      pbVar27[1] = bVar33;
      if (uVar26 < 100) {
        pbVar32 = pbVar27 + 2;
      }
      else {
        pbVar32 = pbVar27 + 3;
        uVar28 = uVar26 / 100;
        uVar26 = uVar26 % 100;
        pbVar27[2] = (char)uVar28 + 0x30;
      }
      param_2 = pbVar32 + 2;
      *(undefined2 *)pbVar32 =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            + (ulong)uVar26 * 2);
    }
  }
  if (*(long *)(lVar17 + 0x28) == local_18) {
    return param_2;
  }
LAB_00422524:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_2);
}

