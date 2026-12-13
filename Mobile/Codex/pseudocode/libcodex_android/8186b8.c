// function: FUN_008186b8
// address: 0x8186b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_008186b8(void)

{
  undefined1 *puVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *extraout_x0;
  undefined8 uVar6;
  byte *__s1;
  long extraout_x1;
  long extraout_x1_00;
  byte *pbVar7;
  short *psVar8;
  long extraout_x1_01;
  long extraout_x1_02;
  long lVar9;
  byte *extraout_x8;
  undefined8 *puVar10;
  byte *extraout_x8_00;
  long lVar11;
  undefined1 *puVar12;
  int iVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  size_t sVar17;
  long *plVar18;
  long *unaff_x24;
  undefined1 uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  byte *pbStack_170;
  ulong uStack_168;
  short *psStack_160;
  size_t sStack_158;
  undefined8 uStack_150;
  byte *pbStack_140;
  ulong uStack_138;
  short *psStack_130;
  size_t sStack_128;
  byte bStack_120;
  undefined7 uStack_11f;
  byte *pbStack_118;
  ulong uStack_110;
  byte *pbStack_108;
  size_t sStack_100;
  byte bStack_f8;
  undefined1 **ppuStack_f0;
  code *pcStack_e8;
  long *plStack_e0;
  long lStack_d8;
  short *psStack_d0;
  size_t sStack_c8;
  undefined8 uStack_c0;
  byte *pbStack_b0;
  ulong uStack_a8;
  short *psStack_a0;
  long lStack_98;
  byte bStack_90;
  long *plStack_88;
  long *plStack_80;
  long *plStack_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  
  auVar22 = FUN_0081857c();
  uVar16 = auVar22._8_8_;
  psVar8 = auVar22._0_8_;
  if (uVar16 != 0) {
    if (uVar16 == 2) {
      if (*psVar8 != 0x2e2e) goto LAB_00818708;
    }
    else if ((uVar16 != 1) || ((char)*psVar8 != '.')) {
LAB_00818708:
      lVar9 = 0;
      do {
        if (-lVar9 == uVar16) {
          return (byte *)0x0;
        }
        lVar20 = lVar9 + uVar16;
        lVar9 = lVar9 + -1;
      } while (*(char *)((long)psVar8 + lVar20 + -1) != '.');
      if (uVar16 + lVar9 + 1 < 2) {
        return (byte *)0x0;
      }
      if (uVar16 + lVar9 <= uVar16) {
        return (byte *)((long)psVar8 + lVar9 + uVar16);
      }
      pbVar5 = (byte *)FUN_00268bc0("string_view::substr");
      uStack_68 = FUN_00818774;
      bVar2 = *pbVar5;
      uVar16 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar16 = *(ulong *)(pbVar5 + 8);
      }
      if (uVar16 == 0) {
        if ((bVar2 & 1) == 0) {
          uVar21 = *(undefined8 *)pbVar5;
          uVar6 = *(undefined8 *)(pbVar5 + 0x10);
          *(undefined8 *)(extraout_x8 + 8) = *(undefined8 *)(pbVar5 + 8);
          *(undefined8 *)extraout_x8 = uVar21;
          *(undefined8 *)(extraout_x8 + 0x10) = uVar6;
          return pbVar5;
        }
        puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
        pbVar5 = (byte *)FUN_0024a7cc(extraout_x8,*(undefined8 *)(pbVar5 + 0x10));
        return pbVar5;
      }
      plStack_88 = (long *)0x0;
      plStack_80 = (long *)0x0;
      plStack_78 = (long *)0x0;
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
      plStack_88 = (long *)FUN_00860984(0x300);
      pbStack_b0 = *(byte **)(pbVar5 + 0x10);
      plStack_78 = plStack_88 + 0x60;
      if ((bVar2 & 1) == 0) {
        pbStack_b0 = pbVar5 + 1;
      }
      psStack_a0 = (short *)0x0;
      lStack_98 = 0;
      bStack_90 = 1;
      uStack_a8 = uVar16;
      plStack_80 = plStack_88;
      FUN_008197ec(&pbStack_b0);
      lVar9 = 0;
      plVar14 = (long *)0x0;
      do {
        plVar15 = plStack_88;
        if (bStack_90 < 4) {
          if (bStack_90 == 2) goto LAB_00818870;
          if (bStack_90 != 3) {
LAB_00818ad4:
            if (plStack_88 == plStack_80) {
              extraout_x8[0] = 0;
              extraout_x8[1] = 0;
              extraout_x8[2] = 0;
              extraout_x8[3] = 0;
              extraout_x8[4] = 0;
              extraout_x8[5] = 0;
              extraout_x8[6] = 0;
              extraout_x8[7] = 0;
              extraout_x8[8] = 0;
              extraout_x8[9] = 0;
              extraout_x8[10] = 0;
              extraout_x8[0xb] = 0;
              extraout_x8[0xc] = 0;
              extraout_x8[0xd] = 0;
              extraout_x8[0xe] = 0;
              extraout_x8[0xf] = 0;
              extraout_x8[0x10] = 0;
              extraout_x8[0x11] = 0;
              extraout_x8[0x12] = 0;
              extraout_x8[0x13] = 0;
              extraout_x8[0x14] = 0;
              extraout_x8[0x15] = 0;
              extraout_x8[0x16] = 0;
              extraout_x8[0x17] = 0;
              FUN_001f3814(extraout_x8,&DAT_0014e194,&DAT_0014e195);
            }
            else {
              if (((ulong)plVar14 & 1) == 0) {
                uVar16 = 0;
              }
              else {
                uVar16 = (ulong)((char)plStack_80[-1] == '\x02');
              }
              extraout_x8[0] = 0;
              extraout_x8[1] = 0;
              extraout_x8[2] = 0;
              extraout_x8[3] = 0;
              extraout_x8[4] = 0;
              extraout_x8[5] = 0;
              extraout_x8[6] = 0;
              extraout_x8[7] = 0;
              extraout_x8[8] = 0;
              extraout_x8[9] = 0;
              extraout_x8[10] = 0;
              extraout_x8[0xb] = 0;
              extraout_x8[0xc] = 0;
              extraout_x8[0xd] = 0;
              extraout_x8[0xe] = 0;
              extraout_x8[0xf] = 0;
              extraout_x8[0x10] = 0;
              extraout_x8[0x11] = 0;
              extraout_x8[0x12] = 0;
              extraout_x8[0x13] = 0;
              extraout_x8[0x14] = 0;
              extraout_x8[0x15] = 0;
              extraout_x8[0x16] = 0;
              extraout_x8[0x17] = 0;
              FUN_0081c07c(extraout_x8,
                           lVar9 + ((long)plStack_80 - (long)plStack_88 >> 3) * -0x5555555555555555
                           + uVar16);
              plVar15 = plStack_80;
              for (plVar14 = plStack_88; plVar14 != plVar15; plVar14 = plVar14 + 3) {
                if ((plVar14[1] == 0) || (*(char *)*plVar14 != '/')) {
                  FUN_0081857c(extraout_x8);
                  if (extraout_x1 != 0) {
                    FUN_0081c344(extraout_x8,0x2f);
                  }
                }
                else if ((*extraout_x8 & 1) == 0) {
                  extraout_x8[0] = 0;
                  extraout_x8[1] = 0;
                }
                else {
                  **(undefined1 **)(extraout_x8 + 0x10) = 0;
                  extraout_x8[8] = 0;
                  extraout_x8[9] = 0;
                  extraout_x8[10] = 0;
                  extraout_x8[0xb] = 0;
                  extraout_x8[0xc] = 0;
                  extraout_x8[0xd] = 0;
                  extraout_x8[0xe] = 0;
                  extraout_x8[0xf] = 0;
                }
                FUN_001f3814(extraout_x8,*plVar14,*plVar14 + plVar14[1]);
              }
              if ((int)uVar16 != 0) {
                FUN_0081857c(extraout_x8);
                if (extraout_x1_00 != 0) {
                  FUN_0081c344(extraout_x8,0x2f);
                }
                FUN_001f3814(extraout_x8,&DAT_0014dbe6,&DAT_0014dbe6);
              }
            }
            if (plStack_88 == (long *)0x0) {
              return (byte *)0x0;
            }
            plStack_80 = plStack_88;
            free(plStack_88);
            return extraout_x0;
          }
          psVar8 = (short *)&DAT_0014e3a3;
          if ((char)*psStack_a0 != '\\') {
            psVar8 = (short *)&DAT_0014d92a;
          }
LAB_0081888c:
          if ((char)*psVar8 == '.') goto LAB_00818824;
          lVar20 = 1;
          uVar19 = 1;
          if ((char)*psVar8 != '/') {
            uVar19 = 2;
          }
LAB_008188c4:
          lVar9 = lVar20 + lVar9;
          if (plStack_80 < plStack_78) {
            plVar15 = (long *)0x0;
            *plStack_80 = (long)psVar8;
            plStack_80[1] = lVar20;
            plVar14 = plStack_80 + 3;
            *(undefined1 *)(plStack_80 + 2) = uVar19;
          }
          else {
            sVar17 = (long)plStack_80 - (long)plStack_88;
            unaff_x24 = (long *)(((long)sVar17 >> 3) * -0x5555555555555555);
            puVar1 = (undefined1 *)((long)unaff_x24 + 1);
            if ((undefined1 *)0xaaaaaaaaaaaaaaa < puVar1) {
              FUN_00819bf0(&plStack_88);
LAB_00818c6c:
              FUN_00266a44();
LAB_00818c70:
              FUN_00819bf0(&plStack_88);
LAB_00818c78:
              uVar6 = FUN_00266a44();
              if ((*extraout_x8 & 1) != 0) {
                free(*(void **)(extraout_x8 + 0x10));
              }
              if (plStack_88 != (long *)0x0) {
                plStack_80 = plStack_88;
                free(plStack_88);
              }
              auVar22 = FUN_0085cbfc(uVar6);
              pbVar7 = auVar22._8_8_;
              pbVar5 = auVar22._0_8_;
              pcStack_e8 = FUN_00818cd0;
              uStack_110 = *(ulong *)(pbVar5 + 8);
              pbStack_118 = *(byte **)(pbVar5 + 0x10);
              pbStack_108 = (void *)0x0;
              sStack_100 = 0;
              if ((*pbVar5 & 1) == 0) {
                pbStack_118 = pbVar5 + 1;
                uStack_110 = (ulong)(*pbVar5 >> 1);
              }
              bStack_f8 = 1;
              ppuStack_f0 = &puStack_70;
              plStack_e0 = unaff_x24;
              lStack_d8 = lVar9;
              psStack_d0 = psVar8;
              sStack_c8 = sVar17;
              uStack_c0 = uVar6;
              FUN_008197ec(&pbStack_118);
              uStack_138 = *(ulong *)(pbVar7 + 8);
              pbStack_140 = *(byte **)(pbVar7 + 0x10);
              psStack_130 = (void *)0x0;
              sStack_128 = 0;
              bStack_120 = 1;
              if ((*pbVar7 & 1) == 0) {
                pbStack_140 = pbVar7 + 1;
                uStack_138 = (ulong)(*pbVar7 >> 1);
              }
              __s1 = (byte *)FUN_008197ec(&pbStack_140);
              if ((bStack_f8 == 2) && (bStack_120 == 2)) {
                if (sStack_100 != sStack_128) goto LAB_00819094;
                uVar4 = memcmp(pbStack_108,psStack_130,sStack_100);
                __s1 = (byte *)(ulong)uVar4;
                if (uVar4 != 0) goto LAB_00819094;
LAB_00818db8:
                __s1 = (byte *)FUN_008197ec(&pbStack_118);
              }
              else {
                if ((bStack_f8 != bStack_120) &&
                   (((bStack_f8 & 0xfe) == 2 || ((bStack_120 & 0xfe) == 2)))) goto LAB_00819094;
                if ((bStack_f8 & 0xfe) == 2) goto LAB_00818db8;
              }
              if ((bStack_120 & 0xfe) == 2) {
                __s1 = (byte *)FUN_008197ec(&pbStack_140);
              }
              if ((bStack_f8 != bStack_120) &&
                 (((bStack_f8 & 0xfe) == 2 || ((bStack_120 & 0xfe) == 2)))) goto LAB_00819094;
              bVar3 = (*pbVar5 & 1) != 0;
              pbStack_108 = (byte *)0x0;
              sStack_100 = 0;
              pbStack_118 = pbVar5 + 1;
              if (bVar3) {
                pbStack_118 = *(byte **)(pbVar5 + 0x10);
              }
              bStack_f8 = 1;
              uStack_110 = (ulong)(*pbVar5 >> 1);
              if (bVar3) {
                uStack_110 = *(ulong *)(pbVar5 + 8);
              }
              FUN_008197ec(&pbStack_118);
              psStack_130 = (short *)0x0;
              sStack_128 = 0;
              bStack_120 = 1;
              uStack_138 = (ulong)(*pbVar7 >> 1);
              pbStack_140 = pbVar7 + 1;
              if ((*pbVar7 & 1) != 0) {
                uStack_138 = *(ulong *)(pbVar7 + 8);
                pbStack_140 = *(byte **)(pbVar7 + 0x10);
              }
              __s1 = (byte *)FUN_008197ec(&pbStack_140);
              goto LAB_00818e7c;
            }
            lVar11 = (long)plStack_78 - (long)plStack_88 >> 3;
            puVar12 = (undefined1 *)(lVar11 * 0x5555555555555556);
            if (puVar12 <= puVar1) {
              puVar12 = puVar1;
            }
            if (0x555555555555554 < (ulong)(lVar11 * -0x5555555555555555)) {
              puVar12 = (undefined1 *)0xaaaaaaaaaaaaaaa;
            }
            if (puVar12 == (undefined1 *)0x0) {
              lVar11 = 0;
            }
            else {
              if ((undefined1 *)0xaaaaaaaaaaaaaaa < puVar12) goto LAB_00818c6c;
              lVar11 = FUN_00860984((long)puVar12 * 0x18);
            }
            puVar10 = (undefined8 *)(lVar11 + ((long)sVar17 >> 3) * 8);
            unaff_x24 = (long *)(lVar11 + (long)puVar12 * 0x18);
            *puVar10 = psVar8;
            puVar10[1] = lVar20;
            plVar18 = (long *)((long)puVar10 - sVar17);
            plVar14 = puVar10 + 3;
            *(undefined1 *)(puVar10 + 2) = uVar19;
            memcpy(plVar18,plVar15,sVar17);
            plStack_88 = plVar18;
            plStack_78 = unaff_x24;
            if (plVar15 != (long *)0x0) {
              plStack_80 = plVar14;
              free(plVar15);
              plVar15 = (long *)0x0;
            }
          }
LAB_008189a4:
          plStack_80 = plVar14;
        }
        else {
          if (bStack_90 == 4) {
LAB_00818870:
            if (lStack_98 != 0) {
              psVar8 = psStack_a0;
              if (lStack_98 != 2) {
                lVar20 = lStack_98;
                if (lStack_98 == 1) goto LAB_0081888c;
LAB_008188c0:
                uVar19 = 2;
                goto LAB_008188c4;
              }
              if (*psStack_a0 != 0x2e2e) {
                lVar20 = 2;
                goto LAB_008188c0;
              }
              if (plStack_88 == plStack_80) {
LAB_008189e0:
                lVar9 = lVar9 + 2;
                if (plStack_80 < plStack_78) {
                  plVar15 = (long *)0x0;
                  plVar14 = plStack_80 + 3;
                  *plStack_80 = (long)&DAT_001515b9;
                  plStack_80[1] = 2;
                  *(undefined1 *)(plStack_80 + 2) = 4;
                  goto LAB_008189a4;
                }
                sVar17 = (long)plStack_80 - (long)plStack_88;
                psVar8 = (short *)(((long)sVar17 >> 3) * -0x5555555555555555);
                plVar14 = (long *)((long)psVar8 + 1);
                if ((long *)0xaaaaaaaaaaaaaaa < plVar14) goto LAB_00818c70;
                lVar20 = (long)plStack_78 - (long)plStack_88 >> 3;
                unaff_x24 = (long *)(lVar20 * 0x5555555555555556);
                if (unaff_x24 <= plVar14) {
                  unaff_x24 = plVar14;
                }
                if (0x555555555555554 < (ulong)(lVar20 * -0x5555555555555555)) {
                  unaff_x24 = (long *)0xaaaaaaaaaaaaaaa;
                }
                if (unaff_x24 == (long *)0x0) {
                  lVar20 = 0;
LAB_00818a7c:
                  puVar10 = (undefined8 *)(lVar20 + ((long)sVar17 >> 3) * 8);
                  unaff_x24 = (long *)(lVar20 + (long)unaff_x24 * 0x18);
                  plVar18 = (long *)((long)puVar10 - sVar17);
                  *puVar10 = &DAT_001515b9;
                  puVar10[1] = 2;
                  *(undefined1 *)(puVar10 + 2) = 4;
                  plVar14 = puVar10 + 3;
                  memcpy(plVar18,plVar15,sVar17);
                  plStack_88 = plVar18;
                  plStack_78 = unaff_x24;
                  if (plVar15 != (long *)0x0) {
                    plStack_80 = plVar14;
                    free(plVar15);
                    plVar15 = (long *)0x0;
                  }
                  goto LAB_008189a4;
                }
                if (unaff_x24 < (long *)0xaaaaaaaaaaaaaab) {
                  lVar20 = FUN_00860984((long)unaff_x24 * 0x18);
                  goto LAB_00818a7c;
                }
                goto LAB_00818c78;
              }
              if ((char)plStack_80[-1] != '\x01') {
                if ((char)plStack_80[-1] != '\x02') goto LAB_008189e0;
                plVar14 = plStack_80 + -3;
                plVar15 = (long *)0x1;
                lVar9 = lVar9 - plStack_80[-2];
                goto LAB_008189a4;
              }
              plVar15 = (long *)0x0;
              goto LAB_00818828;
            }
          }
          else if (bStack_90 != 5) goto LAB_00818ad4;
LAB_00818824:
          plVar15 = (long *)0x1;
        }
LAB_00818828:
        FUN_008197ec(&pbStack_b0);
        plVar14 = plVar15;
      } while( true );
    }
  }
  return &DAT_0014dbe6;
