// function: FUN_00476208
// address: 0x476208
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00476208(long *param_1,ulong param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char *pcVar14;
  ulong uVar15;
  undefined8 *puVar16;
  size_t sVar17;
  undefined8 uVar18;
  char *pcVar19;
  ulong extraout_x1;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined8 *unaff_x20;
  long lVar30;
  char *unaff_x22;
  ulong uVar31;
  ulong *puVar32;
  undefined8 *puVar33;
  ulong unaff_x24;
  ulong unaff_x25;
  undefined8 *puVar34;
  char *pcVar35;
  double dVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auStack_13c [4];
  long lStack_138;
  undefined1 *puStack_130;
  undefined8 uStack_128;
  char *pcStack_120;
  ulong uStack_118;
  undefined8 *puStack_110;
  ulong uStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  char *pcStack_f0;
  ulong uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 *puStack_d0;
  code *pcStack_c8;
  long *plStack_c0;
  code *pcStack_b8;
  ulong uStack_b0;
  undefined8 *puStack_a0;
  long *plStack_98;
  int local_90;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  char *local_70;
  undefined8 uStack_68;
  
  uVar31 = (ulong)param_5;
  pcVar35 = (char *)(ulong)param_4;
  puVar34 = (undefined8 *)(ulong)param_3;
  local_78 = param_6;
  if (0 < *(int *)((long)param_1 + 0xc)) {
    FUN_00463160(*param_1,*(int *)(param_2 + 0xc) + 1);
  }
  if (((((DAT_008832b8 != '\0') && ((*(byte *)(param_2 + 0x48) & 1) == 0)) &&
       (lVar22 = *(long *)(param_2 + 0x20), lVar22 != 0)) &&
      ((*(int *)(lVar22 + 8) == DAT_00880d68 && (*(char **)(lVar22 + 0x20) != (char *)0x0)))) &&
     (iVar8 = strcmp(*(char **)(lVar22 + 0x20),"require"), iVar8 == 0)) {
    *(undefined1 *)((long)param_1 + 0x662) = 1;
  }
  if ((1 < (int)param_1[1]) && ((*(byte *)(param_2 + 0x48) & 1) == 0)) {
    pcVar14 = (char *)FUN_00481a88(param_1,*(undefined8 *)(param_2 + 0x20));
    if (pcVar14 != (char *)0x0) {
      if (param_1[0x12] != 0) {
        uVar21 = ((ulong)(uint)((int)pcVar14 << 3) + 8 ^ (ulong)pcVar14 >> 0x20) *
                 -0x622015f714c7d297;
        uVar21 = ((ulong)pcVar14 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
        uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_1 + 0x13) & 0x3f);
        if ((*(ulong *)(param_1[0x10] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f) & 1)
            != 0) {
          do {
            unaff_x20 = (undefined8 *)(param_1[0xd] + uVar21 * 0x50);
            if ((char *)*unaff_x20 == pcVar14) {
              if (*(char *)((long)unaff_x20 + 0x34) != '\0') {
                local_90 = DAT_00883258;
                uVar21 = FUN_00484624(param_1,param_2,pcVar14,puVar34,pcVar35,local_78 & 1,
                                      DAT_00883218,DAT_00883238);
                if ((uVar21 & 1) != 0) {
                  return;
                }
                unaff_x22 = pcVar14;
                if (*(char *)((long)unaff_x20 + 0x34) != '\0') goto LAB_00476368;
              }
              if ((pcVar14[0x70] & 1U) != 0) {
                pcVar19 = "inlining failed: function is variadic";
                goto LAB_00476360;
              }
              if ((char)param_1[0xcf] == '\0' && *(char *)((long)param_1 + 0x679) == '\0')
              goto LAB_00476368;
              pcVar19 = "inlining failed: module uses getfenv/setfenv";
              goto LAB_00476360;
            }
            uVar21 = uVar21 + 1 & param_1[0x11] - 1U;
          } while ((*(ulong *)(param_1[0x10] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar21 & 0x3f) & 1) != 0);
        }
      }
      pcVar19 = "inlining failed: can\'t inline recursive calls";
      if (pcVar14[0x70] != '\0') {
        pcVar19 = "inlining failed: function is variadic";
      }
LAB_00476360:
      FUN_0046338c(*param_1,pcVar19);
    }
  }
