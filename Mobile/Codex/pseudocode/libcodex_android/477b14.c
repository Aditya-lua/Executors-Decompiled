// function: FUN_00477b14
// address: 0x477b14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00477b14(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  long *plVar7;
  size_t __n;
  void *__src;
  char *pcVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  char *__s2;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong uVar23;
  int *piVar24;
  undefined4 uVar25;
  void *pvVar26;
  long lVar27;
  size_t unaff_x23;
  void *unaff_x24;
  long *unaff_x25;
  long unaff_x26;
  void *unaff_x27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int *local_1b0;
  int *local_1a8;
  int *local_1a0;
  int local_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 *local_168;
  undefined4 local_160;
  long local_158;
  long **local_150;
  undefined8 uStack_148;
  ulong local_140;
  ulong uStack_138;
  long local_130;
  long *plStack_128;
  void *local_120;
  size_t sStack_118;
  void *local_110;
  long lStack_108;
  long local_100;
  undefined8 *puStack_f8;
  long local_e8;
  long lStack_e0;
  uint local_d4;
  long *local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  void *pvStack_b8;
  long local_b0;
  long *plStack_a8;
  void *local_a0;
  size_t sStack_98;
  void *local_90;
  long lStack_88;
  long local_80;
  undefined8 *puStack_78;
  long local_70;
  undefined8 uStack_68;
  
  plVar7 = (long *)((long)register0x00000008 + -0x60);
  uVar25 = *(undefined4 *)((long)param_1 + 0x64c);
  uStack_68._4_4_ = uVar25;
  if ((1 < *(int *)(param_1 + 1)) && (param_1[0x2e] != 0)) {
    uVar21 = *(ulong *)(param_2 + 0x30);
    uVar20 = (ulong)*(byte *)(param_1 + 0x2f);
    uVar15 = ((ulong)(uint)((int)uVar21 << 3) + 8 ^ uVar21 >> 0x20) * -0x622015f714c7d297;
    uVar15 = (uVar21 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
    uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >> (uVar20 & 0x3f);
    lVar16 = param_1[0x2c];
    if ((*(ulong *)(lVar16 + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1) != 0) {
      lVar17 = param_1[0x29];
      uVar19 = param_1[0x2d] - 1;
      do {
        puVar22 = (ulong *)(lVar17 + uVar15 * 0x30);
        if (*puVar22 == uVar21) {
          if ((int)puVar22[1] != 0) {
            uVar23 = *(ulong *)(param_2 + 0x28);
            uVar15 = ((ulong)(uint)((int)uVar23 << 3) + 8 ^ uVar23 >> 0x20) * -0x622015f714c7d297;
            uVar15 = (uVar23 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
            uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >> (uVar20 & 0x3f);
            uVar21 = *(ulong *)(lVar16 + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f);
            goto joined_r0x00477c4c;
          }
          break;
        }
        uVar15 = uVar15 + 1 & uVar19;
      } while ((*(ulong *)(lVar16 + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1) != 0
              );
    }
  }
LAB_00477d38:
  plVar18 = (long *)param_1[0xfb];
  uVar15 = param_1[0xf8];
  local_70 = param_1[0xf7];
  lVar16 = (long)(param_1[0xd1] - param_1[0xd0]) >> 3;
  if (plVar18 < (long *)param_1[0xfc]) {
    *plVar18 = lVar16;
    plVar18[1] = lVar16;
    unaff_x25 = plVar18 + 3;
    plVar18[2] = 0;
LAB_00477e30:
    uVar13 = *(uint *)((long)param_1 + 0x64c);
    pvVar26 = (void *)(ulong)uVar13;
    param_1[0xfb] = unaff_x25;
    *(undefined1 *)(param_1 + 0xcc) = 1;
    uVar14 = uVar13 + 3;
    if (uVar14 < 0x100) {
      *(uint *)((long)param_1 + 0x64c) = uVar14;
      uVar1 = *(uint *)(param_1 + 0xca);
      if (*(uint *)(param_1 + 0xca) <= uVar14) {
        uVar1 = uVar14;
      }
      *(uint *)(param_1 + 0xca) = uVar1;
                    /* try { // try from 00477e64 to 00477fb7 has its CatchHandler @ 004781dc */
      uVar20 = FUN_0046337c(*param_1);
      unaff_x23 = uVar20 & 0xffffffff;
      uVar14 = (uVar13 & 0xff) + 2;
      unaff_x24 = (void *)(ulong)uVar14;
      if (param_1[0x27] != 0) {
        uVar20 = *(ulong *)(param_2 + 0x20);
        uVar21 = ((ulong)(uint)((int)uVar20 << 3) + 8 ^ uVar20 >> 0x20) * -0x622015f714c7d297;
        uVar21 = (uVar20 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
        uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_1 + 0x28) & 0x3f);
        if ((*(ulong *)(param_1[0x25] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f) & 1)
            != 0) {
          do {
            puVar22 = (ulong *)(param_1[0x22] + uVar21 * 0x28);
            if (*puVar22 == uVar20) {
              if ((char)puVar22[4] != '\0') {
                unaff_x27 = (void *)(ulong)*(uint *)((long)param_1 + 0x64c);
                uVar1 = *(uint *)((long)param_1 + 0x64c) + 1;
                if (0xff < uVar1) goto LAB_00478170;
                *(uint *)((long)param_1 + 0x64c) = uVar1;
                uVar2 = *(uint *)(param_1 + 0xca);
                if (*(uint *)(param_1 + 0xca) <= uVar1) {
                  uVar2 = uVar1;
                }
                *(uint *)(param_1 + 0xca) = uVar2;
                goto LAB_00477f5c;
              }
              break;
            }
            uVar21 = uVar21 + 1 & param_1[0x26] - 1;
          } while ((*(ulong *)(param_1[0x25] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar21 & 0x3f) & 1) != 0);
        }
      }
      unaff_x27 = unaff_x24;
LAB_00477f5c:
      FUN_0047b688(param_1,*(undefined8 *)(param_2 + 0x28),unaff_x24,1);
      FUN_0047b688(param_1,*(undefined8 *)(param_2 + 0x30),pvVar26,1);
      if (*(long *)(param_2 + 0x38) == 0) {
        FUN_004624a4(*param_1,4,uVar13 + 1,1,0);
      }
      else {
        FUN_0047b688(param_1,*(long *)(param_2 + 0x38),uVar13 + 1,1);
      }
                    /* try { // try from 00477fbc to 00477fd7 has its CatchHandler @ 004781d0 */
      unaff_x25 = (long *)FUN_00462ae4(*param_1);
      FUN_00462648(*param_1,0x38,uVar13,0);
                    /* try { // try from 00477fdc to 00478057 has its CatchHandler @ 004781e8 */
      unaff_x26 = FUN_00462ae4(*param_1);
      if (uVar14 != ((uint)unaff_x27 & 0xff)) {
        FUN_004624a4(*param_1,6,unaff_x27,uVar14,0);
      }
      FUN_004720f0(param_1,*(undefined8 *)(param_2 + 0x20),unaff_x27,unaff_x23);
      FUN_00472670(param_1,*(undefined8 *)(param_2 + 0x40));
      FUN_004738e0(param_1,lVar16);
      FUN_00473a08(param_1,lVar16);
      if (0 < *(int *)((long)param_1 + 0xc)) {
        FUN_00463160(*param_1,*(int *)(param_2 + 0xc) + 1);
      }
                    /* try { // try from 0047805c to 0047805f has its CatchHandler @ 004781a0 */
      lVar16 = FUN_00462ae4(*param_1);
                    /* try { // try from 00478068 to 00478083 has its CatchHandler @ 004781c4 */
      unaff_x23 = FUN_00462ae4(*param_1);
      FUN_00462648(*param_1,0x39,uVar13,0);
                    /* try { // try from 00478088 to 0047814f has its CatchHandler @ 004781f4 */
      pvVar26 = (void *)FUN_00462ae4(*param_1);
      uVar20 = FUN_00462af4(*param_1,unaff_x25,pvVar26);
      if (((uVar20 & 1) != 0) &&
         (uVar20 = FUN_00462af4(*param_1,unaff_x23,unaff_x26), (uVar20 & 1) != 0)) {
        lVar17 = uVar15 - local_70;
        uVar20 = lVar17 >> 4;
        FUN_0048368c(param_1,param_2,uVar20,pvVar26,lVar16);
        uVar15 = (long)(param_1[0xf8] - param_1[0xf7]) >> 4;
        if (uVar20 < uVar15 || uVar20 - uVar15 == 0) {
          if (uVar20 < uVar15) {
            param_1[0xf8] = param_1[0xf7] + lVar17;
          }
        }
        else {
          FUN_00483768(param_1 + 0xf7,uVar20 - uVar15);
        }
        param_1[0xfb] = param_1[0xfb] + -0x18;
        uVar25 = uStack_68._4_4_;
LAB_0047811c:
        *(undefined4 *)((long)param_1 + 0x64c) = uVar25;
        return;
      }
      FUN_0046d2c8(param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
    }
                    /* try { // try from 00478150 to 00478167 has its CatchHandler @ 004781ac */
    FUN_0046d2c8(param_2 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",3,0xff);
LAB_00478168:
                    /* try { // try from 00478168 to 0047816f has its CatchHandler @ 004781b8 */
    FUN_00483754();
  }
  else {
    pvVar26 = (void *)param_1[0xfa];
    unaff_x23 = (long)plVar18 - (long)pvVar26;
    unaff_x24 = (void *)(((long)unaff_x23 >> 3) * -0x5555555555555555);
    plVar18 = (long *)((long)unaff_x24 + 1);
    if ((long *)0xaaaaaaaaaaaaaaa < plVar18) goto LAB_00478168;
    lVar17 = (long)param_1[0xfc] - (long)pvVar26 >> 3;
    unaff_x25 = (long *)(lVar17 * 0x5555555555555556);
    if (unaff_x25 <= plVar18) {
      unaff_x25 = plVar18;
    }
    if (0x555555555555554 < (ulong)(lVar17 * -0x5555555555555555)) {
      unaff_x25 = (long *)0xaaaaaaaaaaaaaaa;
    }
    if (unaff_x25 == (long *)0x0) {
      lVar17 = 0;
LAB_00477dec:
      plVar18 = (long *)(lVar17 + ((long)unaff_x23 >> 3) * 8);
      unaff_x26 = lVar17 + (long)unaff_x25 * 0x18;
      unaff_x24 = (void *)((long)plVar18 - unaff_x23);
      *plVar18 = lVar16;
      plVar18[1] = lVar16;
      unaff_x25 = plVar18 + 3;
      plVar18[2] = 0;
      memcpy(unaff_x24,pvVar26,unaff_x23);
      param_1[0xfa] = unaff_x24;
      param_1[0xfb] = unaff_x25;
      param_1[0xfc] = unaff_x26;
      if (pvVar26 != (void *)0x0) {
        free(pvVar26);
      }
      goto LAB_00477e30;
    }
    if (unaff_x25 < (long *)0xaaaaaaaaaaaaaab) {
                    /* try { // try from 00477de0 to 00477de3 has its CatchHandler @ 004781b8 */
      lVar17 = FUN_00860984((long)unaff_x25 * 0x18);
      goto LAB_00477dec;
    }
  }
  FUN_00266a44();
LAB_00478170:
                    /* try { // try from 00478170 to 00478187 has its CatchHandler @ 00478194 */
  FUN_0046d2c8(param_2 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
                    /* catch() { ... } // from try @ 00477d28 with catch @ 00478188 */
  *(undefined4 *)((long)param_1 + 0x64c) = uStack_68._4_4_;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00478170 with catch @ 00478194 */
  *(undefined4 *)((long)param_1 + 0x64c) = uStack_68._4_4_;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047805c with catch @ 004781a0 */
  *(undefined4 *)((long)param_1 + 0x64c) = uStack_68._4_4_;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00478150 with catch @ 004781ac */
  *(undefined4 *)((long)param_1 + 0x64c) = uStack_68._4_4_;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00477de0 with catch @ 004781b8
                       catch() { ... } // from try @ 00478168 with catch @ 004781b8 */
  *(undefined4 *)((long)param_1 + 0x64c) = uStack_68._4_4_;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00478068 with catch @ 004781c4 */
  *(undefined4 *)((long)param_1 + 0x64c) = uStack_68._4_4_;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00477fbc with catch @ 004781d0 */
  *(undefined4 *)((long)param_1 + 0x64c) = uStack_68._4_4_;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00477e64 with catch @ 004781dc */
  *(undefined4 *)((long)param_1 + 0x64c) = uStack_68._4_4_;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00477fdc with catch @ 004781e8 */
  *(undefined4 *)((long)param_1 + 0x64c) = uStack_68._4_4_;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00478088 with catch @ 004781f4 */
  *(undefined4 *)((long)param_1 + 0x64c) = uStack_68._4_4_;
  auVar28 = FUN_0085cbfc();
  lVar27 = auVar28._8_8_;
  auVar28._0_8_ = auVar28._0_8_;
  uStack_c8 = 0x478200;
  plVar18 = (long *)auVar28._0_8_[0xfb];
  uVar14 = *(uint *)((long)auVar28._0_8_ + 0x64c);
  uVar20 = (ulong)uVar14;
  lStack_e0 = auVar28._0_8_[0xf8];
  lVar17 = (long)(auVar28._0_8_[0xd1] - auVar28._0_8_[0xd0]) >> 3;
  local_e8 = auVar28._0_8_[0xf7];
  local_d4 = uVar14;
  local_d0 = plVar7;
  local_c0 = uVar15;
  pvStack_b8 = unaff_x27;
  local_b0 = unaff_x26;
  plStack_a8 = unaff_x25;
  local_a0 = unaff_x24;
  sStack_98 = unaff_x23;
  local_90 = pvVar26;
  lStack_88 = lVar16;
  local_80 = param_2;
  puStack_78 = param_1;
  if (plVar18 < (long *)auVar28._0_8_[0xfc]) {
    *plVar18 = lVar17;
    plVar18[1] = lVar17;
    plVar7 = plVar18 + 3;
    plVar18[2] = 0;
    auVar28._0_8_[0xfb] = plVar7;
    *(undefined1 *)(auVar28._0_8_ + 0xcc) = 1;
    __n = unaff_x23;
    pvVar26 = unaff_x24;
joined_r0x00478280:
    uVar13 = uVar14 + 3;
    __src = (void *)(ulong)uVar14;
    if (uVar13 < 0x100) {
LAB_00478360:
      *(uint *)((long)auVar28._0_8_ + 0x64c) = uVar13;
      uVar14 = *(uint *)(auVar28._0_8_ + 0xca);
      if (*(uint *)(auVar28._0_8_ + 0xca) <= uVar13) {
        uVar14 = uVar13;
      }
      *(uint *)(auVar28._0_8_ + 0xca) = uVar14;
                    /* try { // try from 00478374 to 0047838b has its CatchHandler @ 00478714 */
      FUN_00484368(auVar28._0_8_,lVar27 + 0x30,__src,3,1);
      uVar14 = *(uint *)(lVar27 + 0x28);
      uVar15 = (ulong)*(uint *)((long)auVar28._0_8_ + 0x64c);
      if (uVar14 < 3) {
        uVar14 = 2;
      }
      uVar14 = uVar14 + *(uint *)((long)auVar28._0_8_ + 0x64c);
      if (uVar14 < 0x100) {
        *(uint *)((long)auVar28._0_8_ + 0x64c) = uVar14;
        uVar13 = *(uint *)(auVar28._0_8_ + 0xca);
        if (*(uint *)(auVar28._0_8_ + 0xca) <= uVar14) {
          uVar13 = uVar14;
        }
        *(uint *)(auVar28._0_8_ + 0xca) = uVar13;
                    /* try { // try from 004783c4 to 004783c7 has its CatchHandler @ 004786e4 */
        uVar20 = FUN_0046337c(*auVar28._0_8_);
        __n = uVar20 & 0xffffffff;
        if ((*(int *)(auVar28._0_8_ + 1) < 1) || (2 < *(ulong *)(lVar27 + 0x28))) {
          pvVar26 = (void *)0x4c;
        }
        else if ((*(long *)(lVar27 + 0x38) == 1) &&
                (*(int *)(**(long **)(lVar27 + 0x30) + 8) == DAT_00880d88)) {
                    /* try { // try from 00478414 to 0047841f has its CatchHandler @ 004786c0 */
          auVar29 = FUN_0046ae30(*(undefined8 *)(**(long **)(lVar27 + 0x30) + 0x20),
                                 auVar28._0_8_ + 0x1b,auVar28._0_8_ + 0x22);
          pcVar8 = auVar29._8_8_;
          pvVar26 = (void *)0x4c;
          if ((auVar29._0_8_ == 0) && (pcVar8 != (char *)0x0)) {
            iVar6 = strcmp(pcVar8,"ipairs");
            if (iVar6 == 0) goto LAB_0047868c;
            __s2 = "pairs";
LAB_00478640:
            iVar6 = strcmp(pcVar8,__s2);
            uVar14 = 0x3d;
            if (iVar6 != 0) {
              uVar14 = 0x4c;
            }
            pvVar26 = (void *)(ulong)uVar14;
          }
        }
        else {
          pvVar26 = (void *)0x4c;
          if ((*(long *)(lVar27 + 0x38) == 2) &&
             ((*(char *)(auVar28._0_8_ + 0xcf) == '\0' &&
              (*(char *)((long)auVar28._0_8_ + 0x679) == '\0')))) {
                    /* try { // try from 0047861c to 00478627 has its CatchHandler @ 004786cc */
            auVar29 = FUN_0046ae30(**(undefined8 **)(lVar27 + 0x30),auVar28._0_8_ + 0x1b,
                                   auVar28._0_8_ + 0x22);
            pcVar8 = auVar29._8_8_;
            if ((auVar29._0_8_ == 0) && (pcVar8 != (char *)0x0)) {
              __s2 = "next";
              goto LAB_00478640;
            }
          }
        }
        goto LAB_00478458;
      }
    }
    else {
LAB_00478674:
                    /* try { // try from 00478674 to 0047868b has its CatchHandler @ 00478714 */
      FUN_0046d2c8(lVar27 + 0xc,
                   "Out of registers when trying to allocate %d registers: exceeded limit %d",3,0xff
                  );
LAB_0047868c:
      pvVar26 = (void *)0x3b;
LAB_00478458:
                    /* try { // try from 0047845c to 00478477 has its CatchHandler @ 00478708 */
      plVar7 = (long *)FUN_00462ae4(*auVar28._0_8_);
      FUN_00462648(*auVar28._0_8_,pvVar26,__src,0);
                    /* try { // try from 0047847c to 0047847f has its CatchHandler @ 0047872c */
      unaff_x26 = FUN_00462ae4(*auVar28._0_8_);
      if (*(long *)(lVar27 + 0x28) != 0) {
        uVar20 = 0;
        do {
                    /* try { // try from 00478498 to 004784a7 has its CatchHandler @ 00478744 */
          FUN_004720f0(auVar28._0_8_,*(undefined8 *)(*(long *)(lVar27 + 0x20) + uVar20 * 8),
                       (int)uVar20 + (int)uVar15,__n & 0xffffffff);
          uVar20 = uVar20 + 1;
        } while (uVar20 < *(ulong *)(lVar27 + 0x28));
      }
                    /* try { // try from 004784bc to 004784f7 has its CatchHandler @ 0047872c */
      FUN_00472670(auVar28._0_8_,*(undefined8 *)(lVar27 + 0x40));
      FUN_004738e0(auVar28._0_8_,lVar17);
      FUN_00473a08(auVar28._0_8_,lVar17);
      if (0 < *(int *)((long)auVar28._0_8_ + 0xc)) {
        FUN_00463160(*auVar28._0_8_,*(int *)(lVar27 + 0xc) + 1);
      }
                    /* try { // try from 004784fc to 004784ff has its CatchHandler @ 004786d8 */
      lVar17 = FUN_00462ae4(*auVar28._0_8_);
      uVar14 = local_d4;
                    /* try { // try from 00478508 to 0047853f has its CatchHandler @ 00478720 */
      uVar20 = (ulong)local_d4;
      __n = FUN_00462ae4(*auVar28._0_8_);
      FUN_00462648(*auVar28._0_8_,0x3a,__src,0);
      FUN_004627e4(*auVar28._0_8_,*(uint *)(lVar27 + 0x28) | (uint)((int)pvVar26 == 0x3b) << 0x1f);
                    /* try { // try from 00478544 to 004785b7 has its CatchHandler @ 00478738 */
      __src = (void *)FUN_00462ae4(*auVar28._0_8_);
      uVar21 = FUN_00462af4(*auVar28._0_8_,plVar7,__n);
      if (((uVar21 & 1) != 0) &&
         (uVar21 = FUN_00462af4(*auVar28._0_8_,__n,unaff_x26), (uVar21 & 1) != 0)) {
        lVar16 = lStack_e0 - local_e8;
        uVar20 = lVar16 >> 4;
        FUN_0048368c(auVar28._0_8_,lVar27,uVar20,__src,lVar17);
        uVar15 = (long)(auVar28._0_8_[0xf8] - auVar28._0_8_[0xf7]) >> 4;
        if (uVar20 < uVar15 || uVar20 - uVar15 == 0) {
          if (uVar20 < uVar15) {
            auVar28._0_8_[0xf8] = auVar28._0_8_[0xf7] + lVar16;
          }
        }
        else {
          FUN_00483768(auVar28._0_8_ + 0xf7,uVar20 - uVar15);
        }
        auVar28._0_8_[0xfb] = auVar28._0_8_[0xfb] + -0x18;
        *(uint *)((long)auVar28._0_8_ + 0x64c) = uVar14;
        return;
      }
                    /* try { // try from 00478694 to 004786a3 has its CatchHandler @ 00478738 */
      FUN_0046d2c8(lVar27 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
    }
                    /* try { // try from 004786a4 to 004786b7 has its CatchHandler @ 004786f0 */
    FUN_0046d2c8(lVar27 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d");
LAB_004786b8:
                    /* try { // try from 004786b8 to 004786bf has its CatchHandler @ 004786fc */
    FUN_00483754();
  }
  else {
    __src = (void *)auVar28._0_8_[0xfa];
    __n = (long)plVar18 - (long)__src;
    pvVar26 = (void *)(((long)__n >> 3) * -0x5555555555555555);
    plVar18 = (long *)((long)pvVar26 + 1);
    plVar7 = unaff_x25;
    if ((long *)0xaaaaaaaaaaaaaaa < plVar18) goto LAB_004786b8;
    lVar16 = (long)auVar28._0_8_[0xfc] - (long)__src >> 3;
    plVar7 = (long *)(lVar16 * 0x5555555555555556);
    if (plVar7 <= plVar18) {
      plVar7 = plVar18;
    }
    if (0x555555555555554 < (ulong)(lVar16 * -0x5555555555555555)) {
      plVar7 = (long *)0xaaaaaaaaaaaaaaa;
    }
    if (plVar7 == (long *)0x0) {
      lVar16 = 0;
LAB_00478300:
      plVar18 = (long *)(lVar16 + ((long)__n >> 3) * 8);
      unaff_x26 = lVar16 + (long)plVar7 * 0x18;
      pvVar26 = (void *)((long)plVar18 - __n);
      *plVar18 = lVar17;
      plVar18[1] = lVar17;
      plVar7 = plVar18 + 3;
      plVar18[2] = 0;
      memcpy(pvVar26,__src,__n);
      auVar28._0_8_[0xfa] = pvVar26;
      auVar28._0_8_[0xfb] = plVar7;
      auVar28._0_8_[0xfc] = unaff_x26;
      if (__src == (void *)0x0) {
        auVar28._0_8_[0xfb] = plVar7;
        *(undefined1 *)(auVar28._0_8_ + 0xcc) = 1;
        goto joined_r0x00478280;
      }
      free(__src);
      __src = (void *)(ulong)*(uint *)((long)auVar28._0_8_ + 0x64c);
      uVar13 = *(uint *)((long)auVar28._0_8_ + 0x64c) + 3;
      auVar28._0_8_[0xfb] = plVar7;
      *(undefined1 *)(auVar28._0_8_ + 0xcc) = 1;
      if (uVar13 < 0x100) goto LAB_00478360;
      goto LAB_00478674;
    }
    if (plVar7 < (long *)0xaaaaaaaaaaaaaab) {
                    /* try { // try from 004782f4 to 004782f7 has its CatchHandler @ 004786fc */
      lVar16 = FUN_00860984((long)plVar7 * 0x18);
      goto LAB_00478300;
    }
  }
  FUN_00266a44();
                    /* catch() { ... } // from try @ 00478414 with catch @ 004786c0 */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047861c with catch @ 004786cc */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004784fc with catch @ 004786d8 */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004783c4 with catch @ 004786e4 */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004786a4 with catch @ 004786f0 */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004782f4 with catch @ 004786fc
                       catch() { ... } // from try @ 004786b8 with catch @ 004786fc */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047845c with catch @ 00478708 */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00478374 with catch @ 00478714
                       catch() { ... } // from try @ 00478674 with catch @ 00478714 */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00478508 with catch @ 00478720 */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047847c with catch @ 0047872c
                       catch() { ... } // from try @ 004784bc with catch @ 0047872c */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00478544 with catch @ 00478738
                       catch() { ... } // from try @ 00478694 with catch @ 00478738 */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00478498 with catch @ 00478744 */
  *(uint *)((long)auVar28._0_8_ + 0x64c) = local_d4;
  auVar29 = FUN_0085cbfc();
  lVar12 = auVar29._8_8_;
  puVar9 = auVar29._0_8_;
  uStack_148 = 0x478750;
  lVar16 = tpidr_el0;
  local_158 = *(long *)(lVar16 + 0x28);
  uVar21 = *(ulong *)(lVar12 + 0x28);
  local_160 = *(undefined4 *)((long)puVar9 + 0x64c);
  local_168 = puVar9;
  local_150 = &local_d0;
  local_140 = uVar15;
  uStack_138 = uVar20;
  local_130 = unaff_x26;
  plStack_128 = plVar7;
  local_120 = pvVar26;
  sStack_118 = __n;
  local_110 = __src;
  lStack_108 = lVar17;
  local_100 = lVar27;
  puStack_f8 = auVar28._0_8_;
  if (uVar21 == 1) {
    if (*(long *)(lVar12 + 0x38) != 1) {
LAB_00478838:
      local_100 = auVar28._8_8_;
      puStack_f8 = auVar28._0_8_;
      local_1a0 = (int *)0x0;
      local_1a8 = (int *)0x0;
      local_1b0 = (int *)0x0;
      local_1b0 = (int *)FUN_00860984(uVar21 * 0x38);
      auVar28._8_8_ = local_100;
      auVar28._0_8_ = puStack_f8;
      local_1a8 = local_1b0 + uVar21 * 0xe;
      piVar10 = local_1b0;
      do {
        piVar10[0xc] = 0;
        piVar10[0xd] = 0;
        piVar10[6] = 0;
        piVar10[7] = 0;
        piVar10[4] = 0;
        piVar10[5] = 0;
        piVar10[10] = 0;
        piVar10[0xb] = 0;
        piVar10[8] = 0;
        piVar10[9] = 0;
        piVar10[2] = 0;
        piVar10[3] = 0;
        piVar10[0] = 0;
        piVar10[1] = 0;
        *(undefined2 *)(piVar10 + 0xc) = 0xffff;
        piVar10 = piVar10 + 0xe;
      } while (piVar10 != local_1a8);
      local_1a0 = local_1a8;
      if (uVar21 != 0) {
        lVar17 = 0;
        uVar15 = 0;
        do {
                    /* try { // try from 00478890 to 0047889f has its CatchHandler @ 00478cfc */
          FUN_00488ba8(&local_198,puVar9,*(undefined8 *)(*(long *)(lVar12 + 0x20) + uVar15 * 8),
                       &local_168);
          auVar28._8_8_ = local_100;
          auVar28._0_8_ = puStack_f8;
          uVar15 = uVar15 + 1;
          auVar28._0_8_ = (undefined8 *)((long)local_1b0 + lVar17);
          lVar17 = lVar17 + 0x38;
          auVar28._0_8_[3] = uStack_180;
          auVar28._0_8_[2] = local_188;
          auVar28._0_8_[5] = uStack_170;
          auVar28._0_8_[4] = local_178;
          auVar28._0_8_[1] = uStack_190;
          *auVar28._0_8_ = CONCAT44(uStack_194,local_198);
        } while (uVar15 < *(ulong *)(lVar12 + 0x28));
      }
      goto LAB_004788d0;
    }
                    /* try { // try from 004787b0 to 004787bf has its CatchHandler @ 00478cc4 */
    FUN_00488ba8(&local_198,puVar9,**(undefined8 **)(lVar12 + 0x20),&local_168);
    uVar23 = **(ulong **)(lVar12 + 0x30);
    if (local_198 == 0) {
                    /* try { // try from 00478b84 to 00478b93 has its CatchHandler @ 00478cc4 */
      FUN_0047b688(puVar9,uVar23,(undefined1)uStack_194,0);
    }
    else {
                    /* try { // try from 004787d0 to 004787db has its CatchHandler @ 00478ccc */
      iVar6 = FUN_0047c4fc(puVar9,uVar23);
      if (iVar6 < 0) {
        iVar6 = *(int *)((long)puVar9 + 0x64c);
        uVar14 = iVar6 + 1;
        if (0xff < uVar14) {
LAB_00478c9c:
          auVar28._8_8_ = local_100;
          auVar28._0_8_ = puStack_f8;
          if (*(long *)(lVar16 + 0x28) == local_158) {
                    /* try { // try from 00478cac to 00478cc3 has its CatchHandler @ 00478ccc */
            uVar11 = FUN_0046d2c8(uVar23 + 0xc,
                                  "Out of registers when trying to allocate %d registers: exceeded limit %d"
                                  ,1,0xff);
            auVar28._8_8_ = local_100;
            auVar28._0_8_ = puStack_f8;
                    /* catch() { ... } // from try @ 004787b0 with catch @ 00478cc4
                       catch() { ... } // from try @ 00478b84 with catch @ 00478cc4 */
            *(undefined4 *)((long)local_168 + 0x64c) = local_160;
            if (*(long *)(lVar16 + 0x28) == local_158) {
              FUN_0085cbfc(uVar11);
              auVar28._8_8_ = local_100;
              auVar28._0_8_ = puStack_f8;
            }
          }
          goto LAB_00478d40;
        }
        *(uint *)((long)puVar9 + 0x64c) = uVar14;
        uVar13 = *(uint *)(puVar9 + 0xca);
        if (*(uint *)(puVar9 + 0xca) <= uVar14) {
          uVar13 = uVar14;
        }
        *(uint *)(puVar9 + 0xca) = uVar13;
                    /* try { // try from 00478bbc to 00478c0f has its CatchHandler @ 00478ccc */
        iVar6 = FUN_0047fdcc(puVar9,uVar23,iVar6,0xff);
        iVar3 = *(int *)((long)puVar9 + 0xc);
      }
      else {
        iVar3 = *(int *)((long)puVar9 + 0xc);
      }
      if (0 < iVar3) {
        FUN_00463160(*puVar9,*(int *)(**(long **)(lVar12 + 0x20) + 0xc) + 1);
      }
      FUN_00481348(puVar9,&local_198,iVar6,1,**(undefined8 **)(lVar12 + 0x20));
    }
  }
  else {
    local_1b0 = (int *)0x0;
    local_1a8 = (int *)0x0;
    local_1a0 = (int *)0x0;
    if (uVar21 != 0) {
      if (0x492492492492492 < uVar21) {
        if (*(long *)(lVar16 + 0x28) != local_158) goto LAB_00478d40;
                    /* try { // try from 00478828 to 00478843 has its CatchHandler @ 00478cdc */
        FUN_004892e8(&local_1b0);
        auVar28._8_8_ = local_100;
        auVar28._0_8_ = puStack_f8;
      }
      goto LAB_00478838;
    }
LAB_004788d0:
                    /* try { // try from 004788d0 to 004788e3 has its CatchHandler @ 00478cd4 */
    local_100 = auVar28._8_8_;
    puStack_f8 = auVar28._0_8_;
    FUN_00488f94(puVar9,lVar12,&local_1b0,lVar12 + 0x30);
    uVar15 = *(ulong *)(lVar12 + 0x28);
    if (uVar15 != 0) {
      lVar27 = 0;
      lVar17 = 0x69;
      uVar20 = 0;
      do {
        auVar28._8_8_ = local_100;
        auVar28._0_8_ = puStack_f8;
        uVar21 = *(ulong *)(lVar12 + 0x38);
        if (uVar21 <= uVar20) break;
        uVar19 = uVar20 + 1;
        uVar23 = *(ulong *)(*(long *)(lVar12 + 0x30) + uVar20 * 8);
        if ((uVar19 == uVar21) && (uVar21 < uVar15)) {
          uVar13 = *(uint *)((long)puVar9 + 0x64c);
          iVar6 = ((int)uVar15 - (int)uVar21) + 1;
          uVar14 = uVar13 + iVar6;
          if (0xff < uVar14) {
            if (*(long *)(lVar16 + 0x28) != local_158) goto LAB_00478d40;
                    /* try { // try from 00478c5c to 00478c73 has its CatchHandler @ 00478cf0 */
            FUN_0046d2c8(lVar12 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d",
                         iVar6,0xff);
            uVar23 = (ulong)uVar13;
LAB_00478c74:
            auVar28._8_8_ = local_100;
            auVar28._0_8_ = puStack_f8;
            if (*(long *)(lVar16 + 0x28) != local_158) goto LAB_00478d40;
                    /* try { // try from 00478c84 to 00478c9b has its CatchHandler @ 00478cd8 */
            FUN_0046d2c8(uVar23 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d",
                         1,0xff);
            goto LAB_00478c9c;
          }
          *(uint *)((long)puVar9 + 0x64c) = uVar14;
          uVar1 = *(uint *)(puVar9 + 0xca);
          if (*(uint *)(puVar9 + 0xca) <= uVar14) {
            uVar1 = uVar14;
          }
          *(uint *)(puVar9 + 0xca) = uVar1;
                    /* try { // try from 00478974 to 00478983 has its CatchHandler @ 00478cf4 */
          FUN_004844f8(puVar9,uVar23,uVar13,iVar6,1);
          uVar21 = *(ulong *)(lVar12 + 0x28);
          uVar15 = uVar21 - uVar20;
          if (uVar20 <= uVar21 && uVar15 != 0) {
            if (1 < uVar15) {
              uVar23 = 0;
              uVar20 = uVar20 + (uVar15 & 0xfffffffffffffffe);
              pcVar8 = (char *)((long)local_1b0 + lVar17);
              do {
                cVar4 = (char)uVar23 + (char)uVar13;
                uVar23 = uVar23 + 2;
                pcVar8[-0x38] = cVar4;
                *pcVar8 = cVar4 + '\x01';
                pcVar8 = pcVar8 + 0x70;
              } while ((uVar21 + lVar27 & 0xfffffffffffffffe) != uVar23);
              if (uVar15 == (uVar15 & 0xfffffffffffffffe)) goto LAB_00478908;
            }
            pcVar8 = (char *)((long)local_1b0 + uVar20 * 0x38 + 0x31);
            do {
              cVar4 = (char)uVar20;
              uVar20 = uVar20 + 1;
              *pcVar8 = (char)lVar27 + cVar4 + (char)uVar13;
              pcVar8 = pcVar8 + 0x38;
            } while (uVar21 != uVar20);
          }
        }
        else {
          piVar10 = local_1b0 + uVar20 * 0xe;
          if (*piVar10 == 0) {
            cVar4 = (char)piVar10[1];
            if ((char)piVar10[0xc] != -1) {
              cVar4 = (char)piVar10[0xc];
            }
            *(char *)((long)piVar10 + 0x31) = cVar4;
            FUN_0047b688(puVar9,uVar23,cVar4,0);
          }
          else {
                    /* try { // try from 00478a10 to 00478a77 has its CatchHandler @ 00478cf8 */
            iVar6 = FUN_0047c4fc(puVar9);
            if (iVar6 < 0) {
              iVar6 = *(int *)((long)puVar9 + 0x64c);
              uVar14 = iVar6 + 1;
              if (0xff < uVar14) goto LAB_00478c74;
              *(uint *)((long)puVar9 + 0x64c) = uVar14;
              uVar13 = *(uint *)(puVar9 + 0xca);
              if (*(uint *)(puVar9 + 0xca) <= uVar14) {
                uVar13 = uVar14;
              }
              *(uint *)(puVar9 + 0xca) = uVar13;
              iVar6 = FUN_0047fdcc(puVar9,uVar23,iVar6,0xff);
            }
            *(char *)((long)piVar10 + 0x31) = (char)iVar6;
          }
        }
LAB_00478908:
        uVar15 = *(ulong *)(lVar12 + 0x28);
        lVar27 = lVar27 + -1;
        lVar17 = lVar17 + 0x38;
        uVar20 = uVar19;
      } while (uVar19 < uVar15);
    }
    if (uVar15 < *(ulong *)(lVar12 + 0x38)) {
      do {
                    /* try { // try from 00478a90 to 00478a97 has its CatchHandler @ 00478d00 */
        FUN_00477288(puVar9,*(undefined8 *)(*(long *)(lVar12 + 0x30) + uVar15 * 8));
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ulong *)(lVar12 + 0x38));
    }
    piVar10 = local_1a8;
    piVar24 = local_1b0;
    if (local_1b0 != local_1a8) {
      uVar15 = 0;
      do {
        if (*piVar24 != 0) {
          if (0 < *(int *)((long)puVar9 + 0xc)) {
            FUN_00463160(*puVar9,piVar24[8] + 1);
          }
          if (uVar15 < *(ulong *)(lVar12 + 0x28)) {
            uVar11 = *(undefined8 *)(*(long *)(lVar12 + 0x20) + uVar15 * 8);
          }
          else {
            uVar11 = 0;
          }
                    /* try { // try from 00478ac4 to 00478b0b has its CatchHandler @ 00478d04 */
          FUN_00481348(puVar9,piVar24,*(undefined1 *)((long)piVar24 + 0x31),1,uVar11);
        }
        piVar5 = local_1a8;
        piVar24 = piVar24 + 0xe;
        uVar15 = uVar15 + 1;
      } while (piVar24 != piVar10);
      piVar10 = local_1b0;
      piVar24 = local_1a8;
      if (local_1b0 != local_1a8) {
        do {
          if (*piVar10 == 0) {
            if (*(char *)((long)piVar10 + 0x31) != (char)piVar10[1]) {
                    /* try { // try from 00478b58 to 00478b63 has its CatchHandler @ 00478cec */
              FUN_004624a4(*puVar9,6,(char)piVar10[1],*(char *)((long)piVar10 + 0x31),0);
            }
          }
          piVar10 = piVar10 + 0xe;
        } while (piVar10 != piVar5);
        piVar24 = local_1b0;
      }
    }
    if (piVar24 != (int *)0x0) {
      local_1a8 = piVar24;
      free(piVar24);
    }
  }
  auVar28._8_8_ = local_100;
  auVar28._0_8_ = puStack_f8;
  *(undefined4 *)((long)local_168 + 0x64c) = local_160;
  if (*(long *)(lVar16 + 0x28) == local_158) {
    return;
  }
LAB_00478d40:
  local_100 = auVar28._8_8_;
  puStack_f8 = auVar28._0_8_;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x00477c4c:
  if ((uVar21 & 1) == 0) goto LAB_00477d38;
  puVar22 = (ulong *)(lVar17 + uVar15 * 0x30);
  if (*puVar22 == uVar23) {
    if ((int)puVar22[1] != 0) {
      uVar15 = *(ulong *)(param_2 + 0x38);
      if (uVar15 == 0) goto LAB_00477d10;
      uVar21 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar15 >> 0x20) * -0x622015f714c7d297;
      uVar21 = (uVar15 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
      uVar20 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >> (uVar20 & 0x3f);
      uVar21 = *(ulong *)(lVar16 + (uVar20 >> 3 & 0x1ffffffffffffff8)) >> (uVar20 & 0x3f);
      goto joined_r0x00477cd0;
    }
    goto LAB_00477d38;
  }
  uVar15 = uVar15 + 1 & uVar19;
  uVar21 = *(ulong *)(lVar16 + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f);
  goto joined_r0x00477c4c;
joined_r0x00477cd0:
  if ((uVar21 & 1) == 0) goto LAB_00477d38;
  puVar22 = (ulong *)(lVar17 + uVar20 * 0x30);
  if (*puVar22 == uVar15) {
    if ((int)puVar22[1] != 0) goto LAB_00477d10;
    goto LAB_00477d38;
  }
  uVar20 = uVar20 + 1 & uVar19;
  uVar21 = *(ulong *)(lVar16 + (uVar20 >> 3 & 0x1ffffffffffffff8)) >> (uVar20 & 0x3f);
  goto joined_r0x00477cd0;
LAB_00477d10:
                    /* try { // try from 00477d28 to 00477d33 has its CatchHandler @ 00478188 */
  uVar15 = FUN_004881e4(param_1,param_2,DAT_008831d8,DAT_008831f8);
  if ((uVar15 & 1) != 0) goto LAB_0047811c;
  goto LAB_00477d38;
}

