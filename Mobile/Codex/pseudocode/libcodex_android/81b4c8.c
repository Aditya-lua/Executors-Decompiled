// function: FUN_0081b4c8
// address: 0x81b4c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0081b4c8(byte *param_1,byte *param_2,ulong param_3,ulong param_4,int param_5)

{
  undefined2 uVar1;
  ulong uVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  byte bVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  
  if (param_3 < 10000000000000000) {
    if (param_3 < 1000000000000000) {
      if (param_3 < 100000000000000) {
        if (param_3 < 10000000000000) {
          if (param_3 < 1000000000000) {
            if (param_3 < 100000000000) {
              if (param_3 < 10000000000) {
                if (param_3 < 1000000000) {
                  if (param_3 < 100000000) {
                    if (param_3 < 10000000) {
                      if (param_3 < 1000000) {
                        if (param_3 >> 5 < 0xc35) {
                          if (param_3 >> 4 < 0x271) {
                            if (param_3 < 1000) {
                              if (param_3 < 100) {
                                uVar7 = 1;
                                if (9 < param_3) {
                                  uVar7 = 2;
                                }
                              }
                              else {
                                uVar7 = 3;
                              }
                            }
                            else {
                              uVar7 = 4;
                            }
                          }
                          else {
                            uVar7 = 5;
                          }
                        }
                        else {
                          uVar7 = 6;
                        }
                      }
                      else {
                        uVar7 = 7;
                      }
                    }
                    else {
                      uVar7 = 8;
                    }
                  }
                  else {
                    uVar7 = 9;
                  }
                }
                else {
                  uVar7 = 10;
                }
              }
              else {
                uVar7 = 0xb;
              }
            }
            else {
              uVar7 = 0xc;
            }
          }
          else {
            uVar7 = 0xd;
          }
        }
        else {
          uVar7 = 0xe;
        }
      }
      else {
        uVar7 = 0xf;
      }
    }
    else {
      uVar7 = 0x10;
    }
  }
  else {
    uVar7 = 0x11;
  }
  uVar4 = (uint)param_4;
  uVar14 = uVar7 + uVar4;
  uVar18 = (ulong)uVar14;
  uVar10 = (uint)param_3;
  if (param_5 == 3) {
    if (9 < uVar14 + 3) goto LAB_0081b6d4;
LAB_0081b6a0:
    if ((int)uVar4 < 0) {
      if ((int)uVar14 < 1) {
        uVar12 = (ulong)(2 - uVar4);
      }
      else {
        uVar12 = (ulong)(uVar7 + 1);
      }
    }
    else {
      uVar12 = uVar18;
      if (param_3 == 1) {
        uVar12 = (ulong)(uVar14 - (byte)(&DAT_00193e80)[param_4 & 0x7fffffff]);
      }
    }
    if ((long)uVar12 <= (long)param_2 - (long)param_1) {
      uVar15 = uVar12;
      if (0 < (int)uVar4) {
        if (uVar4 < 0x17) {
          if (uVar10 == 0) {
            uVar10 = (uint)(param_3 >> 0x20);
            uVar10 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
            uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
            uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
            uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
            uVar15 = (ulong)((uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10) | 0x20);
          }
          else {
            uVar10 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
            uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
            uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
            uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
            uVar15 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
          }
          if (param_3 >> uVar15 <= *(ulong *)(&DAT_00193fb8 + (param_4 & 0x1f) * 8)) {
            uVar15 = (ulong)uVar7;
            goto LAB_0081b9e0;
          }
        }
        auVar19 = FUN_0081a4b8(param_1,param_2,0);
        param_2 = auVar19._0_8_;
        uVar18 = auVar19._8_8_ & 0xffffffff00000000;
        uVar15 = auVar19._8_8_ & 0xffffffff;
        goto LAB_0081bbcc;
      }
LAB_0081b9e0:
      pbVar6 = param_1 + uVar15;
      uVar15 = param_3;
      pbVar5 = pbVar6;
      if (param_3 >> 0x20 != 0) {
        uVar15 = param_3 / 100000000;
        param_3 = param_3 + uVar15 * 0xfa0a1f00;
        uVar17 = param_3 & 0xffffffff;
        uVar2 = uVar17 / 10000;
        uVar3 = (int)param_3 + (int)uVar2 * -10000;
        iVar9 = (int)(uVar17 / 10000) + (int)(uVar2 / 10000) * -10000;
        uVar10 = (uVar3 >> 2 & 0x3fff) / 0x19;
        uVar11 = (uint)(iVar9 * 0x147b) >> 0x13;
        uVar1 = *(undefined2 *)(&DAT_00177b32 + ((ulong)(uVar3 + uVar10 * -100) & 0xffff) * 2);
        pbVar5 = pbVar6 + -8;
        *(undefined2 *)pbVar5 = *(undefined2 *)(&DAT_00177b32 + (ulong)uVar11 * 2);
        *(undefined2 *)(pbVar6 + -2) = uVar1;
        *(undefined2 *)(pbVar6 + -4) = *(undefined2 *)(&DAT_00177b32 + (ulong)uVar10 * 2);
        *(undefined2 *)(pbVar6 + -6) =
             *(undefined2 *)(&DAT_00177b32 + ((ulong)(iVar9 + uVar11 * -100) & 0xffff) * 2);
      }
      if (((uint)(uVar15 >> 4) & 0xfffffff) < 0x271) {
        uVar10 = (uint)uVar15;
        pbVar6 = pbVar5;
        uVar11 = uVar10;
      }
      else {
        do {
          uVar2 = uVar15 & 0xffffffff;
          uVar3 = (uint)uVar15;
          uVar10 = (uint)(uVar2 / 10000);
          uVar15 = uVar2 / 10000;
          uVar11 = uVar3 + (int)uVar15 * -10000;
          uVar1 = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar11 % 100) * 2);
          pbVar6 = pbVar5 + -4;
          *(undefined2 *)pbVar6 = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar11 / 100) * 2);
          *(undefined2 *)(pbVar5 + -2) = uVar1;
          pbVar5 = pbVar6;
        } while (99999999 < uVar3);
        uVar11 = (uint)(uVar2 / 10000);
      }
      uVar3 = uVar10;
      if (99 < uVar11) {
        uVar3 = (uVar10 >> 2 & 0x3fff) / 0x19;
        pbVar6 = pbVar6 + -2;
        *(undefined2 *)pbVar6 =
             *(undefined2 *)(&DAT_00177b32 + ((ulong)(uVar10 + uVar3 * -100) & 0xffff) * 2);
      }
      if (uVar3 < 10) {
        pbVar6[-1] = (byte)uVar3 | 0x30;
        if ((int)uVar4 < 1) goto LAB_0081bb58;
LAB_0081bba4:
        pbVar6 = param_1 + uVar7;
        __n = param_4 & 0x7fffffff;
LAB_0081bbac:
        memset(pbVar6,0x30,__n);
      }
      else {
        *(undefined2 *)(pbVar6 + -2) = *(undefined2 *)(&DAT_00177b32 + (ulong)uVar3 * 2);
        if (0 < (int)uVar4) goto LAB_0081bba4;
LAB_0081bb58:
        if (uVar4 != 0) {
          if (0 < (int)uVar14) {
            memmove(param_1,param_1 + 1,uVar18);
            param_1[uVar18] = 0x2e;
            goto LAB_0081bbc0;
          }
          __n = (size_t)-uVar14;
          pbVar6 = param_1 + 2;
          param_1[0] = 0x30;
          param_1[1] = 0x2e;
          goto LAB_0081bbac;
        }
      }
