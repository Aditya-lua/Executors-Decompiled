// function: FUN_00818774
// address: 0x818774
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00818774(byte *param_1,byte *param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  byte *pbVar7;
  long extraout_x1;
  long extraout_x1_00;
  byte *pbVar8;
  short *psVar9;
  long extraout_x1_01;
  long extraout_x1_02;
  undefined8 *puVar10;
  byte *extraout_x8;
  long lVar11;
  undefined1 *puVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  char *pcVar16;
  size_t sVar17;
  long *plVar18;
  long lVar19;
  long *unaff_x24;
  undefined1 uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  byte *pbStack_160;
  ulong uStack_158;
  short *psStack_150;
  size_t sStack_148;
  undefined8 uStack_140;
  byte *pbStack_130;
  ulong uStack_128;
  short *psStack_120;
  size_t sStack_118;
  byte bStack_110;
  undefined7 uStack_10f;
  byte *pbStack_108;
  ulong uStack_100;
  char *pcStack_f8;
  size_t sStack_f0;
  byte bStack_e8;
  long lStack_e0;
  code *pcStack_d8;
  long *plStack_d0;
  long lStack_c8;
  short *psStack_c0;
  size_t sStack_b8;
  undefined8 uStack_b0;
  byte *pbStack_a8;
  byte *local_a0;
  ulong uStack_98;
  short *local_90;
  long local_88;
  byte local_80;
  long *local_78;
  long *local_70;
  undefined8 local_68;
  
  bVar2 = *param_2;
  uVar15 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar15 = *(ulong *)(param_2 + 8);
  }
  if (uVar15 == 0) {
    if ((bVar2 & 1) == 0) {
      uVar22 = *(undefined8 *)param_2;
      uVar6 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)param_1 = uVar22;
      *(undefined8 *)(param_1 + 0x10) = uVar6;
      return;
    }
    FUN_0024a7cc(param_1,*(undefined8 *)(param_2 + 0x10));
    return;
  }
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
                    /* try { // try from 008187c0 to 008187c7 has its CatchHandler @ 00818c84 */
  local_78 = (long *)FUN_00860984(0x300);
  local_a0 = *(byte **)(param_2 + 0x10);
  local_68 = local_78 + 0x60;
  if ((bVar2 & 1) == 0) {
    local_a0 = param_2 + 1;
  }
  local_90 = (short *)0x0;
  local_88 = 0;
  local_80 = 1;
  uStack_98 = uVar15;
  local_70 = local_78;
  FUN_008197ec(&local_a0);
  lVar19 = 0;
  plVar13 = (long *)0x0;
  do {
    plVar14 = local_78;
    if (local_80 < 4) {
      if (local_80 == 2) goto LAB_00818870;
      if (local_80 != 3) {
LAB_00818ad4:
        if (local_78 == local_70) {
          param_1[0] = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          param_1[7] = 0;
          param_1[8] = 0;
          param_1[9] = 0;
          param_1[10] = 0;
          param_1[0xb] = 0;
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_1[0x10] = 0;
          param_1[0x11] = 0;
          param_1[0x12] = 0;
          param_1[0x13] = 0;
          param_1[0x14] = 0;
          param_1[0x15] = 0;
          param_1[0x16] = 0;
          param_1[0x17] = 0;
                    /* try { // try from 00818b14 to 00818b27 has its CatchHandler @ 00818c7c */
          FUN_001f3814(param_1,&DAT_0014e194,&DAT_0014e195);
        }
        else {
          if (((ulong)plVar13 & 1) == 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = (ulong)((char)local_70[-1] == '\x02');
          }
          param_1[0] = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          param_1[7] = 0;
          param_1[8] = 0;
          param_1[9] = 0;
          param_1[10] = 0;
          param_1[0xb] = 0;
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_1[0x10] = 0;
          param_1[0x11] = 0;
          param_1[0x12] = 0;
          param_1[0x13] = 0;
          param_1[0x14] = 0;
          param_1[0x15] = 0;
          param_1[0x16] = 0;
          param_1[0x17] = 0;
                    /* try { // try from 00818b54 to 00818b5b has its CatchHandler @ 00818c90 */
          FUN_0081c07c(param_1,lVar19 + ((long)local_70 - (long)local_78 >> 3) * -0x5555555555555555
                               + uVar15);
          plVar14 = local_70;
          for (plVar13 = local_78; plVar13 != plVar14; plVar13 = plVar13 + 3) {
            if ((plVar13[1] == 0) || (*(char *)*plVar13 != '/')) {
              FUN_0081857c(param_1);
              if (extraout_x1 != 0) {
                    /* try { // try from 00818b9c to 00818bc7 has its CatchHandler @ 00818c9c */
                FUN_0081c344(param_1,0x2f);
              }
            }
            else if ((*param_1 & 1) == 0) {
              param_1[0] = 0;
              param_1[1] = 0;
            }
            else {
              **(undefined1 **)(param_1 + 0x10) = 0;
              param_1[8] = 0;
              param_1[9] = 0;
              param_1[10] = 0;
              param_1[0xb] = 0;
              param_1[0xc] = 0;
              param_1[0xd] = 0;
              param_1[0xe] = 0;
              param_1[0xf] = 0;
            }
            FUN_001f3814(param_1,*plVar13,*plVar13 + plVar13[1]);
          }
          if ((int)uVar15 != 0) {
            FUN_0081857c(param_1);
            if (extraout_x1_00 != 0) {
                    /* try { // try from 00818be4 to 00818c03 has its CatchHandler @ 00818c90 */
              FUN_0081c344(param_1,0x2f);
            }
            FUN_001f3814(param_1,&DAT_0014dbe6,&DAT_0014dbe6);
          }
        }
        if (local_78 == (long *)0x0) {
          return;
        }
        local_70 = local_78;
        free(local_78);
        return;
      }
      psVar9 = (short *)&DAT_0014e3a3;
      if ((char)*local_90 != '\\') {
        psVar9 = (short *)&DAT_0014d92a;
      }
LAB_0081888c:
      if ((char)*psVar9 == '.') goto LAB_00818824;
      lVar21 = 1;
      uVar20 = 1;
      if ((char)*psVar9 != '/') {
        uVar20 = 2;
      }
LAB_008188c4:
      lVar19 = lVar21 + lVar19;
      if (local_70 < local_68) {
        plVar14 = (long *)0x0;
        *local_70 = (long)psVar9;
        local_70[1] = lVar21;
        plVar13 = local_70 + 3;
        *(undefined1 *)(local_70 + 2) = uVar20;
      }
      else {
        sVar17 = (long)local_70 - (long)local_78;
        unaff_x24 = (long *)(((long)sVar17 >> 3) * -0x5555555555555555);
        puVar1 = (undefined1 *)((long)unaff_x24 + 1);
        if ((undefined1 *)0xaaaaaaaaaaaaaaa < puVar1) {
                    /* try { // try from 00818c64 to 00818c6f has its CatchHandler @ 00818cb4 */
          FUN_00819bf0(&local_78);
LAB_00818c6c:
          FUN_00266a44();
LAB_00818c70:
                    /* try { // try from 00818c70 to 00818c7b has its CatchHandler @ 00818c94 */
          FUN_00819bf0(&local_78);
LAB_00818c78:
          uVar6 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00818b14 with catch @ 00818c7c */
                    /* catch() { ... } // from try @ 00818b9c with catch @ 00818c9c */
          if ((*param_1 & 1) != 0) {
            free(*(void **)(param_1 + 0x10));
          }
          if (local_78 != (long *)0x0) {
            local_70 = local_78;
            free(local_78);
          }
          auVar23 = FUN_0085cbfc(uVar6);
          pbVar8 = auVar23._8_8_;
          pbVar7 = auVar23._0_8_;
          pcStack_d8 = FUN_00818cd0;
          uStack_100 = *(ulong *)(pbVar7 + 8);
          pbStack_108 = *(byte **)(pbVar7 + 0x10);
          pcStack_f8 = (void *)0x0;
          sStack_f0 = 0;
          if ((*pbVar7 & 1) == 0) {
            pbStack_108 = pbVar7 + 1;
            uStack_100 = (ulong)(*pbVar7 >> 1);
          }
          bStack_e8 = 1;
          lStack_e0 = (long)register0x00000008 + -0x60;
          plStack_d0 = unaff_x24;
          lStack_c8 = lVar19;
          psStack_c0 = psVar9;
          sStack_b8 = sVar17;
          uStack_b0 = uVar6;
          pbStack_a8 = param_1;
          FUN_008197ec(&pbStack_108);
          uStack_128 = *(ulong *)(pbVar8 + 8);
          pbStack_130 = *(byte **)(pbVar8 + 0x10);
          psStack_120 = (void *)0x0;
          sStack_118 = 0;
          bStack_110 = 1;
          if ((*pbVar8 & 1) == 0) {
            pbStack_130 = pbVar8 + 1;
            uStack_128 = (ulong)(*pbVar8 >> 1);
          }
          FUN_008197ec(&pbStack_130);
          if ((bStack_e8 == 2) && (bStack_110 == 2)) {
            if ((sStack_f0 != sStack_118) ||
               (iVar5 = memcmp(pcStack_f8,psStack_120,sStack_f0), iVar5 != 0)) goto LAB_00819094;
LAB_00818db8:
            FUN_008197ec(&pbStack_108);
          }
          else {
            if ((bStack_e8 != bStack_110) &&
               (((bStack_e8 & 0xfe) == 2 || ((bStack_110 & 0xfe) == 2)))) goto LAB_00819094;
            if ((bStack_e8 & 0xfe) == 2) goto LAB_00818db8;
          }
          if ((bStack_110 & 0xfe) == 2) {
            FUN_008197ec(&pbStack_130);
          }
          if ((bStack_e8 != bStack_110) && (((bStack_e8 & 0xfe) == 2 || ((bStack_110 & 0xfe) == 2)))
             ) goto LAB_00819094;
          bVar4 = (*pbVar7 & 1) != 0;
          pcStack_f8 = (char *)0x0;
          sStack_f0 = 0;
          pbStack_108 = pbVar7 + 1;
          if (bVar4) {
            pbStack_108 = *(byte **)(pbVar7 + 0x10);
          }
          bStack_e8 = 1;
          uStack_100 = (ulong)(*pbVar7 >> 1);
          if (bVar4) {
            uStack_100 = *(ulong *)(pbVar7 + 8);
          }
          FUN_008197ec(&pbStack_108);
          psStack_120 = (short *)0x0;
          sStack_118 = 0;
          bStack_110 = 1;
          uStack_128 = (ulong)(*pbVar8 >> 1);
          pbStack_130 = pbVar8 + 1;
          if ((*pbVar8 & 1) != 0) {
            uStack_128 = *(ulong *)(pbVar8 + 8);
            pbStack_130 = *(byte **)(pbVar8 + 0x10);
          }
          FUN_008197ec(&pbStack_130);
          break;
        }
        lVar11 = (long)local_68 - (long)local_78 >> 3;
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
                    /* try { // try from 00818940 to 00818943 has its CatchHandler @ 00818c98 */
          lVar11 = FUN_00860984((long)puVar12 * 0x18);
        }
        puVar10 = (undefined8 *)(lVar11 + ((long)sVar17 >> 3) * 8);
        unaff_x24 = (long *)(lVar11 + (long)puVar12 * 0x18);
        *puVar10 = psVar9;
        puVar10[1] = lVar21;
        plVar18 = (long *)((long)puVar10 - sVar17);
        plVar13 = puVar10 + 3;
        *(undefined1 *)(puVar10 + 2) = uVar20;
        memcpy(plVar18,plVar14,sVar17);
        local_78 = plVar18;
        local_68 = unaff_x24;
        if (plVar14 != (long *)0x0) {
          local_70 = plVar13;
          free(plVar14);
          plVar14 = (long *)0x0;
        }
      }
LAB_008189a4:
      local_70 = plVar13;
    }
    else {
      if (local_80 == 4) {
LAB_00818870:
        if (local_88 != 0) {
          psVar9 = local_90;
          if (local_88 != 2) {
            lVar21 = local_88;
            if (local_88 == 1) goto LAB_0081888c;
LAB_008188c0:
            uVar20 = 2;
            goto LAB_008188c4;
          }
          if (*local_90 != 0x2e2e) {
            lVar21 = 2;
            goto LAB_008188c0;
          }
          if (local_78 == local_70) {
LAB_008189e0:
            lVar19 = lVar19 + 2;
            if (local_70 < local_68) {
              plVar14 = (long *)0x0;
              plVar13 = local_70 + 3;
              *local_70 = (long)&DAT_001515b9;
              local_70[1] = 2;
              *(undefined1 *)(local_70 + 2) = 4;
              goto LAB_008189a4;
            }
            sVar17 = (long)local_70 - (long)local_78;
            psVar9 = (short *)(((long)sVar17 >> 3) * -0x5555555555555555);
            plVar13 = (long *)((long)psVar9 + 1);
            if ((long *)0xaaaaaaaaaaaaaaa < plVar13) goto LAB_00818c70;
            lVar21 = (long)local_68 - (long)local_78 >> 3;
            unaff_x24 = (long *)(lVar21 * 0x5555555555555556);
            if (unaff_x24 <= plVar13) {
              unaff_x24 = plVar13;
            }
            if (0x555555555555554 < (ulong)(lVar21 * -0x5555555555555555)) {
              unaff_x24 = (long *)0xaaaaaaaaaaaaaaa;
            }
            if (unaff_x24 == (long *)0x0) {
              lVar21 = 0;
LAB_00818a7c:
              puVar10 = (undefined8 *)(lVar21 + ((long)sVar17 >> 3) * 8);
              unaff_x24 = (long *)(lVar21 + (long)unaff_x24 * 0x18);
              plVar18 = (long *)((long)puVar10 - sVar17);
              *puVar10 = &DAT_001515b9;
              puVar10[1] = 2;
              *(undefined1 *)(puVar10 + 2) = 4;
              plVar13 = puVar10 + 3;
              memcpy(plVar18,plVar14,sVar17);
              local_78 = plVar18;
              local_68 = unaff_x24;
              if (plVar14 != (long *)0x0) {
                local_70 = plVar13;
                free(plVar14);
                plVar14 = (long *)0x0;
              }
              goto LAB_008189a4;
            }
            if (unaff_x24 < (long *)0xaaaaaaaaaaaaaab) {
                    /* try { // try from 00818a68 to 00818a6b has its CatchHandler @ 00818c80 */
              lVar21 = FUN_00860984((long)unaff_x24 * 0x18);
              goto LAB_00818a7c;
            }
            goto LAB_00818c78;
          }
          if ((char)local_70[-1] != '\x01') {
            if ((char)local_70[-1] != '\x02') goto LAB_008189e0;
            plVar13 = local_70 + -3;
            plVar14 = (long *)0x1;
            lVar19 = lVar19 - local_70[-2];
            goto LAB_008189a4;
          }
          plVar14 = (long *)0x0;
          goto LAB_00818828;
        }
      }
      else if (local_80 != 5) goto LAB_00818ad4;
LAB_00818824:
      plVar14 = (long *)0x1;
    }
