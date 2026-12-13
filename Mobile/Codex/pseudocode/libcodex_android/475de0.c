// function: FUN_00475de0
// address: 0x475de0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_00475de0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,undefined8 param_6)

{
  undefined *puVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar8;
  ulong uVar14;
  char *pcVar15;
  undefined8 *puVar16;
  size_t sVar17;
  char *pcVar18;
  ulong extraout_x1;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong extraout_x8;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  ulong *puVar26;
  ulong uVar27;
  ulong uVar28;
  undefined8 *unaff_x19;
  ulong uVar29;
  undefined8 *puVar30;
  long lVar31;
  char *unaff_x22;
  undefined8 uVar32;
  ulong uVar33;
  undefined4 unaff_w23;
  ulong *puVar34;
  undefined8 *puVar35;
  ulong unaff_x24;
  ulong unaff_x25;
  long lVar36;
  char *pcVar37;
  double dVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auStack_18c [4];
  long lStack_188;
  undefined1 *puStack_180;
  undefined8 uStack_178;
  char *pcStack_170;
  ulong uStack_168;
  undefined8 *puStack_160;
  ulong uStack_158;
  undefined1 auStack_150 [16];
  char *pcStack_140;
  ulong uStack_138;
  undefined1 auStack_130 [16];
  undefined1 *puStack_120;
  code *pcStack_118;
  undefined1 **ppuStack_110;
  code *pcStack_108;
  ulong uStack_100;
  undefined8 *puStack_f0;
  long *plStack_e8;
  int iStack_e0;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  char *pcStack_c0;
  uint uStack_b4;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  uVar10 = (uint)param_6;
  uVar22 = param_2[5];
  if (uVar22 < 0xff) {
    if (((DAT_00883298 == '\0') || (*(long *)(param_1[0xcd] + 0x98) != 0)) ||
       (param_1[0xfd] != param_1[0xfe])) {
      unaff_w23 = *(undefined4 *)((long)param_1 + 0x64c);
    }
    else {
      *(undefined1 *)((long)param_1 + 0xcfe) = 1;
      unaff_w23 = *(undefined4 *)((long)param_1 + 0x64c);
    }
    if (uVar22 == 0) {
      uVar14 = 0;
      uVar22 = 0;
      goto LAB_00475fe8;
    }
                    /* try { // try from 00475e48 to 00475e4f has its CatchHandler @ 004761c4 */
    uVar14 = FUN_0047c4fc(param_1,*(undefined8 *)param_2[4]);
    uVar10 = (uint)param_6;
    uVar20 = param_2[5];
    uVar22 = uVar14 & 0xffffffff;
    if (-1 < (int)uVar14) {
      if (1 < uVar20) {
        unaff_x22 = (char *)(uVar14 & 0xff);
        uVar14 = 1;
        do {
                    /* try { // try from 00475e74 to 00475e7b has its CatchHandler @ 004761f8 */
          iVar7 = FUN_0047c4fc(param_1,*(undefined8 *)(param_2[4] + uVar14 * 8));
          uVar10 = (uint)param_6;
          if ((int)unaff_x22 + (int)uVar14 != iVar7) {
            uVar20 = param_2[5];
            unaff_x24 = uVar22;
            goto joined_r0x00475ebc;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < (ulong)param_2[5]);
      }
LAB_00475e98:
      uVar14 = 0;
      goto LAB_00475fe8;
    }
    unaff_x24 = 0;
joined_r0x00475ebc:
    unaff_x19 = param_1;
    if (uVar20 < 2) {
joined_r0x00476048:
      if (uVar20 == 1) {
                    /* try { // try from 00476110 to 00476167 has its CatchHandler @ 004761f0 */
        uVar22 = FUN_004817f0(param_1,*(undefined8 *)param_2[4]);
        if ((uVar22 & 1) == 0) {
          iVar7 = *(int *)((long)param_1 + 0x64c);
          uVar9 = iVar7 + 1;
          if (uVar9 < 0x100) {
            puVar30 = (undefined8 *)param_2[4];
            *(uint *)((long)param_1 + 0x64c) = uVar9;
            uVar32 = *puVar30;
            uVar10 = *(uint *)(param_1 + 0xca);
            if (*(uint *)(param_1 + 0xca) <= uVar9) {
              uVar10 = uVar9;
            }
            *(uint *)(param_1 + 0xca) = uVar10;
            uVar22 = FUN_0047fdcc(param_1,uVar32,iVar7,0xff);
            uVar22 = uVar22 & 0xffffffff;
            uVar14 = 0;
            goto LAB_00475fe8;
          }
          goto LAB_00476184;
        }
        uVar20 = param_2[5];
      }
      if (uVar20 == 0) {
        uVar14 = 0;
        uVar22 = unaff_x24;
LAB_00475fe8:
                    /* try { // try from 00475fe8 to 00476023 has its CatchHandler @ 004761f0 */
        FUN_004738e0(param_1,0);
        if ((uVar14 & 1) == 0) {
          iVar7 = *(byte *)(param_2 + 5) + 1;
        }
        else {
          iVar7 = 0;
          *(undefined1 *)((long)param_1 + 0x661) = 1;
        }
        FUN_004624a4(*param_1,0x16,uVar22,iVar7,0);
        *(undefined4 *)((long)param_1 + 0x64c) = unaff_w23;
        return;
      }
      uVar23 = *(uint *)((long)param_1 + 0x64c);
      uVar22 = (ulong)uVar23;
      uVar9 = uVar23 + (int)uVar20;
      if (uVar9 < 0x100) {
        uVar14 = 0;
        *(uint *)((long)param_1 + 0x64c) = uVar9;
        uVar10 = *(uint *)(param_1 + 0xca);
        if (*(uint *)(param_1 + 0xca) <= uVar9) {
          uVar10 = uVar9;
        }
        *(uint *)(param_1 + 0xca) = uVar10;
        uVar21 = 0;
        do {
          while( true ) {
            uVar29 = uVar21 + 1;
            uVar10 = (int)uVar21 + uVar23;
            uVar32 = *(undefined8 *)(param_2[4] + uVar21 * 8);
            uVar21 = uVar29;
            if (uVar29 != uVar20) break;
                    /* try { // try from 00476094 to 0047609b has its CatchHandler @ 004761e8 */
            uVar14 = FUN_00480a34(param_1);
            uVar14 = uVar14 & 0xffffffff;
            uVar20 = param_2[5];
            if (uVar20 <= uVar29) goto LAB_00475fe8;
          }
          uVar8 = *(undefined4 *)((long)param_1 + 0x64c);
          *(uint *)((long)param_1 + 0x64c) = (uVar10 & 0xff) + 1;
                    /* try { // try from 004760c4 to 004760cf has its CatchHandler @ 004761dc */
          FUN_0047b688(param_1,uVar32,uVar10,1);
          *(undefined4 *)((long)param_1 + 0x64c) = uVar8;
          uVar20 = param_2[5];
        } while (uVar29 < uVar20);
        goto LAB_00475fe8;
      }
      goto LAB_00476188;
    }
    puVar30 = (undefined8 *)param_2[4];
    lVar36 = uVar20 << 3;
    unaff_x22 = (char *)0x1;
    do {
                    /* try { // try from 00475ed0 to 00475ed7 has its CatchHandler @ 00476200 */
      iVar7 = FUN_0047c4fc(param_1,*puVar30);
      uVar10 = (uint)param_6;
      puVar30 = puVar30 + 1;
      lVar36 = lVar36 + -8;
      uVar9 = (uint)(iVar7 != -1) & (uint)unaff_x22;
      unaff_x22 = (char *)(ulong)uVar9;
    } while (lVar36 != 0);
    if (uVar9 == 0) {
      uVar20 = param_2[5];
      unaff_x25 = 0;
      goto joined_r0x00476048;
    }
                    /* try { // try from 00475efc to 00475f03 has its CatchHandler @ 004761bc */
    uVar14 = FUN_0047c4fc(param_1,*(undefined8 *)param_2[4]);
    uVar10 = (uint)param_6;
    uVar20 = param_2[5];
    uVar22 = uVar14 & 0xffffffff;
    uVar9 = (uint)uVar14;
    if (uVar20 < 2) {
      unaff_x25 = 1;
      uVar23 = *(uint *)((long)param_1 + 0x64c);
      if ((uVar9 & 0xff) + 1 != uVar23) goto joined_r0x00476048;
    }
    else {
      unaff_x25 = 1;
      unaff_x22 = (char *)(uVar14 & 0xff);
      do {
                    /* try { // try from 00475f28 to 00475f2f has its CatchHandler @ 004761cc */
        iVar7 = FUN_0047c4fc(param_1,*(undefined8 *)(param_2[4] + unaff_x25 * 8));
        uVar10 = (uint)param_6;
        uVar20 = param_2[5];
        if ((int)unaff_x22 + (int)unaff_x25 != iVar7) break;
        unaff_x25 = unaff_x25 + 1;
      } while (unaff_x25 < uVar20);
      uVar23 = *(uint *)((long)param_1 + 0x64c);
      if (unaff_x25 + (uVar9 & 0xff) != (ulong)uVar23) goto joined_r0x00476048;
    }
    uVar5 = (int)uVar20 - (int)unaff_x25;
    uVar14 = (ulong)uVar5;
    uVar23 = uVar23 + uVar5;
    if (uVar23 < 0x100) {
      *(uint *)((long)param_1 + 0x64c) = uVar23;
      uVar10 = *(uint *)(param_1 + 0xca);
      if (*(uint *)(param_1 + 0xca) <= uVar23) {
        uVar10 = uVar23;
      }
      *(uint *)(param_1 + 0xca) = uVar10;
      if (unaff_x25 < uVar20) {
        do {
          uVar32 = *param_1;
                    /* try { // try from 00475f98 to 00475fb7 has its CatchHandler @ 004761d4 */
          uVar8 = FUN_0047c4fc(param_1,*(undefined8 *)(param_2[4] + unaff_x25 * 8));
          FUN_004624a4(uVar32,6,(uVar9 & 0xff) + (int)unaff_x25,uVar8,0);
          unaff_x25 = unaff_x25 + 1;
          uVar14 = 0;
        } while (unaff_x25 < (ulong)param_2[5]);
        goto LAB_00475fe8;
      }
      goto LAB_00475e98;
    }
  }
  else {
    FUN_0046d2c8((long)param_2 + 0xc,"Exceeded return count limit; simplify the code to compile");
LAB_00476184:
    uVar20 = 1;
LAB_00476188:
                    /* try { // try from 00476188 to 0047619b has its CatchHandler @ 004761f0 */
    FUN_0046d2c8((long)param_2 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",uVar20,
                 0xff);
    uVar14 = extraout_x8;
  }
                    /* try { // try from 0047619c to 004761b3 has its CatchHandler @ 004761b4 */
  uVar14 = uVar14 & 0xffffffff;
  uVar21 = 0xff;
  FUN_0046d2c8((long)param_2 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d");
                    /* catch() { ... } // from try @ 0047619c with catch @ 004761b4 */
  *(undefined4 *)((long)unaff_x19 + 0x64c) = unaff_w23;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00475efc with catch @ 004761bc */
  *(undefined4 *)((long)unaff_x19 + 0x64c) = unaff_w23;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00475e48 with catch @ 004761c4 */
  *(undefined4 *)((long)unaff_x19 + 0x64c) = unaff_w23;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00475f28 with catch @ 004761cc */
  *(undefined4 *)((long)unaff_x19 + 0x64c) = unaff_w23;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00475f98 with catch @ 004761d4 */
  *(undefined4 *)((long)unaff_x19 + 0x64c) = unaff_w23;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004760c4 with catch @ 004761dc */
  *(int *)((long)unaff_x19 + 0x64c) = (int)unaff_x25;
  *(undefined4 *)((long)unaff_x19 + 0x64c) = unaff_w23;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00476094 with catch @ 004761e8 */
  *(undefined4 *)((long)unaff_x19 + 0x64c) = unaff_w23;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00475fe8 with catch @ 004761f0
                       catch() { ... } // from try @ 00476110 with catch @ 004761f0
                       catch() { ... } // from try @ 00476188 with catch @ 004761f0 */
  *(undefined4 *)((long)unaff_x19 + 0x64c) = unaff_w23;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00475e74 with catch @ 004761f8 */
  *(undefined4 *)((long)unaff_x19 + 0x64c) = unaff_w23;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00475ed0 with catch @ 00476200 */
  *(undefined4 *)((long)unaff_x19 + 0x64c) = unaff_w23;
  auVar39 = FUN_0085cbfc();
  uVar20 = auVar39._8_8_;
  auVar39._0_8_ = auVar39._0_8_;
  pcStack_a8 = FUN_00476208;
  uVar22 = param_5 & 0xffffffff;
  auVar40._8_8_ = uVar22;
  auVar40._0_8_ = unaff_x24;
  pcVar37 = (char *)(uVar21 & 0xffffffff);
  puVar30 = (undefined8 *)(uVar14 & 0xffffffff);
  uStack_c8 = uVar10;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  if (0 < *(int *)((long)auVar39._0_8_ + 0xc)) {
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_00463160(*auVar39._0_8_,*(int *)(uVar20 + 0xc) + 1);
  }
  if ((((DAT_008832b8 != '\0') && ((*(byte *)(uVar20 + 0x48) & 1) == 0)) &&
      ((lVar36 = *(long *)(uVar20 + 0x20), lVar36 != 0 &&
       ((*(int *)(lVar36 + 8) == DAT_00880d68 && (*(char **)(lVar36 + 0x20) != (char *)0x0)))))) &&
     (iVar7 = strcmp(*(char **)(lVar36 + 0x20),"require"), iVar7 == 0)) {
    *(undefined1 *)((long)auVar39._0_8_ + 0x662) = 1;
  }
  uVar10 = (uint)uVar21;
  if ((1 < (int)auVar39._0_8_[1]) && ((*(byte *)(uVar20 + 0x48) & 1) == 0)) {
    pcVar15 = (char *)FUN_00481a88(auVar39._0_8_,*(undefined8 *)(uVar20 + 0x20));
    if (pcVar15 != (char *)0x0) {
      if (auVar39._0_8_[0x12] != 0) {
        uVar21 = ((ulong)(uint)((int)pcVar15 << 3) + 8 ^ (ulong)pcVar15 >> 0x20) *
                 -0x622015f714c7d297;
        uVar21 = ((ulong)pcVar15 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
        uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(auVar39._0_8_ + 0x13) & 0x3f);
        if ((*(ulong *)(auVar39._0_8_[0x10] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f)
            & 1) != 0) {
          do {
            param_2 = (undefined8 *)(auVar39._0_8_[0xd] + uVar21 * 0x50);
            if ((char *)*param_2 == pcVar15) {
              if (*(char *)((long)param_2 + 0x34) != '\0') {
                iStack_e0 = DAT_00883258;
                uVar21 = FUN_00484624(auVar39._0_8_,uVar20,pcVar15,puVar30,pcVar37,uStack_c8 & 1,
                                      DAT_00883218,DAT_00883238);
                if ((uVar21 & 1) != 0) {
                  return;
                }
                unaff_x22 = pcVar15;
                if (*(char *)((long)param_2 + 0x34) != '\0') goto LAB_00476368;
              }
              if ((pcVar15[0x70] & 1U) != 0) {
                pcVar18 = "inlining failed: function is variadic";
                goto LAB_00476360;
              }
              if ((char)auVar39._0_8_[0xcf] == '\0' &&
                  *(char *)((long)auVar39._0_8_ + 0x679) == '\0') goto LAB_00476368;
              pcVar18 = "inlining failed: module uses getfenv/setfenv";
              goto LAB_00476360;
            }
            uVar21 = uVar21 + 1 & auVar39._0_8_[0x11] - 1U;
          } while ((*(ulong *)(auVar39._0_8_[0x10] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar21 & 0x3f) & 1) != 0);
        }
      }
      pcVar18 = "inlining failed: can\'t inline recursive calls";
      if (pcVar15[0x70] != '\0') {
        pcVar18 = "inlining failed: function is variadic";
      }
LAB_00476360:
      FUN_0046338c(*auVar39._0_8_,pcVar18);
    }
  }
LAB_00476368:
  bVar3 = *(byte *)(uVar20 + 0x48);
  uStack_d0 = *(uint *)((long)auVar39._0_8_ + 0x64c);
  uVar21 = (ulong)uStack_d0;
  iVar7 = (uint)bVar3 + *(int *)(uVar20 + 0x40);
  uVar9 = uVar10 & 0xff;
  uStack_cc = (uint)param_5;
  uVar23 = uVar9;
  if (uVar9 < iVar7 + 1U) {
    uVar23 = iVar7 + 1;
  }
  puVar35 = puVar30;
  if ((param_5 & 1) != 0) {
    uVar23 = uVar23 - uVar9;
    uVar9 = uVar23 + uStack_d0;
    if (0xff < uVar9) goto LAB_004770f4;
    *(uint *)((long)auVar39._0_8_ + 0x64c) = uVar9;
    unaff_x25 = (ulong)(uStack_d0 - uVar10);
    uVar23 = *(uint *)(auVar39._0_8_ + 0xca);
    if (*(uint *)(auVar39._0_8_ + 0xca) <= uVar9) {
      uVar23 = uVar9;
    }
    *(uint *)(auVar39._0_8_ + 0xca) = uVar23;
    uVar9 = 0xffffffff;
    if (bVar3 == 0) {
LAB_004763f0:
      uVar9 = 0xffffffff;
      if ((0 < (int)auVar39._0_8_[1]) && (auVar39._0_8_[0x4a] != 0)) {
        uVar22 = ((ulong)(uint)(auVar39._8_4_ << 3) + 8 ^ uVar20 >> 0x20) * -0x622015f714c7d297;
        uVar22 = (uVar20 >> 0x20 ^ uVar22 >> 0x2f ^ uVar22) * -0x622015f714c7d297;
        uVar22 = (uVar22 ^ uVar22 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(auVar39._0_8_ + 0x4b) & 0x3f);
        if ((*(ulong *)(auVar39._0_8_[0x48] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f)
            & 1) != 0) {
          do {
            if (*(ulong *)(auVar39._0_8_[0x45] + uVar22 * 0x10) == uVar20) {
              uStack_b4 = *(uint *)(auVar39._0_8_[0x45] + uVar22 * 0x10 + 8);
              if (uStack_b4 != 0) {
                if ((int)uStack_b4 < 0) goto LAB_004770a8;
                if ((*(byte *)(*auVar39._0_8_ + 0x2c0) >> 4 & 1) != 0) {
                  auVar40 = FUN_0046ae30(*(undefined8 *)(uVar20 + 0x20),auVar39._0_8_ + 0x1b,
                                         auVar39._0_8_ + 0x22);
                  lVar36 = auVar40._8_8_;
                  if (*(long *)(uVar20 + 0x40) == 0) {
                    uVar22 = 0;
                  }
                  else {
                    uVar22 = FUN_004817f0(auVar39._0_8_,
                                          *(undefined8 *)
                                           (*(long *)(uVar20 + 0x38) + *(long *)(uVar20 + 0x40) * 8
                                           + -8));
                  }
                  if (auVar40._0_8_ == 0) {
                    if (lVar36 != 0) {
                      puVar1 = &DAT_0014bf11;
                      if ((uVar22 & 1) == 0) {
                        puVar1 = &DAT_0014dbe6;
                      }
                      FUN_0046338c(*auVar39._0_8_,"builtin %s/%d%s",lVar36,
                                   *(undefined4 *)(uVar20 + 0x40),puVar1);
                    }
                  }
                  else {
                    puVar1 = &DAT_0014bf11;
                    if ((uVar22 & 1) == 0) {
                      puVar1 = &DAT_0014dbe6;
                    }
                    FUN_0046338c(*auVar39._0_8_,"builtin %s.%s/%d%s",auVar40._0_8_,lVar36,
                                 *(undefined4 *)(uVar20 + 0x40),puVar1);
                  }
                }
                if (uStack_b4 == 0x22) {
                  uVar22 = *(ulong *)(uVar20 + 0x40);
                  if (uVar22 != 3) {
                    uVar29 = 2;
                    uStack_b4 = 0x22;
                    goto LAB_00477028;
                  }
                  if (auVar39._0_8_[0x2e] == 0) goto LAB_00476fec;
                  uVar29 = *(ulong *)(*(long *)(uVar20 + 0x38) + 8);
                  uVar22 = ((ulong)(uint)((int)uVar29 << 3) + 8 ^ uVar29 >> 0x20) *
                           -0x622015f714c7d297;
                  uVar22 = (uVar29 >> 0x20 ^ uVar22 >> 0x2f ^ uVar22) * -0x622015f714c7d297;
                  uVar22 = (uVar22 ^ uVar22 >> 0x2f) * -0x6b622cb0470b6a63 >>
                           ((ulong)*(byte *)(auVar39._0_8_ + 0x2f) & 0x3f);
                  lVar36 = auVar39._0_8_[0x2c];
                  if ((*(ulong *)(lVar36 + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f) &
                      1) == 0) goto LAB_00476fec;
                  lVar25 = auVar39._0_8_[0x29];
                  uVar24 = auVar39._0_8_[0x2d] - 1;
                  uVar33 = uVar22;
                  goto LAB_00476dc0;
                }
                if (uStack_b4 != 0x39) {
                  uVar22 = *(ulong *)(uVar20 + 0x40);
                  if (uVar22 == 3) goto LAB_00476ff4;
                  uVar29 = 2;
                  goto LAB_00477028;
                }
                uVar9 = 0xffffffff;
                if (((uVar10 & 0xff) != 1) || ((uStack_c8 & 1) != 0)) goto LAB_00476548;
                FUN_00484cdc(auVar39._0_8_,uVar20,puVar30,1,uStack_cc & 1,0,unaff_x25);
                goto LAB_00476b9c;
              }
              break;
            }
            uVar22 = uVar22 + 1 & auVar39._0_8_[0x49] - 1U;
          } while ((*(ulong *)(auVar39._0_8_[0x48] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar22 & 0x3f) & 1) != 0);
        }
        uVar9 = 0xffffffff;
      }
    }
    goto LAB_00476548;
  }
  uVar9 = uVar23 + uStack_d0;
  if (uVar9 < 0x100) {
    *(uint *)((long)auVar39._0_8_ + 0x64c) = uVar9;
    unaff_x25 = (ulong)uStack_d0;
    uVar23 = *(uint *)(auVar39._0_8_ + 0xca);
    if (*(uint *)(auVar39._0_8_ + 0xca) <= uVar9) {
      uVar23 = uVar9;
    }
    *(uint *)(auVar39._0_8_ + 0xca) = uVar23;
    uVar9 = 0xffffffff;
    if (bVar3 == 0) goto LAB_004763f0;
    goto LAB_00476548;
  }
LAB_004770f4:
  FUN_0046d2c8(uVar20 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",uVar23,
               0xff);
  goto LAB_00477108;
  while (uVar33 = uVar33 + 1 & uVar24,
        (*(ulong *)(lVar36 + (uVar33 >> 3 & 0x1ffffffffffffff8)) >> (uVar33 & 0x3f) & 1) != 0) {
LAB_00476dc0:
    puVar26 = (ulong *)(lVar25 + uVar33 * 0x30);
    if (*puVar26 == uVar29) {
      if ((int)puVar26[1] != 0) {
        uVar33 = *(ulong *)(*(long *)(uVar20 + 0x38) + 0x10);
        uVar27 = ((ulong)(uint)((int)uVar33 << 3) + 8 ^ uVar33 >> 0x20) * -0x622015f714c7d297;
        uVar27 = (uVar33 >> 0x20 ^ uVar27 >> 0x2f ^ uVar27) * -0x622015f714c7d297;
        uVar27 = (uVar27 ^ uVar27 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(auVar39._0_8_ + 0x2f) & 0x3f);
        if ((*(ulong *)(lVar36 + (uVar27 >> 3 & 0x1ffffffffffffff8)) >> (uVar27 & 0x3f) & 1) != 0) {
          uVar28 = uVar27;
          goto LAB_00476e84;
        }
      }
      break;
    }
  }
LAB_00476fec:
  uStack_b4 = 0x22;
  goto LAB_00476ff4;
  while( true ) {
    uVar28 = uVar28 + 1 & uVar24;
    uStack_b4 = 0x22;
    if ((*(ulong *)(lVar36 + (uVar28 >> 3 & 0x1ffffffffffffff8)) >> (uVar28 & 0x3f) & 1) == 0)
    break;
LAB_00476e84:
    puVar26 = (ulong *)(lVar25 + uVar28 * 0x30);
    if (*puVar26 == uVar33) {
      if ((int)puVar26[1] == 0) goto LAB_00476fec;
      goto LAB_00476ec8;
    }
  }
  goto LAB_00476ff4;
  while (uVar22 = uVar22 + 1 & puVar30[0x26] - 1,
        (*(ulong *)(lVar19 + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f) & 1) != 0) {
LAB_0047760c:
    puVar26 = (ulong *)(puVar30[0x22] + uVar22 * 0x28);
    if (*puVar26 == uVar14) goto LAB_0047763c;
  }
  puVar26 = (ulong *)0x0;
LAB_0047763c:
  bVar6 = puVar26 == (ulong *)0x0;
  puVar34 = (ulong *)0x0;
  if (!bVar6) {
    puVar34 = puVar26 + 1;
  }
LAB_00477674:
  uVar20 = *(ulong *)(lVar31 + 0x20);
  uVar22 = ((ulong)(uint)((int)uVar20 << 3) + 8 ^ uVar20 >> 0x20) * -0x622015f714c7d297;
  uVar22 = (uVar20 >> 0x20 ^ uVar22 >> 0x2f ^ uVar22) * -0x622015f714c7d297;
  uVar22 = (uVar22 ^ uVar22 >> 0x2f) * -0x6b622cb0470b6a63 >>
           ((ulong)*(byte *)(puVar30 + 0x28) & 0x3f);
  uVar14 = *(ulong *)(lVar19 + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f);
  while ((uVar14 & 1) != 0) {
    puVar26 = (ulong *)(puVar30[0x22] + uVar22 * 0x28);
    if (*puVar26 == uVar20) goto LAB_004776f0;
    uVar22 = uVar22 + 1 & puVar30[0x26] - 1;
    uVar14 = *(ulong *)(lVar19 + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f);
  }
  puVar26 = (ulong *)0x0;
LAB_004776f0:
  uVar10 = FUN_0047c4fc(puVar30,lVar31);
  if ((((int)uVar10 < 0) || ((!bVar6 && ((puVar34[3] & 1) != 0)))) ||
     ((puVar26 != (ulong *)0x0 && ((puVar26[4] & 1) != 0)))) goto LAB_00477738;
LAB_0047771c:
  lVar19 = **(long **)(lVar25 + 0x20);
  if (((*(byte *)(lVar19 + 0x31) & 1) != 0) ||
     ((*(byte *)(*(long *)(lVar31 + 0x20) + 0x31) & 1) != 0)) goto LAB_00477738;
  goto LAB_00477a88;
  while (uVar22 = uVar22 + 1 & uVar24,
        (*(ulong *)(lVar36 + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f) & 1) != 0) {
LAB_00476ec8:
    puVar26 = (ulong *)(lVar25 + uVar22 * 0x30);
    if (*puVar26 == uVar29) {
      iVar7 = (int)puVar26[1];
      dVar38 = (double)puVar26[2];
      goto LAB_00476f0c;
    }
  }
  dVar38 = 0.0;
  iVar7 = 0;
LAB_00476f0c:
  do {
    puVar26 = (ulong *)(lVar25 + uVar27 * 0x30);
    if (*puVar26 == uVar33) {
      uVar10 = (uint)dVar38;
      if (iVar7 != 3) {
        uVar10 = 0xffffffff;
      }
      if ((int)puVar26[1] != 3) goto LAB_00476fec;
      uStack_b4 = 0x22;
      if (((int)uVar10 < 0) || (iVar7 = (int)(double)puVar26[2], iVar7 < 1)) {
        uVar21 = (ulong)uStack_d0;
      }
      else {
        uVar21 = (ulong)uStack_d0;
        if ((int)(uVar10 + iVar7) < 0x21) {
          iVar7 = FUN_00461724((double)(int)(iVar7 * 0x20 - 0x20U | uVar10),*auVar39._0_8_);
          pcVar15 = pcVar37;
          if (iVar7 < 0) goto LAB_0047713c;
          uVar21 = (ulong)uStack_d0;
          iStack_e0 = iVar7;
          FUN_00484e9c(auVar39._0_8_,uVar20,puVar30,pcVar37,uStack_cc & 1,uStack_c8 & 1,unaff_x25,
                       0x3b);
          goto LAB_00476b9c;
        }
      }
      break;
    }
    uVar27 = uVar27 + 1 & uVar24;
    uStack_b4 = 0x22;
  } while ((*(ulong *)(lVar36 + (uVar27 >> 3 & 0x1ffffffffffffff8)) >> (uVar27 & 0x3f) & 1) != 0);
LAB_00476ff4:
  uVar33 = 0;
  uVar29 = 2;
  do {
    iVar7 = FUN_0047c4fc(auVar39._0_8_,*(undefined8 *)(*(long *)(uVar20 + 0x38) + uVar33 * 8));
    uVar22 = *(ulong *)(uVar20 + 0x40);
    if (-1 < iVar7) {
      uVar29 = 3;
      break;
    }
    uVar33 = uVar33 + 1;
  } while (uVar33 < uVar22);
LAB_00477028:
  if (uVar22 - 1 < uVar29) {
    uVar22 = FUN_004817f0(auVar39._0_8_,*(undefined8 *)(*(long *)(uVar20 + 0x38) + uVar22 * 8 + -8))
    ;
    uVar9 = uStack_b4;
    if ((uVar22 & 1) == 0) {
      iStack_e0 = 0xffffffff;
      FUN_00484e9c(auVar39._0_8_,uVar20,puVar30,pcVar37,uStack_cc & 1,uStack_c8 & 1,unaff_x25,
                   uStack_b4);
      goto LAB_00476b9c;
    }
    iVar7 = (int)auVar39._0_8_[1];
    if (1 < iVar7) {
      iVar7 = FUN_0046b5cc(uStack_b4);
      if ((*(int *)(uVar20 + 0x40) == iVar7) && ((extraout_x1 & 1) != 0)) {
        iStack_e0 = 0xffffffff;
        FUN_00484e9c(auVar39._0_8_,uVar20,puVar30,pcVar37,uStack_cc & 1,uStack_c8 & 1,unaff_x25,
                     uVar9);
        goto LAB_00476b9c;
      }
      goto LAB_00476548;
    }
  }
  else {
LAB_004770a8:
    uVar9 = uStack_b4;
LAB_00476548:
    iVar7 = (int)auVar39._0_8_[1];
    uStack_b4 = uVar9;
  }
  cVar4 = *(char *)(uVar20 + 0x48);
  unaff_x22 = (char *)&DAT_00880d98;
  uVar10 = (uint)unaff_x25;
  if (iVar7 < 1) goto LAB_00476640;
  if (cVar4 == '\0') {
    lVar36 = *(long *)(uVar20 + 0x20);
    unaff_x24 = 0xffffffff;
    if ((lVar36 != 0) && (*(int *)(lVar36 + 8) == DAT_00880d68)) {
      pcVar15 = *(char **)(lVar36 + 0x20);
      if (auVar39._0_8_[0x20] != 0) {
        uVar22 = ((ulong)pcVar15 >> 4 ^ (ulong)pcVar15 >> 9) * -0x61c8864680b583eb >>
                 ((ulong)*(byte *)(auVar39._0_8_ + 0x21) & 0x3f);
        if ((*(ulong *)(auVar39._0_8_[0x1e] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f)
            & 1) != 0) {
          do {
            if (*(char **)(auVar39._0_8_[0x1b] + uVar22 * 0x10) == pcVar15) {
              unaff_x24 = 0xffffffff;
              if ((*(int *)(auVar39._0_8_[0x1b] + uVar22 * 0x10 + 8) == 2) ||
                 (pcVar15 == (char *)0x0)) goto LAB_00476644;
              goto LAB_00476618;
            }
            uVar22 = uVar22 + 1 & auVar39._0_8_[0x1f] - 1U;
          } while ((*(ulong *)(auVar39._0_8_[0x1e] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar22 & 0x3f) & 1) != 0);
        }
      }
      if (pcVar15 == (char *)0x0) {
LAB_00476640:
        unaff_x24 = 0xffffffff;
      }
      else {
LAB_00476618:
        iVar7 = strcmp(pcVar15,"pcall");
        if ((iVar7 == 0) && (*(long *)(uVar20 + 0x40) != 0)) {
          unaff_x24 = 0;
        }
        else {
          iVar7 = strcmp(pcVar15,"xpcall");
          if (iVar7 != 0) goto LAB_00476640;
          uVar9 = 0xffffffff;
          if (1 < *(ulong *)(uVar20 + 0x40)) {
            uVar9 = 1;
          }
          unaff_x24 = (ulong)uVar9;
        }
      }
LAB_00476644:
      if (cVar4 != '\0') goto LAB_00476648;
    }
    if ((int)((uint)unaff_x24 & uStack_b4) < 0) {
      uVar32 = *(undefined8 *)(uVar20 + 0x20);
      uVar8 = *(undefined4 *)((long)auVar39._0_8_ + 0x64c);
      *(uint *)((long)auVar39._0_8_ + 0x64c) = (uVar10 & 0xff) + 1;
      FUN_0047b688(auVar39._0_8_,uVar32,unaff_x25,1);
      uStack_d8 = 0;
      *(undefined4 *)((long)auVar39._0_8_ + 0x64c) = uVar8;
    }
    else {
      uStack_d8 = 0;
    }
  }
  else {
    unaff_x24 = 0xffffffff;
LAB_00476648:
    lVar36 = *(long *)(uVar20 + 0x20);
    if (*(int *)(lVar36 + 8) != DAT_00880d98) {
      lVar36 = 0;
    }
    uStack_d8 = FUN_0047c4fc(auVar39._0_8_,*(undefined8 *)(lVar36 + 0x20));
    if ((int)uStack_d8 < 0) {
      uVar32 = *(undefined8 *)(lVar36 + 0x20);
      uVar8 = *(undefined4 *)((long)auVar39._0_8_ + 0x64c);
      *(uint *)((long)auVar39._0_8_ + 0x64c) = (uVar10 & 0xff) + 1;
      FUN_0047b688(auVar39._0_8_,uVar32,unaff_x25,1);
      *(undefined4 *)((long)auVar39._0_8_ + 0x64c) = uVar8;
      uStack_d8 = uVar10;
    }
  }
  iVar7 = DAT_00880dc8;
  uStack_c4 = (uint)unaff_x24;
  uStack_d4 = (uint)uVar14;
  pcStack_c0 = pcVar37;
  if ((((DAT_00882e40 == '\0') || ((*(byte *)(uVar20 + 0x48) & 1) != 0)) ||
      (-1 < (int)(uStack_c4 & uStack_b4))) || (*(char *)(uVar20 + 0x49) == '\0')) {
    uVar22 = *(ulong *)(uVar20 + 0x40);
    if (uVar22 == 0) {
      pcVar15 = (char *)0x0;
      iVar7 = *(int *)((long)auVar39._0_8_ + 0xc);
    }
    else {
      pcVar15 = (char *)0x0;
      uVar14 = 0;
      do {
        unaff_x24 = uVar14 + 1;
        uVar32 = *(undefined8 *)(*(long *)(uVar20 + 0x38) + uVar14 * 8);
        iVar7 = (uVar10 & 0xff) + 1 + (int)uVar14;
        if (unaff_x24 == uVar22) {
          uVar22 = FUN_00480a34(auVar39._0_8_,uVar32,(uint)*(byte *)(uVar20 + 0x48) + iVar7);
          pcVar15 = (char *)(uVar22 & 0xffffffff);
        }
        else {
          uVar9 = iVar7 + (uint)*(byte *)(uVar20 + 0x48);
          uVar23 = *(uint *)((long)auVar39._0_8_ + 0x64c);
          puVar30 = (undefined8 *)(ulong)uVar23;
          *(uint *)((long)auVar39._0_8_ + 0x64c) = (uVar9 & 0xff) + 1;
          FUN_0047b688(auVar39._0_8_,uVar32,uVar9,1);
          *(uint *)((long)auVar39._0_8_ + 0x64c) = uVar23;
        }
        uVar22 = *(ulong *)(uVar20 + 0x40);
        uVar14 = unaff_x24;
      } while (unaff_x24 < uVar22);
      iVar7 = *(int *)((long)auVar39._0_8_ + 0xc);
    }
    param_2 = (undefined8 *)0x0;
    puVar35 = puVar30;
  }
  else {
    lVar36 = **(long **)(uVar20 + 0x38);
    uVar8 = *(undefined4 *)((long)auVar39._0_8_ + 0x64c);
    iVar11 = *(int *)(lVar36 + 8);
    *(uint *)((long)auVar39._0_8_ + 0x64c) = (uVar10 + 1 & 0xff) + 1;
    if (iVar11 != iVar7) {
      lVar36 = 0;
    }
    FUN_0047d264(auVar39._0_8_,lVar36,uVar10 + 1,1,unaff_x25);
    pcVar15 = (char *)0x0;
    *(undefined4 *)((long)auVar39._0_8_ + 0x64c) = uVar8;
    param_2 = (undefined8 *)0x1;
    iVar7 = *(int *)((long)auVar39._0_8_ + 0xc);
  }
  if (0 < iVar7) {
    FUN_00463160(*auVar39._0_8_,*(int *)(*(long *)(uVar20 + 0x20) + 0x14) + 1);
  }
  if (*(char *)(uVar20 + 0x48) == '\0') {
    if ((int)(uStack_c4 & uStack_b4) < 0) goto LAB_00476a44;
    uVar22 = FUN_00462ae4(*auVar39._0_8_);
    if ((int)uStack_c4 < 0) {
      FUN_004624a4(*auVar39._0_8_,0x44,uStack_b4,0,0);
    }
    else {
      FUN_004624a4(*auVar39._0_8_,0x59,uStack_c4,*(int *)(uVar20 + 0x40) - ((uint)pcVar15 & 1),0);
    }
    FUN_0047b688(auVar39._0_8_,*(undefined8 *)(uVar20 + 0x20),unaff_x25,1);
    uVar32 = FUN_00462ae4(*auVar39._0_8_);
    uVar14 = FUN_00462c54(*auVar39._0_8_,uVar22,uVar32);
    puVar30 = param_2;
    pcVar37 = unaff_x22;
    if ((uVar14 & 1) != 0) goto LAB_00476a44;
  }
  else {
    unaff_x24 = *(ulong *)(uVar20 + 0x20);
    if (*(int *)(unaff_x24 + 8) != DAT_00880d98) {
      unaff_x24 = 0;
    }
    if (0 < *(int *)((long)auVar39._0_8_ + 0xc)) {
      FUN_00463160(*auVar39._0_8_,*(int *)(unaff_x24 + 0x30) + 1);
    }
    if ((DAT_00882e40 != '\0') && (*(char *)(unaff_x24 + 0x49) != '\0')) {
      uVar9 = FUN_0047ff9c(auVar39._0_8_,unaff_x24 + 0x28,unaff_x24 + 0xc);
      unaff_x22 = (char *)(ulong)uVar9;
      FUN_004624a4(*auVar39._0_8_,0x5d,unaff_x25,uStack_d8,uVar9 >> 8 & 0xffff);
      FUN_004627e4(*auVar39._0_8_,uVar9 >> 8 & 0x100 | uVar9 & 0xff | 0x200);
LAB_00476a44:
      unaff_x24 = FUN_00462ae4(*auVar39._0_8_);
      iVar7 = (int)param_2;
      if (iVar7 != 0) {
        FUN_004624a4(*auVar39._0_8_,0x5c,uVar10 + 1,0,0);
      }
      uVar22 = FUN_00462ae4(*auVar39._0_8_);
      uVar23 = uStack_d0;
      uVar9 = uStack_d4;
      if ((*(long *)(auVar39._0_8_[0xcd] + 0x98) == 0) ||
         ((iVar7 != 0 || (((uint)pcVar15 | uStack_c8) & 1) != 0) ||
          -1 < (int)(uStack_c4 & uStack_b4))) {
        if (((ulong)pcVar15 & 1) == 0) {
          iVar11 = (uint)*(byte *)(uVar20 + 0x48) + (uint)*(byte *)(uVar20 + 0x40) + 1;
        }
        else {
          iVar11 = 0;
        }
        iVar2 = 0;
        if ((uStack_c8 & 1) == 0) {
          iVar2 = (int)pcStack_c0 + 1;
        }
        FUN_004624a4(*auVar39._0_8_,0x15,unaff_x25,iVar11,iVar2);
      }
      else {
        unaff_x22 = (char *)*auVar39._0_8_;
        uVar32 = FUN_0046336c(unaff_x22);
        uVar9 = uStack_d4;
        uVar14 = FUN_00461d74(unaff_x22,uVar32);
        puVar35 = (undefined8 *)(uVar14 & 0xffffffff);
        FUN_004624a4(*auVar39._0_8_,0x57,unaff_x25,
                     (uint)*(byte *)(uVar20 + 0x48) + (uint)*(byte *)(uVar20 + 0x40) + 1,
                     (int)pcStack_c0 + 1);
        FUN_004627e4(*auVar39._0_8_,puVar35);
      }
      pcVar37 = (char *)(ulong)uVar9;
      uVar21 = (ulong)uVar23;
      if (iVar7 != 0) {
        uVar14 = FUN_00462c54(*auVar39._0_8_,unaff_x24,uVar22);
        if ((uVar14 & 1) == 0) {
LAB_00477108:
          FUN_0046d2c8(uVar20 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
          pcVar15 = pcVar37;
          goto LAB_00477118;
        }
      }
      if (((uStack_cc & 1) == 0) && (((ulong)pcStack_c0 & 0xff) != 0)) {
        uVar22 = 0;
        uVar14 = (ulong)pcStack_c0 & 0xff;
        do {
          FUN_004624a4(*auVar39._0_8_,6,(int)uVar22 + uVar9,uVar10 + (int)uVar22,0);
          uVar22 = uVar22 + 1;
        } while (uVar14 != uVar22);
      }
LAB_00476b9c:
      *(int *)((long)auVar39._0_8_ + 0x64c) = (int)uVar21;
      return;
    }
    unaff_x22 = *(char **)(unaff_x24 + 0x28);
    puVar35 = (undefined8 *)strlen(unaff_x22);
    uVar9 = FUN_0046187c(*auVar39._0_8_,unaff_x22,puVar35);
    uVar22 = (ulong)uVar9;
    if (-1 < (int)uVar9) {
      lVar36 = *auVar39._0_8_;
      uVar8 = FUN_00464810(unaff_x22,puVar35);
      FUN_004624a4(lVar36,0x14,unaff_x25,uStack_d8,uVar8);
      FUN_004627e4(*auVar39._0_8_,uVar22);
      lVar36 = *(long *)(unaff_x24 + 0x20);
      iVar7 = *(int *)(lVar36 + 8);
      if ((lVar36 == 0) || (iVar7 != DAT_00880d58)) {
        lVar25 = lVar36;
        do {
          if ((iVar7 != DAT_00880d08) && (iVar7 != DAT_00880df8)) {
            FUN_004801bc(auVar39._0_8_,lVar36,uStack_d8 & 0xff,4,2);
            break;
          }
          lVar25 = *(long *)(lVar25 + 0x20);
          iVar7 = *(int *)(lVar25 + 8);
        } while ((lVar25 == 0) || (iVar7 != DAT_00880d58));
      }
      goto LAB_00476a44;
    }
LAB_00477118:
    FUN_0046d2c8(unaff_x24 + 0xc,"Exceeded constant limit; simplify the code to compile");
    puVar30 = param_2;
    pcVar37 = unaff_x22;
  }
  auVar40._8_8_ = uVar22;
  auVar40._0_8_ = unaff_x24;
  FUN_0046d2c8(*(long *)(uVar20 + 0x20) + 0xc,
               "Exceeded jump distance limit; simplify the code to compile");
LAB_0047713c:
  FUN_0046d2c8(uVar20 + 0xc,"Exceeded constant limit; simplify the code to compile");
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  uVar8 = SUB84(puVar30,0);
  *(undefined4 *)((long)auVar39._0_8_ + 0x64c) = uVar8;
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(undefined4 *)((long)auVar39._0_8_ + 0x64c) = uVar8;
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(undefined4 *)((long)auVar39._0_8_ + 0x64c) = uVar8;
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(int *)((long)auVar39._0_8_ + 0x64c) = (int)puVar35;
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  FUN_0085cbfc();
  *(uint *)((long)auVar39._0_8_ + 0x64c) = uStack_d0;
  auVar41 = FUN_0085cbfc();
  uVar22 = auVar41._8_8_;
  puVar16 = auVar41._0_8_;
  pcStack_108 = FUN_00477288;
  iVar7 = *(int *)(uVar22 + 8);
  if (((iVar7 == DAT_00880d58 || iVar7 == DAT_00880d68) || iVar7 == DAT_00880d78) ||
      iVar7 == DAT_00880db8) {
    return;
  }
  if (puVar16[0x2e] != 0) {
    uVar14 = ((ulong)(uint)(auVar41._8_4_ << 3) + 8 ^ uVar22 >> 0x20) * -0x622015f714c7d297;
    uVar14 = (uVar22 >> 0x20 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
    uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puVar16 + 0x2f) & 0x3f);
    if ((*(ulong *)(puVar16[0x2c] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) & 1) != 0
       ) {
      do {
        puVar26 = (ulong *)(puVar16[0x29] + uVar14 * 0x30);
        if (*puVar26 == uVar22) {
          if ((int)puVar26[1] != 0) {
            return;
          }
          break;
        }
        uVar14 = uVar14 + 1 & puVar16[0x2d] - 1;
      } while ((*(ulong *)(puVar16[0x2c] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) &
               1) != 0);
    }
  }
  ppuStack_110 = &puStack_b0;
  puStack_f0 = puVar30;
  if (iVar7 != DAT_00880d88) {
    uStack_100 = uVar20;
    plStack_e8 = auVar39._0_8_;
    FUN_0046338c(*puVar16,"expression only compiled for side effects");
    auVar39._8_8_ = uStack_100;
    auVar39._0_8_ = plStack_e8;
  }
  uStack_100 = auVar39._8_8_;
  plStack_e8 = auVar39._0_8_;
  uVar10 = *(uint *)((long)puVar16 + 0x64c);
  iVar7 = FUN_0047c4fc(puVar16,uVar22);
  if (-1 < iVar7) {
LAB_0047741c:
    *(uint *)((long)puVar16 + 0x64c) = uVar10;
    return;
  }
  iVar7 = *(int *)((long)puVar16 + 0x64c);
  uVar9 = iVar7 + 1;
  if (uVar9 < 0x100) {
    *(uint *)((long)puVar16 + 0x64c) = uVar9;
    uVar23 = *(uint *)(puVar16 + 0xca);
    if (*(uint *)(puVar16 + 0xca) <= uVar9) {
      uVar23 = uVar9;
    }
    *(uint *)(puVar16 + 0xca) = uVar23;
    FUN_0047fdcc(puVar16,uVar22,iVar7,0xff);
    goto LAB_0047741c;
  }
  uVar32 = 1;
  FUN_0046d2c8(uVar22 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
  *(uint *)((long)puVar16 + 0x64c) = uVar10;
  auVar39 = FUN_0085cbfc();
  lVar36 = auVar39._0_8_;
  if ((*(char *)(auVar39._8_8_ + 0x31) == '\0') ||
     (((*(long *)(lVar36 + 0x668) != 0 &&
       (*(long *)(*(long *)(lVar36 + 0x668) + 0x98) == 0 && *(long *)(lVar36 + 0x670) == 0)) &&
      (*(long *)(lVar36 + 2000) == *(long *)(lVar36 + 0x7d8))))) {
    return;
  }
  pcStack_118 = FUN_00477450;
  puStack_120 = (undefined1 *)&ppuStack_110;
  auVar39 = FUN_0046d2c8(uVar32,"\'export\' may only be applied to top-level statements");
  lVar25 = auVar39._8_8_;
  puVar30 = auVar39._0_8_;
  uStack_178 = 0x47749c;
  lVar36 = tpidr_el0;
  lStack_188 = *(long *)(lVar36 + 0x28);
  puStack_180 = (undefined1 *)&puStack_120;
  pcStack_170 = pcVar15;
  uStack_168 = uVar21;
  puStack_160 = puVar35;
  uStack_158 = unaff_x25;
  pcStack_140 = pcVar37;
  uStack_138 = (ulong)uVar10;
  auStack_150 = auVar40;
  auStack_130 = auVar41;
  if (*(int *)(puVar30 + 1) < 1) {
LAB_004777c0:
    iVar7 = *(int *)((long)puVar30 + 0x64c);
    uVar10 = iVar7 + *(int *)(lVar25 + 0x28);
    if (0xff < uVar10) {
LAB_00477ae8:
      if (*(long *)(lVar36 + 0x28) == lStack_188) {
        FUN_0046d2c8(lVar25 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d");
      }
      goto LAB_00477b10;
    }
    *(uint *)((long)puVar30 + 0x64c) = uVar10;
    uVar9 = *(uint *)(puVar30 + 0xca);
    if (*(uint *)(puVar30 + 0xca) <= uVar10) {
      uVar9 = uVar10;
    }
    *(uint *)(puVar30 + 0xca) = uVar9;
    uVar8 = FUN_0046337c(*puVar30);
    FUN_00484368(puVar30,lVar25 + 0x30,iVar7,*(undefined1 *)(lVar25 + 0x28),1);
    if (*(long *)(lVar25 + 0x28) != 0) {
      uVar22 = 0;
LAB_00477878:
      do {
        puVar35 = *(undefined8 **)(*(long *)(lVar25 + 0x20) + uVar22 * 8);
        if (puVar30[0x27] != 0) {
          uVar14 = ((ulong)(uint)((int)puVar35 << 3) + 8 ^ (ulong)puVar35 >> 0x20) *
                   -0x622015f714c7d297;
          uVar14 = ((ulong)puVar35 >> 0x20 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
          uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(puVar30 + 0x28) & 0x3f);
          if ((*(ulong *)(puVar30[0x25] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) & 1
              ) != 0) {
            do {
              puVar26 = (ulong *)(puVar30[0x22] + uVar14 * 0x28);
              if ((undefined8 *)*puVar26 == puVar35) goto LAB_00477918;
              uVar14 = uVar14 + 1 & puVar30[0x26] - 1;
            } while ((*(ulong *)(puVar30[0x25] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar14 & 0x3f) & 1) != 0);
          }
        }
        puVar26 = (ulong *)0x0;
LAB_00477918:
        puVar34 = (ulong *)0x0;
        if (puVar26 != (ulong *)0x0) {
          puVar34 = puVar26 + 1;
        }
        if (((DAT_00882e00 == '\0') || (*(char *)((long)puVar35 + 0x31) == '\0')) ||
           ((DAT_00883278 != '\0' &&
            ((*(char *)((long)puVar34 + 0x19) != '\0' && (*(int *)(puVar30 + 0x19f) != -1)))))) {
          FUN_004720f0(puVar30,puVar35,(int)uVar22 + iVar7,uVar8);
          uVar22 = uVar22 + 1;
          if (*(ulong *)(lVar25 + 0x28) <= uVar22) break;
          goto LAB_00477878;
        }
        FUN_004792e8(puVar30,lVar25);
        pcVar37 = (char *)*puVar35;
        uVar32 = *puVar30;
        sVar17 = strlen(pcVar37);
        iVar11 = FUN_0046187c(uVar32,pcVar37,sVar17);
        if (iVar11 < 0) {
          if (*(long *)(lVar36 + 0x28) != lStack_188) goto LAB_00477b10;
          FUN_0046d2c8(puVar35 + 1,"Exceeded constant limit; simplify the code to compile");
          goto LAB_00477ae8;
        }
        uVar12 = FUN_0047a4d4(puVar30,lVar25);
        pcVar37 = (char *)*puVar35;
        uVar32 = *puVar30;
        sVar17 = strlen(pcVar37);
        uVar13 = FUN_00464810(pcVar37,sVar17);
        FUN_004624a4(uVar32,0x10,(int)uVar22 + iVar7,uVar12,uVar13);
        FUN_004627e4(*puVar30,iVar11);
        uVar22 = uVar22 + 1;
      } while (uVar22 < *(ulong *)(lVar25 + 0x28));
    }
  }
  else {
    puStack_180 = (undefined1 *)&puStack_120;
    uVar22 = FUN_00487f8c(puVar30,lVar25);
    if ((uVar22 & 1) == 0) {
      if (((0 < *(int *)(puVar30 + 1)) && (*(long *)(lVar25 + 0x28) == 1)) &&
         (*(long *)(lVar25 + 0x38) == 1)) {
        lVar31 = **(long **)(lVar25 + 0x30);
        iVar7 = *(int *)(lVar31 + 8);
        while ((lVar31 == 0 || (iVar7 != DAT_00880d58))) {
          if ((iVar7 != DAT_00880d08) && (iVar7 != DAT_00880df8)) goto LAB_00477738;
          lVar31 = *(long *)(lVar31 + 0x20);
          iVar7 = *(int *)(lVar31 + 8);
        }
        if (puVar30[0x27] != 0) {
          uVar14 = **(ulong **)(lVar25 + 0x20);
          uVar22 = ((ulong)(uint)((int)uVar14 << 3) + 8 ^ uVar14 >> 0x20) * -0x622015f714c7d297;
          uVar22 = (uVar14 >> 0x20 ^ uVar22 >> 0x2f ^ uVar22) * -0x622015f714c7d297;
          uVar22 = (uVar22 ^ uVar22 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(puVar30 + 0x28) & 0x3f);
          lVar19 = puVar30[0x25];
          if ((*(ulong *)(lVar19 + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f) & 1) != 0)
          goto LAB_0047760c;
          puVar34 = (ulong *)0x0;
          bVar6 = true;
          goto LAB_00477674;
        }
        uVar10 = FUN_0047c4fc(puVar30,lVar31);
        if (-1 < (int)uVar10) goto LAB_0047771c;
LAB_00477738:
        lVar31 = puVar30[0xfe];
        if ((puVar30[0xfd] != lVar31) && (*(long *)(lVar31 + -0x20) == **(long **)(lVar25 + 0x20)))
        {
          FUN_0047b688(puVar30,**(undefined8 **)(lVar25 + 0x30),*(undefined1 *)(lVar31 + -0x28),1);
          lVar19 = **(long **)(lVar25 + 0x20);
          uVar10 = (uint)*(byte *)(puVar30[0xfe] + -0x28);
LAB_00477a88:
          if (*(long *)(lVar36 + 0x28) == lStack_188) {
            FUN_004720f0(puVar30,lVar19,uVar10,0xffffffff);
            return;
          }
          goto LAB_00477b10;
        }
        auStack_18c[0] = 0xff;
        uVar22 = FUN_0047a638(puVar30,**(long **)(lVar25 + 0x20),auStack_18c);
        if ((uVar22 & 1) != 0) {
          uVar8 = FUN_0046337c(*puVar30);
          FUN_0047b688(puVar30,**(undefined8 **)(lVar25 + 0x30),auStack_18c[0],1);
          FUN_004720f0(puVar30,**(undefined8 **)(lVar25 + 0x20),auStack_18c[0],uVar8);
          goto LAB_00477a28;
        }
      }
      goto LAB_004777c0;
    }
  }
LAB_00477a28:
  if (*(long *)(lVar36 + 0x28) == lStack_188) {
    return;
  }
LAB_00477b10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