LAB_0081bbc0:
      uVar15 = 0;
      uVar18 = 0;
      param_2 = param_1 + uVar12;
      goto LAB_0081bbcc;
    }
  }
  else {
    if (param_5 == 2) goto LAB_0081b6a0;
    if (param_5 == 0) {
      iVar9 = -3;
      if (uVar7 != 1) {
        iVar9 = -3 - uVar7;
      }
      iVar16 = 4;
      if (uVar7 != 1) {
        iVar16 = 5;
      }
      if ((iVar9 <= (int)uVar4) && ((int)uVar4 <= iVar16)) goto LAB_0081b6a0;
    }
LAB_0081b6d4:
    uVar4 = uVar7;
    if (1 < uVar7) {
      uVar4 = uVar7 + 1;
    }
    iVar9 = 4;
    if (0xc6 < uVar14 + 0x62) {
      iVar9 = 5;
    }
    if ((long)(ulong)(uVar4 + iVar9) <= (long)param_2 - (long)param_1) {
      uVar18 = 0;
      if (param_3 >> 0x20 != 0) {
        param_3 = param_3 / 100000000;
        uVar10 = uVar10 + (int)param_3 * -100000000;
        iVar16 = uVar10 / 10000 + (uVar10 / 100000000) * -10000;
        uVar11 = (uint)(iVar16 * 0x147b) >> 0x13;
        *(undefined2 *)(param_1 + ((ulong)uVar7 - 1)) =
             *(undefined2 *)(&DAT_00177b32 + (ulong)((uVar10 % 10000) % 100) * 2);
        *(undefined2 *)(param_1 + ((ulong)uVar7 - 3)) =
             *(undefined2 *)(&DAT_00177b32 + (ulong)((uVar10 % 10000) / 100) * 2);
        *(undefined2 *)(param_1 + ((ulong)uVar7 - 5)) =
             *(undefined2 *)(&DAT_00177b32 + ((ulong)(iVar16 + uVar11 * -100) & 0xffff) * 2);
        *(undefined2 *)(param_1 + ((ulong)uVar7 - 7)) =
             *(undefined2 *)(&DAT_00177b32 + (ulong)uVar11 * 2);
        uVar18 = 8;
      }
      if (((uint)(param_3 >> 4) & 0xfffffff) < 0x271) {
        uVar12 = param_3 & 0xffffffff;
        uVar10 = (uint)param_3;
        uVar11 = uVar10;
      }
      else {
        do {
          uVar15 = param_3 & 0xffffffff;
          lVar8 = uVar7 - uVar18;
          uVar3 = (uint)param_3;
          uVar18 = (ulong)((int)uVar18 + 4);
          uVar12 = uVar15 / 10000;
          uVar10 = (uint)uVar12;
          param_3 = uVar15 / 10000;
          uVar11 = uVar3 + (int)param_3 * -10000;
          *(undefined2 *)(param_1 + lVar8 + -1) =
               *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar11 % 100) * 2);
          *(undefined2 *)(param_1 + lVar8 + -3) =
               *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar11 / 100) * 2);
        } while (99999999 < uVar3);
        uVar11 = (uint)(uVar15 / 10000);
      }
      if (99 < uVar11) {
        uVar11 = (uVar10 >> 2 & 0x3fff) / 0x19;
        *(undefined2 *)(param_1 + ~uVar18 + (ulong)uVar7) =
             *(undefined2 *)(&DAT_00177b32 + ((ulong)(uVar10 + uVar11 * -100) & 0xffff) * 2);
        uVar12 = (ulong)uVar11;
      }
      if ((uint)uVar12 < 10) {
        bVar13 = (byte)uVar12 | 0x30;
      }
      else {
        param_1[2] = (&DAT_00177b33)[uVar12 * 2 & 0xfffffffe];
        bVar13 = (&DAT_00177b32)[uVar12 * 2];
      }
      *param_1 = bVar13;
      if (uVar7 < 2) {
        uVar7 = 1;
      }
      else {
        param_1[1] = 0x2e;
        uVar7 = uVar7 + 1;
      }
      lVar8 = (long)(int)uVar7;
      param_1[uVar7] = 0x65;
      if ((int)uVar14 < 1) {
        param_1[lVar8 + 1] = 0x2d;
        uVar14 = 1 - uVar14;
      }
      else {
        uVar14 = uVar14 - 1;
        param_1[lVar8 + 1] = 0x2b;
      }
      if (uVar14 < 100) {
        *(undefined2 *)(param_1 + lVar8 + 2) = *(undefined2 *)(&DAT_00177b32 + (ulong)uVar14 * 2);
      }
      else {
        *(undefined2 *)(param_1 + lVar8 + 2) =
             *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar14 / 10) * 2);
        param_1[lVar8 + 4] = (char)uVar14 + (char)(uVar14 / 10) * -10 | 0x30;
      }
      uVar15 = 0;
      uVar18 = 0;
      param_2 = param_1 + (uVar4 + iVar9);
      goto LAB_0081bbcc;
    }
  }
  uVar18 = 0;
  uVar15 = 0x4b;
LAB_0081bbcc:
  auVar19._8_8_ = uVar18 | uVar15;
  auVar19._0_8_ = param_2;
  return auVar19;
}