LAB_00476368:
  bVar4 = *(byte *)(param_2 + 0x48);
  local_80 = *(uint *)((long)param_1 + 0x64c);
  uVar21 = (ulong)local_80;
  iVar8 = (uint)bVar4 + *(int *)(param_2 + 0x40);
  uVar9 = param_4 & 0xff;
  uVar7 = uVar9;
  if (uVar9 < iVar8 + 1U) {
    uVar7 = iVar8 + 1;
  }
  puVar33 = puVar34;
  local_7c = param_5;
  if ((param_5 & 1) != 0) {
    uVar7 = uVar7 - uVar9;
    uVar9 = uVar7 + local_80;
    if (0xff < uVar9) goto LAB_004770f4;
    *(uint *)((long)param_1 + 0x64c) = uVar9;
    unaff_x25 = (ulong)(local_80 - param_4);
    uVar7 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar9) {
      uVar7 = uVar9;
    }
    *(uint *)(param_1 + 0xca) = uVar7;
    uVar9 = 0xffffffff;
    if (bVar4 == 0) {
LAB_004763f0:
      uVar9 = 0xffffffff;
      if ((0 < (int)param_1[1]) && (param_1[0x4a] != 0)) {
        uVar15 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
        uVar15 = (param_2 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
        uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_1 + 0x4b) & 0x3f);
        if ((*(ulong *)(param_1[0x48] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1)
            != 0) {
          do {
            if (*(ulong *)(param_1[0x45] + uVar15 * 0x10) == param_2) {
              uStack_68._4_4_ = *(uint *)(param_1[0x45] + uVar15 * 0x10 + 8);
              if (uStack_68._4_4_ != 0) {
                if ((int)uStack_68._4_4_ < 0) goto LAB_004770a8;
                if ((*(byte *)(*param_1 + 0x2c0) >> 4 & 1) != 0) {
                    /* try { // try from 00476510 to 0047651b has its CatchHandler @ 0047717c */
                  auVar37 = FUN_0046ae30(*(undefined8 *)(param_2 + 0x20),param_1 + 0x1b,
                                         param_1 + 0x22);
                  uVar31 = auVar37._8_8_;
                  unaff_x24 = auVar37._0_8_;
                  if (*(long *)(param_2 + 0x40) == 0) {
                    uVar15 = 0;
                  }
                  else {
                    /* try { // try from 00476538 to 0047653f has its CatchHandler @ 00477188 */
                    uVar15 = FUN_004817f0(param_1,*(undefined8 *)
                                                   (*(long *)(param_2 + 0x38) +
                                                    *(long *)(param_2 + 0x40) * 8 + -8));
                  }
                  if (unaff_x24 == 0) {
                    if (uVar31 != 0) {
                      puVar1 = &DAT_0014bf11;
                      if ((uVar15 & 1) == 0) {
                        puVar1 = &DAT_0014dbe6;
                      }
                      FUN_0046338c(*param_1,"builtin %s/%d%s",uVar31,*(undefined4 *)(param_2 + 0x40)
                                   ,puVar1);
                    }
                  }
                  else {
                    puVar1 = &DAT_0014bf11;
                    if ((uVar15 & 1) == 0) {
                      puVar1 = &DAT_0014dbe6;
                    }
                    /* try { // try from 00476ca0 to 00476cf3 has its CatchHandler @ 00477188 */
                    FUN_0046338c(*param_1,"builtin %s.%s/%d%s",unaff_x24,uVar31,
                                 *(undefined4 *)(param_2 + 0x40),puVar1);
                  }
                }
                if (uStack_68._4_4_ == 0x22) {
                  uVar15 = *(ulong *)(param_2 + 0x40);
                  if (uVar15 != 3) {
                    uVar31 = 2;
                    uStack_68._4_4_ = 0x22;
                    goto LAB_00477028;
                  }
                  if (param_1[0x2e] == 0) goto LAB_00476fec;
                  uVar23 = *(ulong *)(*(long *)(param_2 + 0x38) + 8);
                  uVar15 = ((ulong)(uint)((int)uVar23 << 3) + 8 ^ uVar23 >> 0x20) *
                           -0x622015f714c7d297;
                  uVar15 = (uVar23 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
                  uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
                           ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
                  lVar22 = param_1[0x2c];
                  if ((*(ulong *)(lVar22 + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) &
                      1) == 0) goto LAB_00476fec;
                  lVar25 = param_1[0x29];
                  uVar24 = param_1[0x2d] - 1;
                  uVar28 = uVar15;
                  goto LAB_00476dc0;
                }
                if (uStack_68._4_4_ != 0x39) {
                  uVar15 = *(ulong *)(param_2 + 0x40);
                  if (uVar15 == 3) goto LAB_00476ff4;
                  uVar31 = 2;
                  goto LAB_00477028;
                }
                uVar9 = 0xffffffff;
                if (((param_4 & 0xff) != 1) || ((local_78 & 1) != 0)) goto LAB_00476548;
                    /* try { // try from 00476d20 to 00476d43 has its CatchHandler @ 00477164 */
                FUN_00484cdc(param_1,param_2,puVar34,1,local_7c & 1,0,unaff_x25);
                goto LAB_00476b9c;
              }
              break;
            }
            uVar15 = uVar15 + 1 & param_1[0x49] - 1U;
          } while ((*(ulong *)(param_1[0x48] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar15 & 0x3f) & 1) != 0);
        }
        uVar9 = 0xffffffff;
      }
    }
    goto LAB_00476548;
  }
  uVar9 = uVar7 + local_80;
  if (uVar9 < 0x100) {
    *(uint *)((long)param_1 + 0x64c) = uVar9;
    unaff_x25 = (ulong)local_80;
    uVar7 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar9) {
      uVar7 = uVar9;
    }
    *(uint *)(param_1 + 0xca) = uVar7;
    uVar9 = 0xffffffff;
    if (bVar4 == 0) goto LAB_004763f0;
    goto LAB_00476548;
  }