LAB_00818828:
    FUN_008197ec(&local_a0);
    plVar13 = plVar14;
  } while( true );
LAB_00818e7c:
  if ((bStack_e8 == 1) || (bStack_e8 == 6)) goto LAB_00818f64;
  if (((bStack_110 == 1) || (bStack_110 == 6)) || (bStack_e8 != bStack_110)) goto LAB_00818f98;
  if (bStack_e8 < 4) {
    if (bStack_e8 == 2) goto LAB_00818edc;
    sVar17 = 1;
    pcVar16 = "\\";
    if (*pcStack_f8 != '\\') {
      pcVar16 = "/";
    }
LAB_00818ef0:
    psVar9 = (short *)&DAT_0014e3a3;
    if ((char)*psStack_120 != '\\') {
      psVar9 = (short *)&DAT_0014d92a;
    }
    bVar4 = sVar17 != 1;
    sVar17 = 1;
    if (bVar4) goto LAB_00818f98;
  }
  else if (bStack_e8 == 4) {
LAB_00818edc:
    pcVar16 = pcStack_f8;
    sVar17 = sStack_f0;
    if (3 < bStack_e8) goto LAB_00818f20;
LAB_00818ee8:
    if (bStack_e8 != 2) goto LAB_00818ef0;
LAB_00818f28:
    psVar9 = psStack_120;
    if (sVar17 != sStack_118) goto LAB_00818f98;
  }
  else {
    sVar17 = 0;
    pcVar16 = "";
    if (bStack_e8 < 4) goto LAB_00818ee8;
LAB_00818f20:
    if (bStack_e8 == 4) goto LAB_00818f28;
    psVar9 = (short *)&DAT_0014dbe6;
    if (sVar17 != 0) goto LAB_00818f98;
  }
  iVar5 = memcmp(pcVar16,psVar9,sVar17);
  if (iVar5 != 0) goto LAB_00818f98;
  FUN_008197ec(&pbStack_108);
  FUN_008197ec(&pbStack_130);
  goto LAB_00818e7c;