LAB_00818e7c:
  if ((bStack_f8 == 1) || (bStack_f8 == 6)) goto LAB_00818f64;
  if (((bStack_120 == 1) || (bStack_120 == 6)) || (bStack_f8 != bStack_120)) goto LAB_00818f98;
  if (bStack_f8 < 4) {
    if (bStack_f8 == 2) goto LAB_00818edc;
    sVar17 = 1;
    __s1 = &DAT_0014e3a3;
    if (*pbStack_108 != 0x5c) {
      __s1 = &DAT_0014d92a;
    }
LAB_00818ef0:
    psVar8 = (short *)&DAT_0014e3a3;
    if ((char)*psStack_130 != '\\') {
      psVar8 = (short *)&DAT_0014d92a;
    }
    bVar3 = sVar17 != 1;
    sVar17 = 1;
    if (bVar3) goto LAB_00818f98;
  }
  else {
    if (bStack_f8 == 4) {
LAB_00818edc:
      __s1 = pbStack_108;
      sVar17 = sStack_100;
      if (bStack_f8 < 4) goto LAB_00818ee8;
LAB_00818f20:
      if (bStack_f8 != 4) {
        psVar8 = (short *)&DAT_0014dbe6;
        if (sVar17 == 0) goto LAB_00818f48;
        goto LAB_00818f98;
      }
    }
    else {
      sVar17 = 0;
      __s1 = &DAT_0014dbe6;
      if (3 < bStack_f8) goto LAB_00818f20;
LAB_00818ee8:
      if (bStack_f8 != 2) goto LAB_00818ef0;
    }
    psVar8 = psStack_130;
    if (sVar17 != sStack_128) goto LAB_00818f98;
  }