LAB_004770f4:
                    /* try { // try from 004770f4 to 00477107 has its CatchHandler @ 00477218 */
  FUN_0046d2c8(param_2 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",uVar7,0xff
              );
  goto LAB_00477108;
  while (uVar28 = uVar28 + 1 & uVar24,
        (*(ulong *)(lVar22 + (uVar28 >> 3 & 0x1ffffffffffffff8)) >> (uVar28 & 0x3f) & 1) != 0) {
LAB_00476dc0:
    puVar26 = (ulong *)(lVar25 + uVar28 * 0x30);
    if (*puVar26 == uVar23) {
      if ((int)puVar26[1] != 0) {
        uVar28 = *(ulong *)(*(long *)(param_2 + 0x38) + 0x10);
        uVar27 = ((ulong)(uint)((int)uVar28 << 3) + 8 ^ uVar28 >> 0x20) * -0x622015f714c7d297;
        uVar27 = (uVar28 >> 0x20 ^ uVar27 >> 0x2f ^ uVar27) * -0x622015f714c7d297;
        uVar27 = (uVar27 ^ uVar27 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
        if ((*(ulong *)(lVar22 + (uVar27 >> 3 & 0x1ffffffffffffff8)) >> (uVar27 & 0x3f) & 1) != 0) {
          uVar29 = uVar27;
          goto LAB_00476e84;
        }
      }
      break;
    }
  }
LAB_00476fec:
  uStack_68._4_4_ = 0x22;
  goto LAB_00476ff4;
  while( true ) {
    uVar29 = uVar29 + 1 & uVar24;
    uStack_68._4_4_ = 0x22;
    if ((*(ulong *)(lVar22 + (uVar29 >> 3 & 0x1ffffffffffffff8)) >> (uVar29 & 0x3f) & 1) == 0)
    break;
LAB_00476e84:
    puVar26 = (ulong *)(lVar25 + uVar29 * 0x30);
    if (*puVar26 == uVar28) {
      if ((int)puVar26[1] != 0) goto LAB_00476ec8;
      goto LAB_00476fec;
    }
  }
  goto LAB_00476ff4;
  while (uVar31 = uVar31 + 1 & puVar34[0x26] - 1,
        (*(ulong *)(lVar20 + (uVar31 >> 3 & 0x1ffffffffffffff8)) >> (uVar31 & 0x3f) & 1) != 0) {
LAB_0047760c:
    puVar26 = (ulong *)(puVar34[0x22] + uVar31 * 0x28);
    if (*puVar26 == uVar21) goto LAB_0047763c;
  }
  puVar26 = (ulong *)0x0;
LAB_0047763c:
  bVar6 = puVar26 == (ulong *)0x0;
  puVar32 = (ulong *)0x0;
  if (!bVar6) {
    puVar32 = puVar26 + 1;
  }
LAB_00477674:
  uVar15 = *(ulong *)(lVar30 + 0x20);
  uVar31 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar15 >> 0x20) * -0x622015f714c7d297;
  uVar31 = (uVar15 >> 0x20 ^ uVar31 >> 0x2f ^ uVar31) * -0x622015f714c7d297;
  uVar31 = (uVar31 ^ uVar31 >> 0x2f) * -0x6b622cb0470b6a63 >>
           ((ulong)*(byte *)(puVar34 + 0x28) & 0x3f);
  uVar21 = *(ulong *)(lVar20 + (uVar31 >> 3 & 0x1ffffffffffffff8)) >> (uVar31 & 0x3f);
  while ((uVar21 & 1) != 0) {
    puVar26 = (ulong *)(puVar34[0x22] + uVar31 * 0x28);
    if (*puVar26 == uVar15) goto LAB_004776f0;
    uVar31 = uVar31 + 1 & puVar34[0x26] - 1;
    uVar21 = *(ulong *)(lVar20 + (uVar31 >> 3 & 0x1ffffffffffffff8)) >> (uVar31 & 0x3f);
  }
  puVar26 = (ulong *)0x0;
LAB_004776f0:
  uVar9 = FUN_0047c4fc(puVar34,lVar30);
  if ((((int)uVar9 < 0) || ((!bVar6 && ((puVar32[3] & 1) != 0)))) ||
     ((puVar26 != (ulong *)0x0 && ((puVar26[4] & 1) != 0)))) goto LAB_00477738;
