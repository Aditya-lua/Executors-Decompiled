// function: FUN_0081a4b8
// address: 0x81a4b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0081a4b8(ulong param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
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
  undefined1 auVar32 [16];
  bool bVar33;
  byte *pbVar34;
  ulong uVar35;
  int iVar36;
  undefined8 uVar37;
  byte *pbVar38;
  uint uVar39;
  byte *pbVar40;
  ulong uVar41;
  char cVar42;
  ulong uVar43;
  long lVar44;
  size_t sVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  uint uVar49;
  ulong uVar50;
  ulong uVar51;
  long lVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  undefined1 auVar56 [16];
  
  if (param_1 == 0) {
    iVar36 = 1;
    if (param_4 != 0) {
      iVar36 = 2;
    }
    if ((long)param_3 - (long)param_2 < (long)(int)(iVar36 + param_4)) {
LAB_0081a988:
      uVar37 = 0x4b;
      pbVar34 = param_3;
      goto LAB_0081ade4;
    }
    pbVar34 = param_2 + 1;
    *param_2 = 0x30;
    if (param_4 == 0) {
LAB_0081ade0:
      uVar37 = 0;
      goto LAB_0081ade4;
    }
    pbVar34 = param_2 + 2;
    sVar45 = (size_t)param_4;
    param_2[1] = 0x2e;
    memset(pbVar34,0x30,sVar45);
  }
  else {
    uVar39 = (uint)(param_1 >> 0x34);
    uVar41 = param_1 & 0xfffffffffffff;
    iVar36 = -0x432;
    if (uVar39 != 0) {
      uVar41 = param_1 & 0xfffffffffffff | 0x10000000000000;
      iVar36 = uVar39 - 0x433;
    }
    pbVar34 = param_2;
    if (iVar36 < -0x34) {
LAB_0081a8f0:
      if (pbVar34 == param_3) goto LAB_0081a988;
      pbVar40 = pbVar34 + 1;
      *pbVar34 = 0x30;
    }
    else {
      uVar39 = 0;
      if (-1 < iVar36) {
        uVar39 = iVar36 + 0xfU >> 4;
      }
      uVar43 = uVar41 * 0x100;
      uVar5 = uVar39 * 0x10 - iVar36;
      uVar2 = (&DAT_0017f0d0)[uVar39];
      bVar33 = false;
      uVar49 = ((uVar39 * 0x134410 >> 0x12) + 0x19) / 9;
      uVar39 = uVar5 & 0x3f;
      pbVar40 = param_2;
      do {
        uVar49 = uVar49 - 1;
        lVar44 = (ulong)(uVar49 + uVar2) * 0x18;
        uVar48 = *(ulong *)(&DAT_00177e20 + lVar44) * uVar43;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = *(ulong *)(&DAT_00177e10 + lVar44);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = uVar43;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = *(ulong *)(&DAT_00177e18 + lVar44);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = uVar43;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = *(ulong *)(&DAT_00177e20 + lVar44);
        auVar26._8_8_ = 0;
        auVar26._0_8_ = uVar43;
        uVar35 = SUB168(auVar8 * auVar26,8);
        uVar50 = uVar48 + SUB168(auVar7 * auVar25,8) +
                 (ulong)CARRY8(*(ulong *)(&DAT_00177e18 + lVar44) * uVar43,
                               SUB168(auVar6 * auVar24,8));
        if (uVar50 < uVar48) {
          uVar35 = uVar35 + 1;
        }
        uVar48 = uVar35 >> ((ulong)uVar5 & 0x3f);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar48;
        uVar35 = (uVar35 << 1) << ((ulong)~uVar39 & 0x3f) | uVar50 >> uVar39;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar35;
        uVar50 = SUB168(auVar10 * ZEXT816(0x31680a88f8953031),8);
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar35;
        uVar53 = (int)uVar35 +
                 (int)(SUB168(auVar9 * ZEXT816(0x31680a88f8953031),8) + uVar48 * -0x768fa0bec94b5a69
                       + SUB168(auVar11 * ZEXT816(0x89705f4136b4a597),8) +
                       (ulong)CARRY8(uVar35 * -0x768fa0bec94b5a69,
                                     uVar50 + uVar48 * 0x31680a88f8953031) +
                       (ulong)CARRY8(uVar50,uVar48 * 0x31680a88f8953031) >> 0x1d) * -1000000000;
        if (bVar33) {
          if ((long)param_3 - (long)pbVar40 < 9) goto LAB_0081abf0;
          if (uVar53 == 0) {
            lVar52 = 9;
            pbVar40[0] = 0x30;
            pbVar40[1] = 0x30;
            pbVar40[2] = 0x30;
            pbVar40[3] = 0x30;
            pbVar40[4] = 0x30;
            pbVar40[5] = 0x30;
            pbVar40[6] = 0x30;
            pbVar40[7] = 0x30;
            pbVar40[8] = 0x30;
          }
          else {
            lVar52 = 9;
            uVar54 = uVar53 / 10000 + (uVar53 / 100000000) * -10000;
            *(undefined2 *)(pbVar40 + 7) =
                 *(undefined2 *)(&DAT_00177b32 + (ulong)((uVar53 % 10000) % 100) * 2);
            *(undefined2 *)(pbVar40 + 5) =
                 *(undefined2 *)(&DAT_00177b32 + ((ulong)(uVar53 % 10000) / 100) * 2);
            *(undefined2 *)(pbVar40 + 3) =
                 *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar54 % 100) * 2);
            uVar3 = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar54 / 100) * 2);
            *pbVar40 = (char)(uVar53 / 100000000) + 0x30;
            *(undefined2 *)(pbVar40 + 1) = uVar3;
          }
        }
        else {
          while (uVar53 == 0) {
            pbVar34 = pbVar40;
            if ((int)uVar49 < 1) goto LAB_0081a8f0;
            lVar44 = (ulong)((uVar49 - 1) + (uint)uVar2) * 0x18;
            uVar50 = *(ulong *)(&DAT_00177e20 + lVar44) * uVar43;
            auVar12._8_8_ = 0;
            auVar12._0_8_ = *(ulong *)(&DAT_00177e10 + lVar44);
            auVar27._8_8_ = 0;
            auVar27._0_8_ = uVar43;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(&DAT_00177e18 + lVar44);
            auVar28._8_8_ = 0;
            auVar28._0_8_ = uVar43;
            auVar14._8_8_ = 0;
            auVar14._0_8_ = *(ulong *)(&DAT_00177e20 + lVar44);
            auVar29._8_8_ = 0;
            auVar29._0_8_ = uVar43;
            uVar35 = SUB168(auVar14 * auVar29,8);
            uVar48 = uVar50 + SUB168(auVar13 * auVar28,8) +
                     (ulong)CARRY8(*(ulong *)(&DAT_00177e18 + lVar44) * uVar43,
                                   SUB168(auVar12 * auVar27,8));
            if (uVar48 < uVar50) {
              uVar35 = uVar35 + 1;
            }
            uVar50 = uVar35 >> ((ulong)uVar5 & 0x3f);
            auVar15._8_8_ = 0;
            auVar15._0_8_ = uVar50;
            uVar48 = (uVar35 << 1) << ((ulong)~uVar39 & 0x3f) | uVar48 >> uVar39;
            auVar16._8_8_ = 0;
            auVar16._0_8_ = uVar48;
            uVar35 = SUB168(auVar16 * ZEXT816(0x31680a88f8953031),8);
            auVar17._8_8_ = 0;
            auVar17._0_8_ = uVar48;
            uVar49 = uVar49 - 1;
            uVar53 = (int)uVar48 +
                     (int)(SUB168(auVar15 * ZEXT816(0x31680a88f8953031),8) +
                           uVar50 * -0x768fa0bec94b5a69 +
                           SUB168(auVar17 * ZEXT816(0x89705f4136b4a597),8) +
                           (ulong)CARRY8(uVar48 * -0x768fa0bec94b5a69,
                                         uVar35 + uVar50 * 0x31680a88f8953031) +
                           (ulong)CARRY8(uVar35,uVar50 * 0x31680a88f8953031) >> 0x1d) * -1000000000;
          }
          if (uVar53 < 100000000) {
            if (uVar53 < 10000000) {
              if (uVar53 < 1000000) {
                if (uVar53 >> 5 < 0xc35) {
                  if (uVar53 >> 4 < 0x271) {
                    if (uVar53 < 1000) {
                      lVar44 = 1;
                      if (9 < uVar53) {
                        lVar44 = 2;
                      }
                      lVar52 = 3;
                      if (uVar53 < 100) {
                        lVar52 = lVar44;
                      }
                    }
                    else {
                      lVar52 = 4;
                    }
                  }
                  else {
                    lVar52 = 5;
                  }
                }
                else {
                  lVar52 = 6;
                }
              }
              else {
                lVar52 = 7;
              }
            }
            else {
              lVar52 = 8;
            }
          }
          else {
            lVar52 = 9;
          }
          if ((long)param_3 - (long)pbVar40 < lVar52) goto LAB_0081abf0;
          if (uVar53 >> 4 < 0x271) {
            uVar35 = 0;
            uVar54 = uVar53;
          }
          else {
            uVar35 = 0;
            uVar48 = (ulong)uVar53;
            do {
              uVar50 = uVar48;
              lVar44 = lVar52 - uVar35;
              uVar35 = (ulong)((int)uVar35 + 4);
              uVar53 = (uint)(uVar50 / 10000);
              uVar54 = (uint)uVar50 + (int)(uVar50 / 10000) * -10000;
              *(undefined2 *)(pbVar40 + lVar44 + -2) =
                   *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar54 % 100) * 2);
              *(undefined2 *)(pbVar40 + lVar44 + -4) =
                   *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar54 / 100) * 2);
              uVar48 = uVar50 / 10000;
            } while (99999999 < (uint)uVar50);
            uVar54 = (uint)(uVar50 / 10000);
          }
          uVar55 = uVar53;
          if (99 < uVar54) {
            lVar44 = lVar52 - uVar35;
            uVar35 = (ulong)((uint)uVar35 | 2);
            uVar55 = (uVar53 >> 2 & 0x3fff) / 0x19;
            *(undefined2 *)(pbVar40 + lVar44 + -2) =
                 *(undefined2 *)(&DAT_00177b32 + ((ulong)(uVar53 + uVar55 * -100) & 0xffff) * 2);
          }
          if (uVar55 < 10) {
            *pbVar40 = (byte)uVar55 | 0x30;
          }
          else {
            *(undefined2 *)(pbVar40 + (lVar52 - uVar35) + -2) =
                 *(undefined2 *)(&DAT_00177b32 + (ulong)uVar55 * 2);
          }
        }
        pbVar40 = pbVar40 + lVar52;
        bVar33 = true;
      } while (0 < (int)uVar49);
    }
    pbVar34 = pbVar40;
    if (param_4 != 0) {
      if (pbVar40 == param_3) goto LAB_0081a988;
      pbVar34 = pbVar40 + 1;
      *pbVar40 = 0x2e;
    }
    if (iVar36 < 0) {
      uVar39 = (uint)-iVar36 >> 4;
      uVar43 = (ulong)uVar39;
      bVar1 = (&DAT_0017f150)[uVar43];
      if (param_4 / 9 < (uint)bVar1) goto LAB_0081a944;
      if (uVar43 - 0x44 < 0xffffffffffffffc2) {
        uVar35 = 0;
      }
      else {
        sVar45 = (ulong)bVar1 * 9;
        if ((long)param_3 - (long)pbVar34 < (long)sVar45) goto LAB_0081a988;
        memset(pbVar34,0x30,sVar45);
        pbVar34 = pbVar34 + sVar45;
        uVar35 = (ulong)(uint)bVar1;
      }
      uVar2 = *(ushort *)(&DAT_0017f196 + uVar43 * 2);
      uVar4 = *(ushort *)(&DAT_0017f196 + (ulong)(uVar39 + 1) * 2);
      uVar39 = ((int)uVar35 - (uint)bVar1) + (uint)uVar2;
      if (uVar39 < uVar4) {
        uVar43 = (ulong)(param_4 / 9);
        uVar48 = uVar41 * 0x100;
        uVar49 = -iVar36 & 0xf;
        pbVar40 = pbVar34 + ~(uVar43 * 9) + (ulong)param_4;
LAB_0081aae0:
        lVar44 = (ulong)uVar39 * 0x18;
        uVar51 = *(ulong *)(&DAT_0017f230 + lVar44) * uVar48;
        auVar18._8_8_ = 0;
        auVar18._0_8_ = *(ulong *)(&DAT_0017f220 + lVar44);
        auVar30._8_8_ = 0;
        auVar30._0_8_ = uVar48;
        auVar19._8_8_ = 0;
        auVar19._0_8_ = *(ulong *)(&DAT_0017f228 + lVar44);
        auVar31._8_8_ = 0;
        auVar31._0_8_ = uVar48;
        auVar20._8_8_ = 0;
        auVar20._0_8_ = *(ulong *)(&DAT_0017f230 + lVar44);
        auVar32._8_8_ = 0;
        auVar32._0_8_ = uVar48;
        uVar50 = SUB168(auVar20 * auVar32,8);
        uVar46 = uVar51 + SUB168(auVar19 * auVar31,8) +
                 (ulong)CARRY8(*(ulong *)(&DAT_0017f228 + lVar44) * uVar48,
                               SUB168(auVar18 * auVar30,8));
        uVar47 = uVar46 >> uVar49;
        if (uVar46 < uVar51) {
          uVar50 = uVar50 + 1;
        }
        uVar51 = uVar50 >> uVar49;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uVar51;
        uVar46 = (uVar50 << 1) << ((ulong)~uVar49 & 0x3f) | uVar47;
        auVar22._8_8_ = 0;
        auVar22._0_8_ = uVar46;
        uVar50 = SUB168(auVar22 * ZEXT816(0x31680a88f8953031),8);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = uVar46;
        uVar39 = (int)uVar47 +
                 (int)(SUB168(auVar21 * ZEXT816(0x31680a88f8953031),8) +
                       uVar51 * -0x768fa0bec94b5a69 +
                       SUB168(auVar23 * ZEXT816(0x89705f4136b4a597),8) +
                       (ulong)CARRY8(uVar46 * -0x768fa0bec94b5a69,
                                     uVar50 + uVar51 * 0x31680a88f8953031) +
                       (ulong)CARRY8(uVar50,uVar51 * 0x31680a88f8953031) >> 0x1d) * -1000000000;
        uVar50 = (ulong)uVar39;
        if (uVar35 == uVar43) {
          uVar39 = param_4 % 9;
          if (uVar39 == 9) {
            uVar49 = 0;
          }
          else {
            uVar49 = 0;
            do {
              uVar35 = uVar50;
              uVar49 = uVar49 + 1;
              uVar50 = uVar35 / 10;
            } while (uVar49 < 9 - uVar39);
            uVar49 = (int)uVar35 + (int)(uVar35 / 10) * -10;
            if (uVar49 == 5) {
              uVar49 = ~param_4 - iVar36;
              if (((int)uVar49 < 1) ||
                 ((uVar49 < 0x3c &&
                  ((uVar41 & (-1L << ((ulong)uVar49 & 0x3f) ^ 0xffffffffffffffffU)) == 0)))) {
                cVar42 = '\x02';
                goto joined_r0x0081ad10;
              }
              cVar42 = '\x01';
              if (uVar39 != 0) goto LAB_0081acb0;
LAB_0081ad50:
              if (cVar42 != '\0') {
                if (pbVar34 == param_2) {
                  *param_2 = 0x31;
                }
                else {
                  pbVar38 = param_3;
                  do {
                    bVar1 = *pbVar40;
                    if (bVar1 == 0x39) {
                      cVar42 = '\x01';
                      *pbVar40 = 0x30;
                    }
                    else {
                      if (bVar1 != 0x2e) {
                        if ((cVar42 == '\x01') || ((bVar1 & 1) != 0)) {
                          uVar37 = 0;
                          *pbVar40 = bVar1 + 1;
                          goto LAB_0081ade4;
                        }
                        goto LAB_0081ade0;
                      }
                      pbVar38 = pbVar40;
                    }
                    bVar33 = pbVar40 != param_2;
                    pbVar40 = pbVar40 + -1;
                  } while (bVar33);
                  *param_2 = 0x31;
                  if (pbVar38 != param_3) {
                    pbVar38[0] = 0x30;
                    pbVar38[1] = 0x2e;
                  }
                }
                if (pbVar34 != param_3) {
                  uVar37 = 0;
                  *pbVar34 = 0x30;
                  pbVar34 = pbVar34 + 1;
                  goto LAB_0081ade4;
                }
                goto LAB_0081a988;
              }
              goto LAB_0081ade0;
            }
          }
          cVar42 = 5 < uVar49;
joined_r0x0081ad10:
          if (uVar39 == 0) goto LAB_0081ad50;
LAB_0081acb0:
          if ((long)(ulong)uVar39 <= (long)param_3 - (long)pbVar34) {
            if (uVar39 - 1 == 0) {
              uVar41 = 0;
            }
            else {
              uVar41 = 0;
              lVar44 = (ulong)param_4 + uVar43 * -9;
              uVar43 = uVar50;
              do {
                lVar44 = lVar44 + -2;
                uVar41 = uVar41 + 2;
                uVar50 = uVar43 / 100;
                *(undefined2 *)(pbVar34 + lVar44) =
                     *(undefined2 *)
                      (&DAT_00177b32 + (ulong)(uint)((int)uVar43 + (int)(uVar43 / 100) * -100) * 2);
                uVar43 = uVar50;
              } while (uVar41 < uVar39 - 1);
            }
            if ((uint)uVar41 < uVar39) {
              pbVar34[uVar39 + ~(uint)uVar41] = (char)uVar50 + (char)(uVar50 / 10) * -10 | 0x30;
            }
            pbVar34 = pbVar34 + uVar39;
            goto LAB_0081ad50;
          }
          goto LAB_0081a988;
        }
        if (8 < (long)param_3 - (long)pbVar34) goto code_r0x0081ab80;
LAB_0081abf0:
        uVar37 = 0x4b;
        pbVar34 = param_3;
        goto LAB_0081ade4;
      }
LAB_0081abf8:
      sVar45 = (size_t)(param_4 + (int)uVar35 * -9);
      if ((long)param_3 - (long)pbVar34 < (long)sVar45) goto LAB_0081a988;
    }
    else {
LAB_0081a944:
      sVar45 = (size_t)param_4;
      if ((long)param_3 - (long)pbVar34 < (long)sVar45) goto LAB_0081a988;
    }
    memset(pbVar34,0x30,sVar45);
  }
  uVar37 = 0;
  pbVar34 = pbVar34 + sVar45;