LAB_00818f48:
  uVar4 = memcmp(__s1,psVar8,sVar17);
  __s1 = (byte *)(ulong)uVar4;
  if (uVar4 != 0) goto LAB_00818f98;
  FUN_008197ec(&pbStack_118);
  __s1 = (byte *)FUN_008197ec(&pbStack_140);
  goto LAB_00818e7c;
LAB_00818f64:
  if ((bStack_120 == 6) || (bStack_120 == 1)) {
    extraout_x8_00[0] = 0;
    extraout_x8_00[1] = 0;
    extraout_x8_00[2] = 0;
    extraout_x8_00[3] = 0;
    extraout_x8_00[4] = 0;
    extraout_x8_00[5] = 0;
    extraout_x8_00[6] = 0;
    extraout_x8_00[7] = 0;
    extraout_x8_00[8] = 0;
    extraout_x8_00[9] = 0;
    extraout_x8_00[10] = 0;
    extraout_x8_00[0xb] = 0;
    extraout_x8_00[0xc] = 0;
    extraout_x8_00[0xd] = 0;
    extraout_x8_00[0xe] = 0;
    extraout_x8_00[0xf] = 0;
    extraout_x8_00[0x10] = 0;
    extraout_x8_00[0x11] = 0;
    extraout_x8_00[0x12] = 0;
    extraout_x8_00[0x13] = 0;
    extraout_x8_00[0x14] = 0;
    extraout_x8_00[0x15] = 0;
    extraout_x8_00[0x16] = 0;
    extraout_x8_00[0x17] = 0;
    pbVar5 = (byte *)FUN_001f3814(extraout_x8_00,&DAT_0014e194,&DAT_0014e195);
    return pbVar5;
  }