LAB_0047771c:
  lVar20 = **(long **)(lVar25 + 0x20);
  if (((*(byte *)(lVar20 + 0x31) & 1) != 0) ||
     ((*(byte *)(*(long *)(lVar30 + 0x20) + 0x31) & 1) != 0)) goto LAB_00477738;
  goto LAB_00477a88;
  while (uVar15 = uVar15 + 1 & uVar24,
        (*(ulong *)(lVar22 + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1) != 0) {
LAB_00476ec8:
    puVar26 = (ulong *)(lVar25 + uVar15 * 0x30);
    if (*puVar26 == uVar23) {
      iVar8 = (int)puVar26[1];
      dVar36 = (double)puVar26[2];
      goto LAB_00476f0c;
    }
  }
  dVar36 = 0.0;
  iVar8 = 0;
LAB_00476f0c:
  do {
    puVar26 = (ulong *)(lVar25 + uVar27 * 0x30);
    if (*puVar26 == uVar28) {
      uVar9 = (uint)dVar36;
      if (iVar8 != 3) {
        uVar9 = 0xffffffff;
      }
      if ((int)puVar26[1] != 3) goto LAB_00476fec;
      uStack_68._4_4_ = 0x22;
      if (((int)uVar9 < 0) || (iVar8 = (int)(double)puVar26[2], iVar8 < 1)) {
        uVar21 = (ulong)local_80;
      }
      else {
        uVar21 = (ulong)local_80;
        if ((int)(uVar9 + iVar8) < 0x21) {
                    /* try { // try from 00476fac to 00476fe7 has its CatchHandler @ 0047714c */
          iVar8 = FUN_00461724((double)(int)(iVar8 * 0x20 - 0x20U | uVar9),*param_1);
          pcVar14 = pcVar35;
          if (iVar8 < 0) goto LAB_0047713c;
          uVar21 = (ulong)local_80;
          local_90 = iVar8;
          FUN_00484e9c(param_1,param_2,puVar34,pcVar35,local_7c & 1,local_78 & 1,unaff_x25,0x3b);
          goto LAB_00476b9c;
        }
      }
      break;
    }
    uVar27 = uVar27 + 1 & uVar24;
    uStack_68._4_4_ = 0x22;
  } while ((*(ulong *)(lVar22 + (uVar27 >> 3 & 0x1ffffffffffffff8)) >> (uVar27 & 0x3f) & 1) != 0);
LAB_00476ff4:
  uVar23 = 0;
  uVar31 = 2;
  do {
                    /* try { // try from 00477004 to 0047700b has its CatchHandler @ 004771d0 */
    iVar8 = FUN_0047c4fc(param_1,*(undefined8 *)(*(long *)(param_2 + 0x38) + uVar23 * 8));
    uVar15 = *(ulong *)(param_2 + 0x40);
    if (-1 < iVar8) {
      uVar31 = 3;
      break;
    }
    uVar23 = uVar23 + 1;
  } while (uVar23 < uVar15);
LAB_00477028:
  if (uVar15 - 1 < uVar31) {
                    /* try { // try from 00477040 to 00477047 has its CatchHandler @ 00477170 */
    uVar31 = FUN_004817f0(param_1,*(undefined8 *)(*(long *)(param_2 + 0x38) + uVar15 * 8 + -8));
    uVar9 = uStack_68._4_4_;
    if ((uVar31 & 1) == 0) {
                    /* try { // try from 004770b0 to 004770df has its CatchHandler @ 00477170 */
      local_90 = 0xffffffff;
      FUN_00484e9c(param_1,param_2,puVar34,pcVar35,local_7c & 1,local_78 & 1,unaff_x25,
                   uStack_68._4_4_);
      goto LAB_00476b9c;
    }
    iVar8 = (int)param_1[1];
    if (1 < iVar8) {
                    /* try { // try from 0047705c to 004770a3 has its CatchHandler @ 00477158 */
      iVar8 = FUN_0046b5cc(uStack_68._4_4_);
      if ((*(int *)(param_2 + 0x40) == iVar8) && ((extraout_x1 & 1) != 0)) {
        local_90 = 0xffffffff;
        FUN_00484e9c(param_1,param_2,puVar34,pcVar35,local_7c & 1,local_78 & 1,unaff_x25,uVar9);
        goto LAB_00476b9c;
      }
      goto LAB_00476548;
    }
  }
  else {
LAB_004770a8:
    uVar9 = uStack_68._4_4_;
LAB_00476548:
    iVar8 = (int)param_1[1];
    uStack_68._4_4_ = uVar9;
  }
  cVar5 = *(char *)(param_2 + 0x48);
  unaff_x22 = (char *)&DAT_00880d98;
  uVar9 = (uint)unaff_x25;
  if (iVar8 < 1) goto LAB_00476640;
  if (cVar5 == '\0') {
    lVar22 = *(long *)(param_2 + 0x20);
    unaff_x24 = 0xffffffff;
    if ((lVar22 != 0) && (*(int *)(lVar22 + 8) == DAT_00880d68)) {
      pcVar14 = *(char **)(lVar22 + 0x20);
      if (param_1[0x20] != 0) {
        uVar31 = ((ulong)pcVar14 >> 4 ^ (ulong)pcVar14 >> 9) * -0x61c8864680b583eb >>
                 ((ulong)*(byte *)(param_1 + 0x21) & 0x3f);
        if ((*(ulong *)(param_1[0x1e] + (uVar31 >> 3 & 0x1ffffffffffffff8)) >> (uVar31 & 0x3f) & 1)
            != 0) {
          do {
            if (*(char **)(param_1[0x1b] + uVar31 * 0x10) == pcVar14) {
              unaff_x24 = 0xffffffff;
              if ((*(int *)(param_1[0x1b] + uVar31 * 0x10 + 8) == 2) || (pcVar14 == (char *)0x0))
              goto LAB_00476644;
              goto LAB_00476618;
            }
            uVar31 = uVar31 + 1 & param_1[0x1f] - 1U;
          } while ((*(ulong *)(param_1[0x1e] + (uVar31 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar31 & 0x3f) & 1) != 0);
        }
      }
      if (pcVar14 == (char *)0x0) {
LAB_00476640:
        unaff_x24 = 0xffffffff;
      }
      else {
LAB_00476618:
        iVar8 = strcmp(pcVar14,"pcall");
        if ((iVar8 == 0) && (*(long *)(param_2 + 0x40) != 0)) {
          unaff_x24 = 0;
        }
        else {
          iVar8 = strcmp(pcVar14,"xpcall");
          if (iVar8 != 0) goto LAB_00476640;
          uVar7 = 0xffffffff;
          if (1 < *(ulong *)(param_2 + 0x40)) {
            uVar7 = 1;
          }
          unaff_x24 = (ulong)uVar7;
        }
      }
LAB_00476644:
      if (cVar5 != '\0') goto LAB_00476648;
    }
    if ((int)((uint)unaff_x24 & uStack_68._4_4_) < 0) {
      uVar18 = *(undefined8 *)(param_2 + 0x20);
      uVar10 = *(undefined4 *)((long)param_1 + 0x64c);
      *(uint *)((long)param_1 + 0x64c) = (uVar9 & 0xff) + 1;
                    /* try { // try from 004766d4 to 004766e3 has its CatchHandler @ 00477194 */
      FUN_0047b688(param_1,uVar18,unaff_x25,1);
      local_88 = 0;
      *(undefined4 *)((long)param_1 + 0x64c) = uVar10;
    }
    else {
      local_88 = 0;
    }
  }
  else {
    unaff_x24 = 0xffffffff;
LAB_00476648:
    lVar22 = *(long *)(param_2 + 0x20);
    if (*(int *)(lVar22 + 8) != DAT_00880d98) {
      lVar22 = 0;
    }
                    /* try { // try from 00476660 to 00476667 has its CatchHandler @ 004771f4 */
    local_88 = FUN_0047c4fc(param_1,*(undefined8 *)(lVar22 + 0x20));
    if ((int)local_88 < 0) {
      uVar18 = *(undefined8 *)(lVar22 + 0x20);
      uVar10 = *(undefined4 *)((long)param_1 + 0x64c);
      *(uint *)((long)param_1 + 0x64c) = (uVar9 & 0xff) + 1;
                    /* try { // try from 004766a0 to 004766af has its CatchHandler @ 004771c0 */
      FUN_0047b688(param_1,uVar18,unaff_x25,1);
      *(undefined4 *)((long)param_1 + 0x64c) = uVar10;
      local_88 = uVar9;
    }
  }
  iVar8 = DAT_00880dc8;
  local_74 = (uint)unaff_x24;
  local_84 = param_3;
  local_70 = pcVar35;
  if ((((DAT_00882e40 == '\0') || ((*(byte *)(param_2 + 0x48) & 1) != 0)) ||
      (-1 < (int)(local_74 & uStack_68._4_4_))) || (*(char *)(param_2 + 0x49) == '\0')) {
    uVar31 = *(ulong *)(param_2 + 0x40);
    if (uVar31 == 0) {
      pcVar14 = (char *)0x0;
      iVar8 = *(int *)((long)param_1 + 0xc);
    }
    else {
      pcVar14 = (char *)0x0;
      uVar15 = 0;
      do {
        unaff_x24 = uVar15 + 1;
        uVar18 = *(undefined8 *)(*(long *)(param_2 + 0x38) + uVar15 * 8);
        iVar8 = (uVar9 & 0xff) + 1 + (int)uVar15;
        if (unaff_x24 == uVar31) {
                    /* try { // try from 00476760 to 0047676b has its CatchHandler @ 00477270 */
          uVar31 = FUN_00480a34(param_1,uVar18,(uint)*(byte *)(param_2 + 0x48) + iVar8);
          pcVar14 = (char *)(uVar31 & 0xffffffff);
        }
        else {
          uVar7 = iVar8 + (uint)*(byte *)(param_2 + 0x48);
          uVar3 = *(uint *)((long)param_1 + 0x64c);
          puVar34 = (undefined8 *)(ulong)uVar3;
          *(uint *)((long)param_1 + 0x64c) = (uVar7 & 0xff) + 1;
                    /* try { // try from 00476788 to 00476793 has its CatchHandler @ 00477260 */
          FUN_0047b688(param_1,uVar18,uVar7,1);
          *(uint *)((long)param_1 + 0x64c) = uVar3;
        }
        uVar31 = *(ulong *)(param_2 + 0x40);
        uVar15 = unaff_x24;
      } while (unaff_x24 < uVar31);
      iVar8 = *(int *)((long)param_1 + 0xc);
      param_3 = local_84;
    }
    unaff_x20 = (undefined8 *)0x0;
    puVar33 = puVar34;
    local_84 = param_3;
  }
  else {
    lVar22 = **(long **)(param_2 + 0x38);
    uVar10 = *(undefined4 *)((long)param_1 + 0x64c);
    iVar11 = *(int *)(lVar22 + 8);
    *(uint *)((long)param_1 + 0x64c) = (uVar9 + 1 & 0xff) + 1;
    if (iVar11 != iVar8) {
      lVar22 = 0;
    }
                    /* try { // try from 0047680c to 0047681b has its CatchHandler @ 004771a4 */
    FUN_0047d264(param_1,lVar22,uVar9 + 1,1,unaff_x25);
    pcVar14 = (char *)0x0;
    *(undefined4 *)((long)param_1 + 0x64c) = uVar10;
    unaff_x20 = (undefined8 *)0x1;
    iVar8 = *(int *)((long)param_1 + 0xc);
  }
  if (0 < iVar8) {
                    /* try { // try from 00476840 to 00476847 has its CatchHandler @ 004771e8 */
    FUN_00463160(*param_1,*(int *)(*(long *)(param_2 + 0x20) + 0x14) + 1);
  }
  if (*(char *)(param_2 + 0x48) == '\0') {
    if ((int)(local_74 & uStack_68._4_4_) < 0) goto LAB_00476a44;
                    /* try { // try from 004769b0 to 004769b3 has its CatchHandler @ 004771dc */
    uVar31 = FUN_00462ae4(*param_1);
    if ((int)local_74 < 0) {
                    /* try { // try from 00476a00 to 00476a27 has its CatchHandler @ 004771dc */
      FUN_004624a4(*param_1,0x44,uStack_68._4_4_,0,0);
    }
    else {
                    /* try { // try from 004769d0 to 004769db has its CatchHandler @ 004771b4 */
      FUN_004624a4(*param_1,0x59,local_74,*(int *)(param_2 + 0x40) - ((uint)pcVar14 & 1),0);
    }
    FUN_0047b688(param_1,*(undefined8 *)(param_2 + 0x20),unaff_x25,1);
                    /* try { // try from 00476a2c to 00476a3f has its CatchHandler @ 00477200 */
    uVar18 = FUN_00462ae4(*param_1);
    uVar15 = FUN_00462c54(*param_1,uVar31,uVar18);
    puVar34 = unaff_x20;
    pcVar35 = unaff_x22;
    if ((uVar15 & 1) != 0) goto LAB_00476a44;
  }
  else {
    unaff_x24 = *(ulong *)(param_2 + 0x20);
    if (*(int *)(unaff_x24 + 8) != DAT_00880d98) {
      unaff_x24 = 0;
    }
    if (0 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00476878 to 004768d3 has its CatchHandler @ 00477224 */
      FUN_00463160(*param_1,*(int *)(unaff_x24 + 0x30) + 1);
    }
    if ((DAT_00882e40 != '\0') && (*(char *)(unaff_x24 + 0x49) != '\0')) {
      uVar7 = FUN_0047ff9c(param_1,unaff_x24 + 0x28,unaff_x24 + 0xc);
      unaff_x22 = (char *)(ulong)uVar7;
      FUN_004624a4(*param_1,0x5d,unaff_x25,local_88,uVar7 >> 8 & 0xffff);
      FUN_004627e4(*param_1,uVar7 >> 8 & 0x100 | uVar7 & 0xff | 0x200);
LAB_00476a44:
                    /* try { // try from 00476a48 to 00476a6b has its CatchHandler @ 0047723c */
      unaff_x24 = FUN_00462ae4(*param_1);
      iVar8 = (int)unaff_x20;
      if (iVar8 != 0) {
        FUN_004624a4(*param_1,0x5c,uVar9 + 1,0,0);
      }
                    /* try { // try from 00476a70 to 00476a73 has its CatchHandler @ 0047720c */
      uVar31 = FUN_00462ae4(*param_1);
      uVar3 = local_80;
      uVar7 = local_84;
      if ((*(long *)(param_1[0xcd] + 0x98) == 0) ||
         ((iVar8 != 0 || (((uint)pcVar14 | local_78) & 1) != 0) ||
          -1 < (int)(local_74 & uStack_68._4_4_))) {
        if (((ulong)pcVar14 & 1) == 0) {
          iVar11 = (uint)*(byte *)(param_2 + 0x48) + (uint)*(byte *)(param_2 + 0x40) + 1;
        }
        else {
          iVar11 = 0;
        }
        iVar2 = 0;
        if ((local_78 & 1) == 0) {
          iVar2 = (int)local_70 + 1;
        }
                    /* try { // try from 00476ad8 to 00476ae3 has its CatchHandler @ 00477248 */
        FUN_004624a4(*param_1,0x15,unaff_x25,iVar11,iVar2);
      }
      else {
        unaff_x22 = (char *)*param_1;
                    /* try { // try from 00476aec to 00476b3f has its CatchHandler @ 00477230 */
        uVar18 = FUN_0046336c(unaff_x22);
        uVar7 = local_84;
        uVar21 = FUN_00461d74(unaff_x22,uVar18);
        puVar33 = (undefined8 *)(uVar21 & 0xffffffff);
        FUN_004624a4(*param_1,0x57,unaff_x25,
                     (uint)*(byte *)(param_2 + 0x48) + (uint)*(byte *)(param_2 + 0x40) + 1,
                     (int)local_70 + 1);
        FUN_004627e4(*param_1,puVar33);
      }
      pcVar35 = (char *)(ulong)uVar7;
      uVar21 = (ulong)uVar3;
      if (iVar8 != 0) {
                    /* try { // try from 00476b48 to 00476b53 has its CatchHandler @ 00477248 */
        uVar15 = FUN_00462c54(*param_1,unaff_x24,uVar31);
        if ((uVar15 & 1) == 0) {
LAB_00477108:
                    /* try { // try from 00477108 to 00477117 has its CatchHandler @ 00477248 */
          FUN_0046d2c8(param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
          pcVar14 = pcVar35;
          goto LAB_00477118;
        }
      }
      if (((local_7c & 1) == 0) && (((ulong)local_70 & 0xff) != 0)) {
        uVar31 = 0;
        uVar15 = (ulong)local_70 & 0xff;
        do {
                    /* try { // try from 00476b7c to 00476b8f has its CatchHandler @ 0047727c */
          FUN_004624a4(*param_1,6,(int)uVar31 + uVar7,uVar9 + (int)uVar31,0);
          uVar31 = uVar31 + 1;
        } while (uVar15 != uVar31);
      }
LAB_00476b9c:
      *(int *)((long)param_1 + 0x64c) = (int)uVar21;
      return;
    }
    unaff_x22 = *(char **)(unaff_x24 + 0x28);
    puVar33 = (undefined8 *)strlen(unaff_x22);
                    /* try { // try from 004768ec to 00476937 has its CatchHandler @ 00477254 */
    uVar7 = FUN_0046187c(*param_1,unaff_x22,puVar33);
    uVar31 = (ulong)uVar7;
    if (-1 < (int)uVar7) {
      lVar22 = *param_1;
      uVar10 = FUN_00464810(unaff_x22,puVar33);
      FUN_004624a4(lVar22,0x14,unaff_x25,local_88,uVar10);
      FUN_004627e4(*param_1,uVar31);
      lVar22 = *(long *)(unaff_x24 + 0x20);
      iVar8 = *(int *)(lVar22 + 8);
      if ((lVar22 == 0) || (iVar8 != DAT_00880d58)) {
        lVar25 = lVar22;
        do {
          if ((iVar8 != DAT_00880d08) && (iVar8 != DAT_00880df8)) {
                    /* try { // try from 004769e0 to 004769f7 has its CatchHandler @ 00477254 */
            FUN_004801bc(param_1,lVar22,local_88 & 0xff,4,2);
            break;
          }
          lVar25 = *(long *)(lVar25 + 0x20);
          iVar8 = *(int *)(lVar25 + 8);
        } while ((lVar25 == 0) || (iVar8 != DAT_00880d58));
      }
      goto LAB_00476a44;
    }
LAB_00477118:
                    /* try { // try from 00477118 to 00477127 has its CatchHandler @ 00477254 */
    FUN_0046d2c8(unaff_x24 + 0xc,"Exceeded constant limit; simplify the code to compile");
    puVar34 = unaff_x20;
    pcVar35 = unaff_x22;
  }
                    /* try { // try from 0047712c to 0047713b has its CatchHandler @ 00477200 */
  FUN_0046d2c8(*(long *)(param_2 + 0x20) + 0xc,
               "Exceeded jump distance limit; simplify the code to compile");
LAB_0047713c:
                    /* try { // try from 0047713c to 0047714b has its CatchHandler @ 0047714c */
  FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
                    /* catch() { ... } // from try @ 00476fac with catch @ 0047714c
                       catch() { ... } // from try @ 0047713c with catch @ 0047714c */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047705c with catch @ 00477158 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476d20 with catch @ 00477164 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00477040 with catch @ 00477170
                       catch() { ... } // from try @ 004770b0 with catch @ 00477170 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476510 with catch @ 0047717c */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476538 with catch @ 00477188
                       catch() { ... } // from try @ 00476ca0 with catch @ 00477188 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004766d4 with catch @ 00477194 */
  uVar10 = SUB84(puVar34,0);
  *(undefined4 *)((long)param_1 + 0x64c) = uVar10;
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047680c with catch @ 004771a4 */
  *(undefined4 *)((long)param_1 + 0x64c) = uVar10;
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004769d0 with catch @ 004771b4 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004766a0 with catch @ 004771c0 */
  *(undefined4 *)((long)param_1 + 0x64c) = uVar10;
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00477004 with catch @ 004771d0 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004769b0 with catch @ 004771dc
                       catch() { ... } // from try @ 00476a00 with catch @ 004771dc */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476840 with catch @ 004771e8 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476660 with catch @ 004771f4 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476a2c with catch @ 00477200
                       catch() { ... } // from try @ 0047712c with catch @ 00477200 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476a70 with catch @ 0047720c */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004770f4 with catch @ 00477218 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476878 with catch @ 00477224 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476aec with catch @ 00477230 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476a48 with catch @ 0047723c */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476ad8 with catch @ 00477248
                       catch() { ... } // from try @ 00476b48 with catch @ 00477248
                       catch() { ... } // from try @ 00477108 with catch @ 00477248 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004768ec with catch @ 00477254
                       catch() { ... } // from try @ 004769e0 with catch @ 00477254
                       catch() { ... } // from try @ 00477118 with catch @ 00477254 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476788 with catch @ 00477260 */
  *(int *)((long)param_1 + 0x64c) = (int)puVar33;
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476760 with catch @ 00477270 */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476b7c with catch @ 0047727c */
  *(uint *)((long)param_1 + 0x64c) = local_80;
  auVar37 = FUN_0085cbfc();
  uVar15 = auVar37._8_8_;
  puVar16 = auVar37._0_8_;
  pcStack_b8 = FUN_00477288;
  iVar8 = *(int *)(uVar15 + 8);
  if (((iVar8 == DAT_00880d58 || iVar8 == DAT_00880d68) || iVar8 == DAT_00880d78) ||
      iVar8 == DAT_00880db8) {
    return;
  }
  if (puVar16[0x2e] != 0) {
    uVar23 = ((ulong)(uint)(auVar37._8_4_ << 3) + 8 ^ uVar15 >> 0x20) * -0x622015f714c7d297;
    uVar23 = (uVar15 >> 0x20 ^ uVar23 >> 0x2f ^ uVar23) * -0x622015f714c7d297;
    uVar23 = (uVar23 ^ uVar23 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puVar16 + 0x2f) & 0x3f);
    if ((*(ulong *)(puVar16[0x2c] + (uVar23 >> 3 & 0x1ffffffffffffff8)) >> (uVar23 & 0x3f) & 1) != 0
       ) {
      do {
        puVar26 = (ulong *)(puVar16[0x29] + uVar23 * 0x30);
        if (*puVar26 == uVar15) {
          if ((int)puVar26[1] != 0) {
            return;
          }
          break;
        }
        uVar23 = uVar23 + 1 & puVar16[0x2d] - 1;
      } while ((*(ulong *)(puVar16[0x2c] + (uVar23 >> 3 & 0x1ffffffffffffff8)) >> (uVar23 & 0x3f) &
               1) != 0);
    }
  }
  plStack_c0 = (long *)(auStack_e0 + 0x80);
  uStack_b0 = param_2;
  puStack_a0 = puVar34;
  plStack_98 = param_1;
  if (iVar8 != DAT_00880d88) {
    FUN_0046338c(*puVar16,"expression only compiled for side effects");
  }
  uVar9 = *(uint *)((long)puVar16 + 0x64c);
  iVar8 = FUN_0047c4fc(puVar16,uVar15);
  if (-1 < iVar8) {
LAB_0047741c:
    *(uint *)((long)puVar16 + 0x64c) = uVar9;
    return;
  }
  iVar8 = *(int *)((long)puVar16 + 0x64c);
  uVar7 = iVar8 + 1;
  if (uVar7 < 0x100) {
    *(uint *)((long)puVar16 + 0x64c) = uVar7;
    uVar3 = *(uint *)(puVar16 + 0xca);
    if (*(uint *)(puVar16 + 0xca) <= uVar7) {
      uVar3 = uVar7;
    }
    *(uint *)(puVar16 + 0xca) = uVar3;
    FUN_0047fdcc(puVar16,uVar15,iVar8,0xff);
    goto LAB_0047741c;
  }
  uVar18 = 1;
  FUN_0046d2c8(uVar15 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
  *(uint *)((long)puVar16 + 0x64c) = uVar9;
  auVar38 = FUN_0085cbfc();
  lVar22 = auVar38._0_8_;
  if ((*(char *)(auVar38._8_8_ + 0x31) == '\0') ||
     (((*(long *)(lVar22 + 0x668) != 0 &&
       (*(long *)(*(long *)(lVar22 + 0x668) + 0x98) == 0 && *(long *)(lVar22 + 0x670) == 0)) &&
      (*(long *)(lVar22 + 2000) == *(long *)(lVar22 + 0x7d8))))) {
    return;
  }
  pcStack_c8 = FUN_00477450;
  puStack_d0 = (undefined1 *)&plStack_c0;
  auVar38 = FUN_0046d2c8(uVar18,"\'export\' may only be applied to top-level statements");
  lVar25 = auVar38._8_8_;
  puVar34 = auVar38._0_8_;
  uStack_128 = 0x47749c;
  lVar22 = tpidr_el0;
  lStack_138 = *(long *)(lVar22 + 0x28);
  puStack_130 = (undefined1 *)&puStack_d0;
  pcStack_120 = pcVar14;
  uStack_118 = uVar21;
  puStack_110 = puVar33;
  uStack_108 = unaff_x25;
  uStack_100 = unaff_x24;
  uStack_f8 = uVar31;
  pcStack_f0 = pcVar35;
  uStack_e8 = (ulong)uVar9;
  auStack_e0 = auVar37;
  if (*(int *)(puVar34 + 1) < 1) {
LAB_004777c0:
    iVar8 = *(int *)((long)puVar34 + 0x64c);
    uVar9 = iVar8 + *(int *)(lVar25 + 0x28);
    if (0xff < uVar9) {
LAB_00477ae8:
      if (*(long *)(lVar22 + 0x28) == lStack_138) {
        FUN_0046d2c8(lVar25 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d");
      }
      goto LAB_00477b10;
    }
    *(uint *)((long)puVar34 + 0x64c) = uVar9;
    uVar7 = *(uint *)(puVar34 + 0xca);
    if (*(uint *)(puVar34 + 0xca) <= uVar9) {
      uVar7 = uVar9;
    }
    *(uint *)(puVar34 + 0xca) = uVar7;
    uVar10 = FUN_0046337c(*puVar34);
    FUN_00484368(puVar34,lVar25 + 0x30,iVar8,*(undefined1 *)(lVar25 + 0x28),1);
    if (*(long *)(lVar25 + 0x28) != 0) {
      uVar31 = 0;
LAB_00477878:
      do {
        puVar33 = *(undefined8 **)(*(long *)(lVar25 + 0x20) + uVar31 * 8);
        if (puVar34[0x27] != 0) {
          uVar21 = ((ulong)(uint)((int)puVar33 << 3) + 8 ^ (ulong)puVar33 >> 0x20) *
                   -0x622015f714c7d297;
          uVar21 = ((ulong)puVar33 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
          uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(puVar34 + 0x28) & 0x3f);
          if ((*(ulong *)(puVar34[0x25] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f) & 1
              ) != 0) {
            do {
              puVar26 = (ulong *)(puVar34[0x22] + uVar21 * 0x28);
              if ((undefined8 *)*puVar26 == puVar33) goto LAB_00477918;
              uVar21 = uVar21 + 1 & puVar34[0x26] - 1;
            } while ((*(ulong *)(puVar34[0x25] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar21 & 0x3f) & 1) != 0);
          }
        }
        puVar26 = (ulong *)0x0;
LAB_00477918:
        puVar32 = (ulong *)0x0;
        if (puVar26 != (ulong *)0x0) {
          puVar32 = puVar26 + 1;
        }
        if (((DAT_00882e00 == '\0') || (*(char *)((long)puVar33 + 0x31) == '\0')) ||
           ((DAT_00883278 != '\0' &&
            ((*(char *)((long)puVar32 + 0x19) != '\0' && (*(int *)(puVar34 + 0x19f) != -1)))))) {
          FUN_004720f0(puVar34,puVar33,(int)uVar31 + iVar8,uVar10);
          uVar31 = uVar31 + 1;
          if (*(ulong *)(lVar25 + 0x28) <= uVar31) break;
          goto LAB_00477878;
        }
        FUN_004792e8(puVar34,lVar25);
        pcVar35 = (char *)*puVar33;
        uVar18 = *puVar34;
        sVar17 = strlen(pcVar35);
        iVar11 = FUN_0046187c(uVar18,pcVar35,sVar17);
        if (iVar11 < 0) {
          if (*(long *)(lVar22 + 0x28) != lStack_138) goto LAB_00477b10;
          FUN_0046d2c8(puVar33 + 1,"Exceeded constant limit; simplify the code to compile");
          goto LAB_00477ae8;
        }
        uVar12 = FUN_0047a4d4(puVar34,lVar25);
        pcVar35 = (char *)*puVar33;
        uVar18 = *puVar34;
        sVar17 = strlen(pcVar35);
        uVar13 = FUN_00464810(pcVar35,sVar17);
        FUN_004624a4(uVar18,0x10,(int)uVar31 + iVar8,uVar12,uVar13);
        FUN_004627e4(*puVar34,iVar11);
        uVar31 = uVar31 + 1;
      } while (uVar31 < *(ulong *)(lVar25 + 0x28));
    }
  }
  else {
    puStack_130 = (undefined1 *)&puStack_d0;
    uVar31 = FUN_00487f8c(puVar34,lVar25);
    if ((uVar31 & 1) == 0) {
      if (((0 < *(int *)(puVar34 + 1)) && (*(long *)(lVar25 + 0x28) == 1)) &&
         (*(long *)(lVar25 + 0x38) == 1)) {
        lVar30 = **(long **)(lVar25 + 0x30);
        iVar8 = *(int *)(lVar30 + 8);
        while ((lVar30 == 0 || (iVar8 != DAT_00880d58))) {
          if ((iVar8 != DAT_00880d08) && (iVar8 != DAT_00880df8)) goto LAB_00477738;
          lVar30 = *(long *)(lVar30 + 0x20);
          iVar8 = *(int *)(lVar30 + 8);
        }
        if (puVar34[0x27] != 0) {
          uVar21 = **(ulong **)(lVar25 + 0x20);
          uVar31 = ((ulong)(uint)((int)uVar21 << 3) + 8 ^ uVar21 >> 0x20) * -0x622015f714c7d297;
          uVar31 = (uVar21 >> 0x20 ^ uVar31 >> 0x2f ^ uVar31) * -0x622015f714c7d297;
          uVar31 = (uVar31 ^ uVar31 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(puVar34 + 0x28) & 0x3f);
          lVar20 = puVar34[0x25];
          if ((*(ulong *)(lVar20 + (uVar31 >> 3 & 0x1ffffffffffffff8)) >> (uVar31 & 0x3f) & 1) != 0)
          goto LAB_0047760c;
          puVar32 = (ulong *)0x0;
          bVar6 = true;
          goto LAB_00477674;
        }
        uVar9 = FUN_0047c4fc(puVar34,lVar30);
        if (-1 < (int)uVar9) goto LAB_0047771c;
LAB_00477738:
        lVar30 = puVar34[0xfe];
        if ((puVar34[0xfd] != lVar30) && (*(long *)(lVar30 + -0x20) == **(long **)(lVar25 + 0x20)))
        {
          FUN_0047b688(puVar34,**(undefined8 **)(lVar25 + 0x30),*(undefined1 *)(lVar30 + -0x28),1);
          lVar20 = **(long **)(lVar25 + 0x20);
          uVar9 = (uint)*(byte *)(puVar34[0xfe] + -0x28);
LAB_00477a88:
          if (*(long *)(lVar22 + 0x28) == lStack_138) {
            FUN_004720f0(puVar34,lVar20,uVar9,0xffffffff);
            return;
          }
          goto LAB_00477b10;
        }
        auStack_13c[0] = 0xff;
        uVar31 = FUN_0047a638(puVar34,**(long **)(lVar25 + 0x20),auStack_13c);
        if ((uVar31 & 1) != 0) {
          uVar10 = FUN_0046337c(*puVar34);
          FUN_0047b688(puVar34,**(undefined8 **)(lVar25 + 0x30),auStack_13c[0],1);
          FUN_004720f0(puVar34,**(undefined8 **)(lVar25 + 0x20),auStack_13c[0],uVar10);
          goto LAB_00477a28;
        }
      }
      goto LAB_004777c0;
    }
  }
LAB_00477a28:
  if (*(long *)(lVar22 + 0x28) == lStack_138) {
    return;
  }
LAB_00477b10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

