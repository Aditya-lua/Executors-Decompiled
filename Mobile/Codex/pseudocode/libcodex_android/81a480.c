// function: FUN_0081a480
// address: 0x81a480
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0081a480(void)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort uVar4;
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
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  bool bVar32;
  undefined8 uVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *extraout_x1;
  int iVar36;
  code *pcVar37;
  ulong uVar38;
  ulong uVar39;
  int iVar40;
  byte *pbVar41;
  uint uVar42;
  byte *pbVar43;
  uint uVar44;
  ulong uVar45;
  char cVar46;
  ulong uVar47;
  long lVar48;
  size_t sVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  uint uVar53;
  ulong uVar54;
  ulong uVar55;
  long lVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  ulong extraout_d0;
  undefined1 auVar60 [16];
  
  uVar33 = FUN_0085b1e0(8);
  FUN_008414dc();
  pcVar37 = FUN_008414c4;
  pbVar34 = (byte *)FUN_0085b3c8(uVar33,&PTR_PTR_00873150);
  iVar36 = (int)pcVar37;
  if (extraout_d0 == 0) {
    iVar40 = 1;
    if (iVar36 != 0) {
      iVar40 = 2;
    }
    if ((long)extraout_x1 - (long)pbVar34 < (long)(iVar40 + iVar36)) {
LAB_0081a988:
      uVar33 = 0x4b;
      pbVar35 = extraout_x1;
      goto LAB_0081ade4;
    }
    pbVar35 = pbVar34 + 1;
    *pbVar34 = 0x30;
    if (iVar36 == 0) {
LAB_0081ade0:
      uVar33 = 0;
      goto LAB_0081ade4;
    }
    pbVar35 = pbVar34 + 2;
    sVar49 = (ulong)pcVar37 & 0xffffffff;
    pbVar34[1] = 0x2e;
    memset(pbVar35,0x30,sVar49);
  }
  else {
    uVar42 = (uint)(extraout_d0 >> 0x34);
    uVar45 = extraout_d0 & 0xfffffffffffff;
    iVar40 = -0x432;
    if (uVar42 != 0) {
      uVar45 = extraout_d0 & 0xfffffffffffff | 0x10000000000000;
      iVar40 = uVar42 - 0x433;
    }
    pbVar35 = pbVar34;
    if (iVar40 < -0x34) {
LAB_0081a8f0:
      if (pbVar35 == extraout_x1) goto LAB_0081a988;
      pbVar43 = pbVar35 + 1;
      *pbVar35 = 0x30;
    }
    else {
      uVar42 = 0;
      if (-1 < iVar40) {
        uVar42 = iVar40 + 0xfU >> 4;
      }
      uVar47 = uVar45 * 0x100;
      uVar44 = uVar42 * 0x10 - iVar40;
      uVar2 = (&DAT_0017f0d0)[uVar42];
      bVar32 = false;
      uVar53 = ((uVar42 * 0x134410 >> 0x12) + 0x19) / 9;
      uVar42 = uVar44 & 0x3f;
      pbVar43 = pbVar34;
      do {
        uVar53 = uVar53 - 1;
        lVar48 = (ulong)(uVar53 + uVar2) * 0x18;
        uVar52 = *(ulong *)(&DAT_00177e20 + lVar48) * uVar47;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulong *)(&DAT_00177e10 + lVar48);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = uVar47;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = *(ulong *)(&DAT_00177e18 + lVar48);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = uVar47;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = *(ulong *)(&DAT_00177e20 + lVar48);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = uVar47;
        uVar38 = SUB168(auVar7 * auVar25,8);
        uVar54 = uVar52 + SUB168(auVar6 * auVar24,8) +
                 (ulong)CARRY8(*(ulong *)(&DAT_00177e18 + lVar48) * uVar47,
                               SUB168(auVar5 * auVar23,8));
        if (uVar54 < uVar52) {
          uVar38 = uVar38 + 1;
        }
        uVar52 = uVar38 >> ((ulong)uVar44 & 0x3f);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar52;
        uVar38 = (uVar38 << 1) << ((ulong)~uVar42 & 0x3f) | uVar54 >> uVar42;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar38;
        uVar54 = SUB168(auVar9 * ZEXT816(0x31680a88f8953031),8);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar38;
        uVar57 = (int)uVar38 +
                 (int)(SUB168(auVar8 * ZEXT816(0x31680a88f8953031),8) + uVar52 * -0x768fa0bec94b5a69
                       + SUB168(auVar10 * ZEXT816(0x89705f4136b4a597),8) +
                       (ulong)CARRY8(uVar38 * -0x768fa0bec94b5a69,
                                     uVar54 + uVar52 * 0x31680a88f8953031) +
                       (ulong)CARRY8(uVar54,uVar52 * 0x31680a88f8953031) >> 0x1d) * -1000000000;
        if (bVar32) {
          if ((long)extraout_x1 - (long)pbVar43 < 9) goto LAB_0081abf0;
          if (uVar57 == 0) {
            lVar56 = 9;
            pbVar43[0] = 0x30;
            pbVar43[1] = 0x30;
            pbVar43[2] = 0x30;
            pbVar43[3] = 0x30;
            pbVar43[4] = 0x30;
            pbVar43[5] = 0x30;
            pbVar43[6] = 0x30;
            pbVar43[7] = 0x30;
            pbVar43[8] = 0x30;
          }
          else {
            lVar56 = 9;
            uVar58 = uVar57 / 10000 + (uVar57 / 100000000) * -10000;
            *(undefined2 *)(pbVar43 + 7) =
                 *(undefined2 *)(&DAT_00177b32 + (ulong)((uVar57 % 10000) % 100) * 2);
            *(undefined2 *)(pbVar43 + 5) =
                 *(undefined2 *)(&DAT_00177b32 + ((ulong)(uVar57 % 10000) / 100) * 2);
            *(undefined2 *)(pbVar43 + 3) =
                 *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar58 % 100) * 2);
            uVar3 = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar58 / 100) * 2);
            *pbVar43 = (char)(uVar57 / 100000000) + 0x30;
            *(undefined2 *)(pbVar43 + 1) = uVar3;
          }
        }
        else {
          while (uVar57 == 0) {
            pbVar35 = pbVar43;
            if ((int)uVar53 < 1) goto LAB_0081a8f0;
            lVar48 = (ulong)((uVar53 - 1) + (uint)uVar2) * 0x18;
            uVar54 = *(ulong *)(&DAT_00177e20 + lVar48) * uVar47;
            auVar11._8_8_ = 0;
            auVar11._0_8_ = *(ulong *)(&DAT_00177e10 + lVar48);
            auVar26._8_8_ = 0;
            auVar26._0_8_ = uVar47;
            auVar12._8_8_ = 0;
            auVar12._0_8_ = *(ulong *)(&DAT_00177e18 + lVar48);
            auVar27._8_8_ = 0;
            auVar27._0_8_ = uVar47;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(&DAT_00177e20 + lVar48);
            auVar28._8_8_ = 0;
            auVar28._0_8_ = uVar47;
            uVar38 = SUB168(auVar13 * auVar28,8);
            uVar52 = uVar54 + SUB168(auVar12 * auVar27,8) +
                     (ulong)CARRY8(*(ulong *)(&DAT_00177e18 + lVar48) * uVar47,
                                   SUB168(auVar11 * auVar26,8));
            if (uVar52 < uVar54) {
              uVar38 = uVar38 + 1;
            }
            uVar54 = uVar38 >> ((ulong)uVar44 & 0x3f);
            auVar14._8_8_ = 0;
            auVar14._0_8_ = uVar54;
            uVar52 = (uVar38 << 1) << ((ulong)~uVar42 & 0x3f) | uVar52 >> uVar42;
            auVar15._8_8_ = 0;
            auVar15._0_8_ = uVar52;
            uVar38 = SUB168(auVar15 * ZEXT816(0x31680a88f8953031),8);
            auVar16._8_8_ = 0;
            auVar16._0_8_ = uVar52;
            uVar53 = uVar53 - 1;
            uVar57 = (int)uVar52 +
                     (int)(SUB168(auVar14 * ZEXT816(0x31680a88f8953031),8) +
                           uVar54 * -0x768fa0bec94b5a69 +
                           SUB168(auVar16 * ZEXT816(0x89705f4136b4a597),8) +
                           (ulong)CARRY8(uVar52 * -0x768fa0bec94b5a69,
                                         uVar38 + uVar54 * 0x31680a88f8953031) +
                           (ulong)CARRY8(uVar38,uVar54 * 0x31680a88f8953031) >> 0x1d) * -1000000000;
          }
          if (uVar57 < 100000000) {
            if (uVar57 < 10000000) {
              if (uVar57 < 1000000) {
                if (uVar57 >> 5 < 0xc35) {
                  if (uVar57 >> 4 < 0x271) {
                    if (uVar57 < 1000) {
                      lVar48 = 1;
                      if (9 < uVar57) {
                        lVar48 = 2;
                      }
                      lVar56 = 3;
                      if (uVar57 < 100) {
                        lVar56 = lVar48;
                      }
                    }
                    else {
                      lVar56 = 4;
                    }
                  }
                  else {
                    lVar56 = 5;
                  }
                }
                else {
                  lVar56 = 6;
                }
              }
              else {
                lVar56 = 7;
              }
            }
            else {
              lVar56 = 8;
            }
          }
          else {
            lVar56 = 9;
          }
          if ((long)extraout_x1 - (long)pbVar43 < lVar56) goto LAB_0081abf0;
          if (uVar57 >> 4 < 0x271) {
            uVar38 = 0;
            uVar58 = uVar57;
          }
          else {
            uVar38 = 0;
            uVar52 = (ulong)uVar57;
            do {
              uVar54 = uVar52;
              lVar48 = lVar56 - uVar38;
              uVar38 = (ulong)((int)uVar38 + 4);
              uVar57 = (uint)(uVar54 / 10000);
              uVar58 = (uint)uVar54 + (int)(uVar54 / 10000) * -10000;
              *(undefined2 *)(pbVar43 + lVar48 + -2) =
                   *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar58 % 100) * 2);
              *(undefined2 *)(pbVar43 + lVar48 + -4) =
                   *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar58 / 100) * 2);
              uVar52 = uVar54 / 10000;
            } while (99999999 < (uint)uVar54);
            uVar58 = (uint)(uVar54 / 10000);
          }
          uVar59 = uVar57;
          if (99 < uVar58) {
            lVar48 = lVar56 - uVar38;
            uVar38 = (ulong)((uint)uVar38 | 2);
            uVar59 = (uVar57 >> 2 & 0x3fff) / 0x19;
            *(undefined2 *)(pbVar43 + lVar48 + -2) =
                 *(undefined2 *)(&DAT_00177b32 + ((ulong)(uVar57 + uVar59 * -100) & 0xffff) * 2);
          }
          if (uVar59 < 10) {
            *pbVar43 = (byte)uVar59 | 0x30;
          }
          else {
            *(undefined2 *)(pbVar43 + (lVar56 - uVar38) + -2) =
                 *(undefined2 *)(&DAT_00177b32 + (ulong)uVar59 * 2);
          }
        }
        pbVar43 = pbVar43 + lVar56;
        bVar32 = true;
      } while (0 < (int)uVar53);
    }
    pbVar35 = pbVar43;
    if (iVar36 != 0) {
      if (pbVar43 == extraout_x1) goto LAB_0081a988;
      pbVar35 = pbVar43 + 1;
      *pbVar43 = 0x2e;
    }
    if (iVar40 < 0) {
      uVar42 = (uint)-iVar40 >> 4;
      uVar52 = (ulong)uVar42;
      uVar47 = (ulong)pcVar37 & 0xffffffff;
      bVar1 = (&DAT_0017f150)[uVar52];
      uVar38 = uVar47 / 9;
      if ((uint)uVar38 < (uint)bVar1) goto LAB_0081a944;
      if (uVar52 - 0x44 < 0xffffffffffffffc2) {
        uVar54 = 0;
      }
      else {
        sVar49 = (ulong)bVar1 * 9;
        if ((long)extraout_x1 - (long)pbVar35 < (long)sVar49) goto LAB_0081a988;
        pcVar37 = (code *)((ulong)pcVar37 & 0xffffffff);
        memset(pbVar35,0x30,sVar49);
        pbVar35 = pbVar35 + sVar49;
        uVar54 = (ulong)(uint)bVar1;
      }
      uVar2 = *(ushort *)(&DAT_0017f196 + uVar52 * 2);
      uVar4 = *(ushort *)(&DAT_0017f196 + (ulong)(uVar42 + 1) * 2);
      uVar42 = ((int)uVar54 - (uint)bVar1) + (uint)uVar2;
      uVar53 = (uint)pcVar37;
      if (uVar42 < uVar4) {
        uVar52 = uVar45 * 0x100;
        uVar44 = -iVar40 & 0xf;
        pbVar43 = pbVar35 + ~(uVar38 * 9) + ((ulong)pcVar37 & 0xffffffff);
LAB_0081aae0:
        lVar48 = (ulong)uVar42 * 0x18;
        uVar55 = *(ulong *)(&DAT_0017f230 + lVar48) * uVar52;
        auVar17._8_8_ = 0;
        auVar17._0_8_ = *(ulong *)(&DAT_0017f220 + lVar48);
        auVar29._8_8_ = 0;
        auVar29._0_8_ = uVar52;
        auVar18._8_8_ = 0;
        auVar18._0_8_ = *(ulong *)(&DAT_0017f228 + lVar48);
        auVar30._8_8_ = 0;
        auVar30._0_8_ = uVar52;
        auVar19._8_8_ = 0;
        auVar19._0_8_ = *(ulong *)(&DAT_0017f230 + lVar48);
        auVar31._8_8_ = 0;
        auVar31._0_8_ = uVar52;
        uVar39 = SUB168(auVar19 * auVar31,8);
        uVar50 = uVar55 + SUB168(auVar18 * auVar30,8) +
                 (ulong)CARRY8(*(ulong *)(&DAT_0017f228 + lVar48) * uVar52,
                               SUB168(auVar17 * auVar29,8));
        uVar51 = uVar50 >> uVar44;
        if (uVar50 < uVar55) {
          uVar39 = uVar39 + 1;
        }
        uVar55 = uVar39 >> uVar44;
        auVar20._8_8_ = 0;
        auVar20._0_8_ = uVar55;
        uVar50 = (uVar39 << 1) << ((ulong)~uVar44 & 0x3f) | uVar51;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uVar50;
        uVar39 = SUB168(auVar21 * ZEXT816(0x31680a88f8953031),8);
        auVar22._8_8_ = 0;
        auVar22._0_8_ = uVar50;
        uVar42 = (int)uVar51 +
                 (int)(SUB168(auVar20 * ZEXT816(0x31680a88f8953031),8) +
                       uVar55 * -0x768fa0bec94b5a69 +
                       SUB168(auVar22 * ZEXT816(0x89705f4136b4a597),8) +
                       (ulong)CARRY8(uVar50 * -0x768fa0bec94b5a69,
                                     uVar39 + uVar55 * 0x31680a88f8953031) +
                       (ulong)CARRY8(uVar39,uVar55 * 0x31680a88f8953031) >> 0x1d) * -1000000000;
        uVar39 = (ulong)uVar42;
        if (uVar54 == uVar38) {
          uVar42 = uVar53 + (int)(uVar47 / 9) * -9;
          if (uVar42 == 9) {
            uVar44 = 0;
          }
          else {
            uVar44 = 0;
            do {
              uVar47 = uVar39;
              uVar44 = uVar44 + 1;
              uVar39 = uVar47 / 10;
            } while (uVar44 < 9 - uVar42);
            uVar44 = (int)uVar47 + (int)(uVar47 / 10) * -10;
            if (uVar44 == 5) {
              uVar53 = ~uVar53 - iVar40;
              if (((int)uVar53 < 1) ||
                 ((uVar53 < 0x3c &&
                  ((uVar45 & (-1L << ((ulong)uVar53 & 0x3f) ^ 0xffffffffffffffffU)) == 0)))) {
                cVar46 = '\x02';
                goto joined_r0x0081ad10;
              }
              cVar46 = '\x01';
              if (uVar42 != 0) goto LAB_0081acb0;
LAB_0081ad50:
              if (cVar46 != '\0') {
                if (pbVar35 == pbVar34) {
                  *pbVar34 = 0x31;
                }
                else {
                  pbVar41 = extraout_x1;
                  do {
                    bVar1 = *pbVar43;
                    if (bVar1 == 0x39) {
                      cVar46 = '\x01';
                      *pbVar43 = 0x30;
                    }
                    else {
                      if (bVar1 != 0x2e) {
                        if ((cVar46 == '\x01') || ((bVar1 & 1) != 0)) {
                          uVar33 = 0;
                          *pbVar43 = bVar1 + 1;
                          goto LAB_0081ade4;
                        }
                        goto LAB_0081ade0;
                      }
                      pbVar41 = pbVar43;
                    }
                    bVar32 = pbVar43 != pbVar34;
                    pbVar43 = pbVar43 + -1;
                  } while (bVar32);
                  *pbVar34 = 0x31;
                  if (pbVar41 != extraout_x1) {
                    pbVar41[0] = 0x30;
                    pbVar41[1] = 0x2e;
                  }
                }
                if (pbVar35 != extraout_x1) {
                  uVar33 = 0;
                  *pbVar35 = 0x30;
                  pbVar35 = pbVar35 + 1;
                  goto LAB_0081ade4;
                }
                goto LAB_0081a988;
              }
              goto LAB_0081ade0;
            }
          }
          cVar46 = 5 < uVar44;
joined_r0x0081ad10:
          if (uVar42 == 0) goto LAB_0081ad50;
LAB_0081acb0:
          if ((long)(ulong)uVar42 <= (long)extraout_x1 - (long)pbVar35) {
            if (uVar42 - 1 == 0) {
              uVar45 = 0;
            }
            else {
              uVar45 = 0;
              lVar48 = ((ulong)pcVar37 & 0xffffffff) + uVar38 * -9;
              uVar47 = uVar39;
              do {
                lVar48 = lVar48 + -2;
                uVar45 = uVar45 + 2;
                uVar39 = uVar47 / 100;
                *(undefined2 *)(pbVar35 + lVar48) =
                     *(undefined2 *)
                      (&DAT_00177b32 + (ulong)(uint)((int)uVar47 + (int)(uVar47 / 100) * -100) * 2);
                uVar47 = uVar39;
              } while (uVar45 < uVar42 - 1);
            }
            if ((uint)uVar45 < uVar42) {
              pbVar35[uVar42 + ~(uint)uVar45] = (char)uVar39 + (char)(uVar39 / 10) * -10 | 0x30;
            }
            pbVar35 = pbVar35 + uVar42;
            goto LAB_0081ad50;
          }
          goto LAB_0081a988;
        }
        if (8 < (long)extraout_x1 - (long)pbVar35) goto code_r0x0081ab80;
LAB_0081abf0:
        uVar33 = 0x4b;
        pbVar35 = extraout_x1;
        goto LAB_0081ade4;
      }
LAB_0081abf8:
      sVar49 = (size_t)(uVar53 + (int)uVar54 * -9);
      if ((long)extraout_x1 - (long)pbVar35 < (long)sVar49) goto LAB_0081a988;
    }
    else {
LAB_0081a944:
      sVar49 = (ulong)pcVar37 & 0xffffffff;
      if ((long)extraout_x1 - (long)pbVar35 < (long)sVar49) goto LAB_0081a988;
    }
    memset(pbVar35,0x30,sVar49);
  }
  uVar33 = 0;
  pbVar35 = pbVar35 + sVar49;