LAB_00818f64:
  if ((bStack_110 == 6) || (bStack_110 == 1)) {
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
    return;
  }
LAB_00818f98:
  iVar5 = 0;
  uStack_140 = CONCAT71(uStack_10f,bStack_110);
  uStack_158 = uStack_128;
  pbStack_160 = pbStack_130;
  sStack_148 = sStack_118;
  psStack_150 = psStack_120;
  do {
    if ((byte)uStack_140 < 4) {
      if ((byte)uStack_140 == 2) goto LAB_00818ffc;
      if ((byte)uStack_140 != 3) break;
      psVar9 = (short *)&DAT_0014e3a3;
      if ((char)*psStack_150 != '\\') {
        psVar9 = (short *)&DAT_0014d92a;
      }
LAB_0081902c:
      if ((char)*psVar9 != '.') {
LAB_00819038:
        iVar5 = iVar5 + 1;
      }
    }
    else if ((byte)uStack_140 == 4) {
LAB_00818ffc:
      if (sStack_148 != 0) {
        psVar9 = psStack_150;
        if (sStack_148 == 1) goto LAB_0081902c;
        if ((sStack_148 != 2) || (*psStack_150 != 0x2e2e)) goto LAB_00819038;
        iVar5 = iVar5 + -1;
      }
    }
    else if ((byte)uStack_140 != 5) break;
    FUN_008197ec(&pbStack_160);
  } while( true );
  if (iVar5 < 0) {
LAB_00819094:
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
  }
  else {
    if ((iVar5 != 0) ||
       ((uVar3 = 1 << (ulong)(bStack_e8 & 0x1f), (uVar3 & 0x62) == 0 &&
        (((uVar3 & 0x14) == 0 || (sStack_f0 != 0)))))) {
      iVar5 = iVar5 + 1;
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
      while (iVar5 = iVar5 + -1, iVar5 != 0) {
        FUN_0081857c(extraout_x8);
        if (extraout_x1_01 != 0) {
          FUN_0081c344(extraout_x8,0x2f);
        }
        FUN_001f3814(extraout_x8,&DAT_001515b9,&DAT_001515bb);
      }
      do {
        if (bStack_e8 < 4) {
          if (bStack_e8 == 2) goto LAB_00819110;
          if (bStack_e8 != 3) {
            return;
          }
          pcVar16 = "\\";
          if (*pcStack_f8 != '\\') {
            pcVar16 = "/";
          }
          sVar17 = 1;
LAB_00819118:
          if (*pcVar16 != '/') goto LAB_00819134;
          if ((*extraout_x8 & 1) == 0) {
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
        }
        else {
          if (bStack_e8 == 4) {
LAB_00819110:
            pcVar16 = pcStack_f8;
            sVar17 = sStack_f0;
            if (sStack_f0 != 0) goto LAB_00819118;
          }
          else {
            if (bStack_e8 != 5) {
              return;
            }
            sVar17 = 0;
            pcVar16 = "";
          }
LAB_00819134:
          FUN_0081857c(extraout_x8);
          if (extraout_x1_02 != 0) {
            FUN_0081c344(extraout_x8,0x2f);
          }
        }
        FUN_001f3814(extraout_x8,pcVar16,pcVar16 + sVar17);
        FUN_008197ec(&pbStack_108);
      } while( true );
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
    FUN_001f3814(extraout_x8,&DAT_0014e194,&DAT_0014e195);
  }
  return;
}