LAB_00818f98:
  iVar13 = 0;
  uStack_150 = CONCAT71(uStack_11f,bStack_120);
  uStack_168 = uStack_138;
  pbStack_170 = pbStack_140;
  sStack_158 = sStack_128;
  psStack_160 = psStack_130;
  do {
    if ((byte)uStack_150 < 4) {
      if ((byte)uStack_150 == 2) goto LAB_00818ffc;
      if ((byte)uStack_150 != 3) break;
      psVar8 = (short *)&DAT_0014e3a3;
      if ((char)*psStack_160 != '\\') {
        psVar8 = (short *)&DAT_0014d92a;
      }
LAB_0081902c:
      if ((char)*psVar8 != '.') {
LAB_00819038:
        iVar13 = iVar13 + 1;
      }
    }
    else if ((byte)uStack_150 == 4) {
LAB_00818ffc:
      if (sStack_158 != 0) {
        psVar8 = psStack_160;
        if (sStack_158 == 1) goto LAB_0081902c;
        if ((sStack_158 != 2) || (*psStack_160 != 0x2e2e)) goto LAB_00819038;
        iVar13 = iVar13 + -1;
      }
    }
    else if ((byte)uStack_150 != 5) break;
    __s1 = (byte *)FUN_008197ec(&pbStack_170);
  } while( true );
  if (iVar13 < 0) {
LAB_00819094:
    extraout_x8_00[0] = 0;
    extraout_x8_00[1] = 0;
    extraout_x8_00[2] = 0;
    extraout_x8_00[3] = 0;
    extraout_x8_00[4] = 0;
    extraout_x8_00[5] = 0;
    extraout_x8_00[6] = 0;
    extraout_x8_00[7] = 0;
    extraout_x8_00[8] = 0;
    extraout_x8_00[9] = 0;
    extraout_x8_00[10] = 0;
    extraout_x8_00[0xb] = 0;
    extraout_x8_00[0xc] = 0;
    extraout_x8_00[0xd] = 0;
    extraout_x8_00[0xe] = 0;
    extraout_x8_00[0xf] = 0;
    extraout_x8_00[0x10] = 0;
    extraout_x8_00[0x11] = 0;
    extraout_x8_00[0x12] = 0;
    extraout_x8_00[0x13] = 0;
    extraout_x8_00[0x14] = 0;
    extraout_x8_00[0x15] = 0;
    extraout_x8_00[0x16] = 0;
    extraout_x8_00[0x17] = 0;
  }
  else {
    if ((iVar13 != 0) ||
       ((uVar4 = 1 << (ulong)(bStack_f8 & 0x1f), (uVar4 & 0x62) == 0 &&
        (((uVar4 & 0x14) == 0 || (sStack_100 != 0)))))) {
      iVar13 = iVar13 + 1;
      extraout_x8_00[0] = 0;
      extraout_x8_00[1] = 0;
      extraout_x8_00[2] = 0;
      extraout_x8_00[3] = 0;
      extraout_x8_00[4] = 0;
      extraout_x8_00[5] = 0;
      extraout_x8_00[6] = 0;
      extraout_x8_00[7] = 0;
      extraout_x8_00[8] = 0;
      extraout_x8_00[9] = 0;
      extraout_x8_00[10] = 0;
      extraout_x8_00[0xb] = 0;
      extraout_x8_00[0xc] = 0;
      extraout_x8_00[0xd] = 0;
      extraout_x8_00[0xe] = 0;
      extraout_x8_00[0xf] = 0;
      extraout_x8_00[0x10] = 0;
      extraout_x8_00[0x11] = 0;
      extraout_x8_00[0x12] = 0;
      extraout_x8_00[0x13] = 0;
      extraout_x8_00[0x14] = 0;
      extraout_x8_00[0x15] = 0;
      extraout_x8_00[0x16] = 0;
      extraout_x8_00[0x17] = 0;
      while (iVar13 = iVar13 + -1, iVar13 != 0) {
        FUN_0081857c(extraout_x8_00);
        if (extraout_x1_01 != 0) {
          FUN_0081c344(extraout_x8_00,0x2f);
        }
        __s1 = (byte *)FUN_001f3814(extraout_x8_00,&DAT_001515b9,&DAT_001515bb);
      }
      do {
        if (bStack_f8 < 4) {
          if (bStack_f8 == 2) goto LAB_00819110;
          if (bStack_f8 != 3) {
            return __s1;
          }
          pbVar5 = &DAT_0014e3a3;
          if (*pbStack_108 != 0x5c) {
            pbVar5 = &DAT_0014d92a;
          }
          sVar17 = 1;
LAB_00819118:
          if (*pbVar5 != 0x2f) goto LAB_00819134;
          if ((*extraout_x8_00 & 1) == 0) {
            extraout_x8_00[0] = 0;
            extraout_x8_00[1] = 0;
          }
          else {
            **(undefined1 **)(extraout_x8_00 + 0x10) = 0;
            extraout_x8_00[8] = 0;
            extraout_x8_00[9] = 0;
            extraout_x8_00[10] = 0;
            extraout_x8_00[0xb] = 0;
            extraout_x8_00[0xc] = 0;
            extraout_x8_00[0xd] = 0;
            extraout_x8_00[0xe] = 0;
            extraout_x8_00[0xf] = 0;
          }
        }
        else {
          if (bStack_f8 == 4) {
LAB_00819110:
            pbVar5 = pbStack_108;
            sVar17 = sStack_100;
            if (sStack_100 != 0) goto LAB_00819118;
          }
          else {
            if (bStack_f8 != 5) {
              return __s1;
            }
            sVar17 = 0;
            pbVar5 = &DAT_0014dbe6;
          }
LAB_00819134:
          FUN_0081857c(extraout_x8_00);
          if (extraout_x1_02 != 0) {
            FUN_0081c344(extraout_x8_00,0x2f);
          }
        }
        FUN_001f3814(extraout_x8_00,pbVar5,pbVar5 + sVar17);
        __s1 = (byte *)FUN_008197ec(&pbStack_118);
      } while( true );
    }
    extraout_x8_00[0] = 0;
    extraout_x8_00[1] = 0;
    extraout_x8_00[2] = 0;
    extraout_x8_00[3] = 0;
    extraout_x8_00[4] = 0;
    extraout_x8_00[5] = 0;
    extraout_x8_00[6] = 0;
    extraout_x8_00[7] = 0;
    extraout_x8_00[8] = 0;
    extraout_x8_00[9] = 0;
    extraout_x8_00[10] = 0;
    extraout_x8_00[0xb] = 0;
    extraout_x8_00[0xc] = 0;
    extraout_x8_00[0xd] = 0;
    extraout_x8_00[0xe] = 0;
    extraout_x8_00[0xf] = 0;
    extraout_x8_00[0x10] = 0;
    extraout_x8_00[0x11] = 0;
    extraout_x8_00[0x12] = 0;
    extraout_x8_00[0x13] = 0;
    extraout_x8_00[0x14] = 0;
    extraout_x8_00[0x15] = 0;
    extraout_x8_00[0x16] = 0;
    extraout_x8_00[0x17] = 0;
    __s1 = (byte *)FUN_001f3814(extraout_x8_00,&DAT_0014e194,&DAT_0014e195);
  }
  return __s1;
}