LAB_0081ade4:
  auVar56._8_8_ = uVar37;
  auVar56._0_8_ = pbVar34;
  return auVar56;
code_r0x0081ab80:
  if (uVar39 == 0) {
    pbVar34[0] = 0x30;
    pbVar34[1] = 0x30;
    pbVar34[2] = 0x30;
    pbVar34[3] = 0x30;
    pbVar34[4] = 0x30;
    pbVar34[5] = 0x30;
    pbVar34[6] = 0x30;
    pbVar34[7] = 0x30;
    pbVar34[8] = 0x30;
  }
  else {
    uVar5 = uVar39 / 10000 + (uVar39 / 100000000) * -10000;
    *(undefined2 *)(pbVar34 + 7) =
         *(undefined2 *)(&DAT_00177b32 + (ulong)((uVar39 % 10000) % 100) * 2);
    *(undefined2 *)(pbVar34 + 5) =
         *(undefined2 *)(&DAT_00177b32 + ((ulong)(uVar39 % 10000) / 100) * 2);
    *(undefined2 *)(pbVar34 + 3) = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar5 % 100) * 2);
    uVar3 = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar5 / 100) * 2);
    *pbVar34 = (char)(uVar39 / 100000000) + 0x30;
    *(undefined2 *)(pbVar34 + 1) = uVar3;
  }
  uVar35 = uVar35 + 1;
  pbVar34 = pbVar34 + 9;
  pbVar40 = pbVar40 + 9;
  uVar39 = ((int)uVar35 - (uint)bVar1) + (uint)uVar2;
  if (uVar4 <= uVar39) goto LAB_0081abf8;
  goto LAB_0081aae0;
}