LAB_0081ade4:
  auVar60._8_8_ = uVar33;
  auVar60._0_8_ = pbVar35;
  return auVar60;
code_r0x0081ab80:
  if (uVar42 == 0) {
    pbVar35[0] = 0x30;
    pbVar35[1] = 0x30;
    pbVar35[2] = 0x30;
    pbVar35[3] = 0x30;
    pbVar35[4] = 0x30;
    pbVar35[5] = 0x30;
    pbVar35[6] = 0x30;
    pbVar35[7] = 0x30;
    pbVar35[8] = 0x30;
  }
  else {
    uVar57 = uVar42 / 10000 + (uVar42 / 100000000) * -10000;
    *(undefined2 *)(pbVar35 + 7) =
         *(undefined2 *)(&DAT_00177b32 + (ulong)((uVar42 % 10000) % 100) * 2);
    *(undefined2 *)(pbVar35 + 5) =
         *(undefined2 *)(&DAT_00177b32 + ((ulong)(uVar42 % 10000) / 100) * 2);
    *(undefined2 *)(pbVar35 + 3) = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar57 % 100) * 2);
    uVar3 = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar57 / 100) * 2);
    *pbVar35 = (char)(uVar42 / 100000000) + 0x30;
    *(undefined2 *)(pbVar35 + 1) = uVar3;
  }
  uVar54 = uVar54 + 1;
  pbVar35 = pbVar35 + 9;
  pbVar43 = pbVar43 + 9;
  uVar42 = ((int)uVar54 - (uint)bVar1) + (uint)uVar2;
  if (uVar4 <= uVar42) goto LAB_0081abf8;
  goto LAB_0081aae0;
}

