// function: FUN_00482ea0
// address: 0x482ea0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00482ea0(undefined8 *param_1,long param_2,ulong param_3,uint param_4,ulong param_5)

{
  void *__s;
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong *puVar20;
  void *__src;
  long *plVar21;
  long lVar22;
  size_t __n;
  void *pvVar23;
  undefined8 unaff_x24;
  ulong uVar24;
  long *unaff_x25;
  long lVar25;
  byte bVar26;
  long lVar27;
  long lVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined **ppuStack_278;
  undefined8 uStack_270;
  undefined8 *puStack_268;
  void *pvStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  void *pvStack_248;
  long lStack_240;
  ulong uStack_238;
  byte bStack_230;
  long lStack_228;
  undefined1 *puStack_220;
  code *pcStack_218;
  long lStack_210;
  long lStack_208;
  ulong uStack_200;
  long *plStack_1f8;
  ulong uStack_1f0;
  long lStack_1e8;
  long lStack_1e0;
  size_t sStack_1d8;
  void *pvStack_1d0;
  undefined8 *puStack_1c8;
  undefined1 *puStack_1c0;
  code *pcStack_1b8;
  undefined1 *puStack_1b0;
  code *pcStack_1a8;
  long *plStack_1a0;
  ulong uStack_190;
  undefined1 auStack_188 [16];
  ulong uStack_178;
  undefined8 *puStack_170;
  undefined8 *puStack_168;
  undefined1 *puStack_160;
  code *pcStack_158;
  undefined1 **ppuStack_150;
  code *pcStack_148;
  ulong uStack_140;
  ulong uStack_138;
  void *pvStack_130;
  long lStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  long local_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulong uStack_88;
  ulong local_80;
  long *plStack_78;
  long local_70;
  undefined8 uStack_68;
  
  plVar21 = (long *)(param_3 & 0xffffffff);
  if (param_1[0x2e] != 0) {
    uVar16 = *(ulong *)(param_2 + 0x20);
    uVar18 = ((ulong)(uint)((int)uVar16 << 3) + 8 ^ uVar16 >> 0x20) * -0x622015f714c7d297;
    uVar18 = (uVar16 >> 0x20 ^ uVar18 >> 0x2f ^ uVar18) * -0x622015f714c7d297;
    uVar18 = (uVar18 ^ uVar18 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
    if ((*(ulong *)(param_1[0x2c] + (uVar18 >> 3 & 0x1ffffffffffffff8)) >> (uVar18 & 0x3f) & 1) != 0
       ) {
      do {
        puVar20 = (ulong *)(param_1[0x29] + uVar18 * 0x30);
        if (*puVar20 == uVar16) {
          if (1 < (uint)puVar20[1]) {
            if ((uint)puVar20[1] == 2) {
              bVar26 = (byte)puVar20[2];
            }
            else {
              bVar26 = 1;
            }
            goto LAB_00482f90;
          }
          break;
        }
        uVar18 = uVar18 + 1 & param_1[0x2d] - 1;
      } while ((*(ulong *)(param_1[0x2c] + (uVar18 >> 3 & 0x1ffffffffffffff8)) >> (uVar18 & 0x3f) &
               1) != 0);
    }
  }
  bVar26 = 0;
LAB_00482f90:
  uVar3 = *(uint *)((long)param_1 + 0x64c);
  uVar16 = (ulong)uVar3;
  uVar6 = uVar3 + 1;
  if (uVar6 < 0x100) {
    lVar25 = param_1[0xd1];
    lVar27 = param_1[0xd0];
    *(uint *)((long)param_1 + 0x64c) = uVar6;
    uVar2 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar6) {
      uVar2 = uVar6;
    }
    *(uint *)(param_1 + 0xca) = uVar2;
                    /* try { // try from 00482fc0 to 0048304f has its CatchHandler @ 00483134 */
    uVar5 = FUN_0046337c(*param_1);
    FUN_0047b688(param_1,*(undefined8 *)(param_2 + 0x20),uVar3,1);
    FUN_004720f0(param_1,*(undefined8 *)(param_2 + 0x48),uVar16,uVar5);
    if ((bVar26 & 1) == 0) {
      unaff_x24 = FUN_00462ae4(*param_1);
      FUN_00462648(*param_1,0x1a,uVar3,0);
    }
    else {
      unaff_x24 = 0;
    }
    FUN_0047b688(param_1,*(undefined8 *)(param_2 + 0x30),plVar21,param_4 & 1);
    lVar25 = lVar25 - lVar27 >> 3;
    FUN_004738e0(param_1,lVar25);
    FUN_00473a08(param_1,lVar25);
    *(uint *)((long)param_1 + 0x64c) = uVar3;
    if ((bVar26 & 1) != 0) {
      return;
    }
    uVar16 = FUN_00462ae4(*param_1);
    FUN_00462648(*param_1,0x17,0,0);
    unaff_x25 = (long *)FUN_00462ae4(*param_1);
    uVar18 = (ulong)(param_4 & 1);
    FUN_0047b688(param_1,*(undefined8 *)(param_2 + 0x40),plVar21);
    plVar21 = (long *)FUN_00462ae4(*param_1);
    plVar9 = unaff_x25;
    uVar7 = FUN_00462af4(*param_1,unaff_x24);
    if (((uVar7 & 1) != 0) &&
       (plVar9 = plVar21, uVar7 = FUN_00462af4(*param_1,uVar16), (uVar7 & 1) != 0)) {
      return;
    }
  }
  else {
                    /* try { // try from 00483104 to 0048311b has its CatchHandler @ 0048312c */
    plVar9 = (long *)0x1;
    uVar18 = 0xff;
    FUN_0046d2c8(param_2 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d");
  }
  FUN_0046d2c8(param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
                    /* catch() { ... } // from try @ 00483104 with catch @ 0048312c */
  *(int *)((long)param_1 + 0x64c) = (int)uVar16;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00482fc0 with catch @ 00483134 */
  *(int *)((long)param_1 + 0x64c) = (int)uVar16;
  auVar29 = FUN_0085cbfc();
  uVar7 = auVar29._8_8_;
  auVar29._0_8_ = auVar29._0_8_;
  uStack_98 = 0x48313c;
  pvVar23 = (void *)(uVar7 & 0xffffffff);
  local_a0 = (undefined1 *)((long)register0x00000008 + -0x60);
  local_90 = unaff_x24;
  uStack_88 = uVar16;
  local_80 = (ulong)param_4;
  plStack_78 = plVar21;
  local_70 = param_2;
  uStack_68 = param_1;
  uVar6 = FUN_00473e7c(auVar29._0_8_,uVar18);
  if (uVar6 < 0x100) {
    uVar5 = 0x2f;
    if ((uVar7 & 1) == 0) {
      uVar5 = 0x30;
    }
    FUN_004624a4(*auVar29._0_8_,uVar5,param_5 & 0xffffffff,(ulong)plVar9 & 0xffffffff,uVar6);
    return;
  }
  uVar5 = *(undefined4 *)((long)auVar29._0_8_ + 0x64c);
                    /* try { // try from 004831a8 to 0048323f has its CatchHandler @ 00483240 */
  uVar6 = FUN_0047c4fc(auVar29._0_8_,uVar18);
  puVar13 = (undefined8 *)(ulong)uVar6;
  if (-1 < (int)uVar6) {
LAB_004831f4:
    uVar15 = 0x2d;
    if ((uVar7 & 1) == 0) {
      uVar15 = 0x2e;
    }
    FUN_004624a4(*auVar29._0_8_,uVar15,param_5 & 0xffffffff,(ulong)plVar9 & 0xffffffff,puVar13);
    *(undefined4 *)((long)auVar29._0_8_ + 0x64c) = uVar5;
    return;
  }
  iVar4 = *(int *)((long)auVar29._0_8_ + 0x64c);
  uVar6 = iVar4 + 1;
  if (uVar6 < 0x100) {
    *(uint *)((long)auVar29._0_8_ + 0x64c) = uVar6;
    uVar3 = *(uint *)(auVar29._0_8_ + 0xca);
    if (*(uint *)(auVar29._0_8_ + 0xca) <= uVar6) {
      uVar3 = uVar6;
    }
    *(uint *)(auVar29._0_8_ + 0xca) = uVar3;
    uVar16 = FUN_0047fdcc(auVar29._0_8_,uVar18,iVar4,0xff);
    puVar13 = (undefined8 *)(uVar16 & 0xffffffff);
    goto LAB_004831f4;
  }
  uVar16 = 1;
  puVar11 = (undefined8 *)0xff;
  FUN_0046d2c8(uVar18 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d");
                    /* catch() { ... } // from try @ 004831a8 with catch @ 00483240 */
  *(undefined4 *)((long)auVar29._0_8_ + 0x64c) = uVar5;
  auVar29 = FUN_0085cbfc();
  lVar25 = auVar29._8_8_;
  auVar29._0_8_ = auVar29._0_8_;
  uStack_f8 = 0x483248;
  if (auVar29._0_8_[0x2e] != 0) {
    uVar7 = *(ulong *)(lVar25 + 0x20);
    uVar19 = ((ulong)(uint)((int)uVar7 << 3) + 8 ^ uVar7 >> 0x20) * -0x622015f714c7d297;
    uVar19 = (uVar7 >> 0x20 ^ uVar19 >> 0x2f ^ uVar19) * -0x622015f714c7d297;
    uVar19 = (uVar19 ^ uVar19 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(auVar29._0_8_ + 0x2f) & 0x3f);
    if ((*(ulong *)(auVar29._0_8_[0x2c] + (uVar19 >> 3 & 0x1ffffffffffffff8)) >> (uVar19 & 0x3f) & 1
        ) != 0) {
      do {
        puVar20 = (ulong *)(auVar29._0_8_[0x29] + uVar19 * 0x30);
        if (*puVar20 == uVar7) {
          if ((int)puVar20[1] == 1) {
            return;
          }
          if (((int)puVar20[1] == 2) && ((char)puVar20[2] == '\0')) {
            return;
          }
          break;
        }
        uVar19 = uVar19 + 1 & auVar29._0_8_[0x2d] - 1;
      } while ((*(ulong *)(auVar29._0_8_[0x2c] + (uVar19 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar19 & 0x3f) & 1) != 0);
    }
  }
  plVar21 = (long *)auVar29._0_8_[0xfb];
  uVar6 = *(uint *)((long)auVar29._0_8_ + 0x64c);
  uVar7 = (ulong)uVar6;
  lVar28 = auVar29._0_8_[0xf8];
  lVar27 = auVar29._0_8_[0xf7];
  lVar22 = (long)(auVar29._0_8_[0xd1] - auVar29._0_8_[0xd0]) >> 3;
  if (plVar21 < (long *)auVar29._0_8_[0xfc]) {
    *plVar21 = lVar22;
    plVar21[1] = lVar22;
    unaff_x25 = plVar21 + 3;
    plVar21[2] = 0;
    uVar19 = uVar7;
    local_100 = (undefined1 *)&local_a0;
LAB_0048346c:
    uVar3 = (int)uVar19 + 1;
    auVar29._0_8_[0xfb] = unaff_x25;
    *(undefined1 *)(auVar29._0_8_ + 0xcc) = 1;
    if (uVar3 < 0x100) {
      *(uint *)((long)auVar29._0_8_ + 0x64c) = uVar3;
      uVar2 = *(uint *)(auVar29._0_8_ + 0xca);
      if (*(uint *)(auVar29._0_8_ + 0xca) <= uVar3) {
        uVar2 = uVar3;
      }
      *(uint *)(auVar29._0_8_ + 0xca) = uVar2;
                    /* try { // try from 0048349c to 0048349f has its CatchHandler @ 00483654 */
      uVar5 = FUN_0046337c(*auVar29._0_8_);
                    /* try { // try from 004834a8 to 004834d7 has its CatchHandler @ 00483674 */
      pvVar23 = (void *)FUN_00462ae4(*auVar29._0_8_);
      FUN_0047b688(auVar29._0_8_,*(undefined8 *)(lVar25 + 0x20),uVar19,1);
      FUN_004720f0(auVar29._0_8_,*(undefined8 *)(lVar25 + 0x48),uVar19,uVar5);
                    /* try { // try from 004834dc to 0048351b has its CatchHandler @ 0048367c */
      uVar18 = FUN_00462ae4(*auVar29._0_8_);
      FUN_00462648(*auVar29._0_8_,0x1a,uVar19,0);
      FUN_00472670(auVar29._0_8_,*(undefined8 *)(lVar25 + 0x28));
      FUN_004738e0(auVar29._0_8_,lVar22);
      FUN_00473a08(auVar29._0_8_,lVar22);
                    /* try { // try from 00483520 to 00483523 has its CatchHandler @ 0048364c */
      lVar22 = FUN_00462ae4(*auVar29._0_8_);
                    /* try { // try from 0048352c to 00483567 has its CatchHandler @ 0048366c */
      uVar19 = FUN_00462ae4(*auVar29._0_8_);
      if (0 < *(int *)((long)auVar29._0_8_ + 0xc)) {
        FUN_00463160(*auVar29._0_8_,*(int *)(*(long *)(lVar25 + 0x20) + 0xc) + 1);
      }
      FUN_00462648(*auVar29._0_8_,0x18,0,0);
                    /* try { // try from 0048356c to 0048362b has its CatchHandler @ 00483684 */
      unaff_x25 = (long *)FUN_00462ae4(*auVar29._0_8_);
      uVar16 = FUN_00462af4(*auVar29._0_8_,uVar19,pvVar23);
      if (((uVar16 & 1) != 0) &&
         (uVar16 = FUN_00462af4(*auVar29._0_8_,uVar18,unaff_x25), (uVar16 & 1) != 0)) {
        uVar18 = lVar28 - lVar27 >> 4;
        FUN_0048368c(auVar29._0_8_,lVar25,uVar18,unaff_x25,lVar22);
        uVar16 = (long)(auVar29._0_8_[0xf8] - auVar29._0_8_[0xf7]) >> 4;
        if (uVar18 < uVar16 || uVar18 - uVar16 == 0) {
          if (uVar18 < uVar16) {
            auVar29._0_8_[0xf8] = auVar29._0_8_[0xf7] + (lVar28 - lVar27);
          }
        }
        else {
          FUN_00483768(auVar29._0_8_ + 0xf7,uVar18 - uVar16);
        }
        *(uint *)((long)auVar29._0_8_ + 0x64c) = uVar6;
        auVar29._0_8_[0xfb] = auVar29._0_8_[0xfb] + -0x18;
        return;
      }
      FUN_0046d2c8(lVar25 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
    }
                    /* try { // try from 0048362c to 00483643 has its CatchHandler @ 0048365c */
    uVar16 = 1;
    puVar11 = (undefined8 *)0xff;
    FUN_0046d2c8(lVar25 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d");
  }
  else {
    pvVar23 = (void *)auVar29._0_8_[0xfa];
    uVar18 = (long)plVar21 - (long)pvVar23;
    uVar19 = ((long)uVar18 >> 3) * -0x5555555555555555;
    plVar21 = (long *)(uVar19 + 1);
    local_100 = (undefined1 *)&local_a0;
    if (plVar21 < (long *)0xaaaaaaaaaaaaaab) {
      lVar17 = (long)auVar29._0_8_[0xfc] - (long)pvVar23 >> 3;
      unaff_x25 = (long *)(lVar17 * 0x5555555555555556);
      if (unaff_x25 <= plVar21) {
        unaff_x25 = plVar21;
      }
      if (0x555555555555554 < (ulong)(lVar17 * -0x5555555555555555)) {
        unaff_x25 = (long *)0xaaaaaaaaaaaaaaa;
      }
      local_108 = lVar27;
      if (unaff_x25 == (long *)0x0) {
        lVar27 = 0;
        local_100 = (undefined1 *)&local_a0;
      }
      else {
        local_100 = (undefined1 *)&local_a0;
        if ((long *)0xaaaaaaaaaaaaaaa < unaff_x25) goto LAB_00483648;
        local_100 = (undefined1 *)&local_a0;
                    /* try { // try from 004833f4 to 004833f7 has its CatchHandler @ 00483664 */
        lVar27 = FUN_00860984((long)unaff_x25 * 0x18);
      }
      plVar21 = (long *)(lVar27 + ((long)uVar18 >> 3) * 8);
      lVar17 = (long)unaff_x25 * 0x18;
      *plVar21 = lVar22;
      plVar21[1] = lVar22;
      unaff_x25 = plVar21 + 3;
      plVar21[2] = 0;
      memcpy((void *)((long)plVar21 - uVar18),pvVar23,uVar18);
      auVar29._0_8_[0xfa] = (void *)((long)plVar21 - uVar18);
      auVar29._0_8_[0xfb] = unaff_x25;
      auVar29._0_8_[0xfc] = lVar27 + lVar17;
      if (pvVar23 == (void *)0x0) {
        uVar19 = uVar7;
      }
      else {
        free(pvVar23);
        uVar19 = (ulong)*(uint *)((long)auVar29._0_8_ + 0x64c);
      }
      lVar27 = local_108;
      goto LAB_0048346c;
    }
  }
                    /* try { // try from 00483644 to 0048364b has its CatchHandler @ 00483664 */
  FUN_00483754();
LAB_00483648:
  FUN_00266a44();
                    /* catch() { ... } // from try @ 00483520 with catch @ 0048364c */
  *(uint *)((long)auVar29._0_8_ + 0x64c) = uVar6;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0048349c with catch @ 00483654 */
  *(uint *)((long)auVar29._0_8_ + 0x64c) = uVar6;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0048362c with catch @ 0048365c */
  *(uint *)((long)auVar29._0_8_ + 0x64c) = uVar6;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004833f4 with catch @ 00483664
                       catch() { ... } // from try @ 00483644 with catch @ 00483664 */
  *(uint *)((long)auVar29._0_8_ + 0x64c) = uVar6;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0048352c with catch @ 0048366c */
  *(uint *)((long)auVar29._0_8_ + 0x64c) = uVar6;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004834a8 with catch @ 00483674 */
  *(uint *)((long)auVar29._0_8_ + 0x64c) = uVar6;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004834dc with catch @ 0048367c */
  *(uint *)((long)auVar29._0_8_ + 0x64c) = uVar6;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0048356c with catch @ 00483684 */
  *(uint *)((long)auVar29._0_8_ + 0x64c) = uVar6;
  auVar30 = FUN_0085cbfc();
  lVar25 = auVar30._8_8_;
  auVar29._0_8_ = auVar30._0_8_;
  pcStack_148 = FUN_0048368c;
  lVar17 = auVar29._0_8_[0xf7];
  if (uVar16 < (ulong)(auVar29._0_8_[0xf8] - lVar17 >> 4)) {
    uVar24 = uVar16 << 4;
    puVar12 = puVar11;
    puVar14 = puVar13;
    ppuStack_150 = &local_100;
    uStack_140 = uVar19;
    uStack_138 = uVar18;
    pvStack_130 = pvVar23;
    lStack_128 = lVar22;
    do {
      uStack_120 = auVar29._8_8_;
      uStack_118 = auVar29._0_8_;
      if (*(int *)(lVar17 + uVar24) == 1) {
        puVar10 = puVar13;
        uVar18 = FUN_00462af4(*auVar29._0_8_,*(undefined8 *)(lVar17 + uVar24 + 8));
        auVar29._8_8_ = uStack_120;
        auVar29._0_8_ = uStack_118;
joined_r0x004836e4:
        if ((uVar18 & 1) == 0) {
          FUN_0046d2c8(lVar25 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
          pcStack_158 = FUN_00483754;
          puStack_160 = (undefined1 *)&ppuStack_150;
          auVar29 = FUN_001f47d0("vector");
          uVar18 = auVar29._8_8_;
          auVar29._0_8_ = auVar29._0_8_;
          pcStack_1a8 = FUN_00483768;
          pvVar23 = (void *)auVar29._0_8_[1];
          plStack_1a0 = unaff_x25;
          uStack_190 = uVar24;
          uStack_178 = uVar16;
          puStack_170 = puVar11;
          puStack_168 = puVar13;
          auStack_188 = auVar30;
          if ((ulong)(auVar29._0_8_[2] - (long)pvVar23 >> 4) < uVar18) {
            __src = (void *)*auVar29._0_8_;
            __n = (long)pvVar23 - (long)__src;
            lVar22 = (long)__n >> 4;
            uVar16 = lVar22 + uVar18;
            if (uVar16 >> 0x3c != 0) {
              puStack_1b0 = (undefined1 *)&puStack_160;
              FUN_00483894(auVar29._0_8_);
              uStack_1f0 = uVar24;
LAB_00483890:
              FUN_00266a44();
              pcStack_1b8 = FUN_00483894;
              puStack_1c0 = (undefined1 *)&puStack_1b0;
              auVar29 = FUN_001f47d0("vector");
              uStack_270 = auVar29._0_8_;
              pcStack_218 = FUN_004838a8;
              lVar17 = tpidr_el0;
              lStack_228 = *(long *)(lVar17 + 0x28);
              ppuStack_278 = &PTR_FUN_0086b7c8;
              pvStack_260 = (void *)0x0;
              puStack_268 = (undefined8 *)0x0;
              uStack_250 = 0;
              uStack_258 = 0;
              lStack_240 = 0;
              pvStack_248 = (void *)0x0;
              uStack_238 = 0;
              bStack_230 = 0x40;
              puStack_220 = (undefined1 *)&puStack_1c0;
              lStack_210 = lVar27;
              lStack_208 = lVar28;
              uStack_200 = uVar7;
              plStack_1f8 = unaff_x25;
              lStack_1e8 = lVar22;
              lStack_1e0 = lVar25;
              sStack_1d8 = __n;
              pvStack_1d0 = __src;
              puStack_1c8 = auVar29._0_8_;
              if (puVar14 < (undefined8 *)puVar12[5]) {
                puStack_220 = (undefined1 *)&puStack_1c0;
                do {
                  lVar25 = *(long *)(puVar12[4] + (long)puVar14 * 8);
                  iVar4 = *(int *)(lVar25 + 8);
                  if (lVar25 == 0 || iVar4 != DAT_00880eb8) {
                    if ((lVar25 == 0) || (iVar4 != DAT_00880f18)) {
                      if ((lVar25 != 0) &&
                         ((iVar4 == DAT_00880f68 && (*(int *)(lVar25 + 0x40) != 0)))) {
                        FUN_00483c28(&pvStack_260,lVar25 + 0x20);
                      }
                    }
                    else {
                      FUN_00483c28(&pvStack_260,lVar25 + 0x20);
                    }
                  }
                  else if (*(long *)(lVar25 + 0x28) != 0) {
                    puVar20 = *(ulong **)(lVar25 + 0x20);
                    puVar1 = puVar20 + *(long *)(lVar25 + 0x28);
                    do {
                      uVar18 = *puVar20;
                      uVar16 = uVar18 >> 0x20;
                      if ((ulong)(lStack_240 * 3) >> 2 <= uStack_238) {
                        if ((uStack_238 != 0) &&
                           (uVar7 = ((ulong)(uint)((int)uVar18 << 3) + 8 ^ uVar16) *
                                    -0x622015f714c7d297,
                           uVar7 = (uVar16 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297,
                           uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >>
                                   ((ulong)bStack_230 & 0x3f),
                           (*(ulong *)((long)pvStack_248 + (uVar7 >> 3 & 0x1ffffffffffffff8)) >>
                            (uVar7 & 0x3f) & 1) != 0)) {
                          do {
                            if (*(ulong *)((long)pvStack_260 + uVar7 * 8) == uVar18)
                            goto LAB_00483aa4;
                            uVar7 = uVar7 + 1 & lStack_240 - 1U;
                          } while ((*(ulong *)((long)pvStack_248 + (uVar7 >> 3 & 0x1ffffffffffffff8)
                                              ) >> (uVar7 & 0x3f) & 1) != 0);
                        }
                        FUN_004840f4(&pvStack_260);
                      }
LAB_00483aa4:
                      uVar7 = ((ulong)(uint)((int)uVar18 << 3) + 8 ^ uVar16) * -0x622015f714c7d297;
                      uVar16 = (uVar16 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
                      uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x6b622cb0470b6a63 >>
                               ((ulong)bStack_230 & 0x3f);
                      uVar7 = uVar16 >> 6;
                      uVar24 = 1L << (uVar16 & 0x3f);
                      uVar19 = *(ulong *)((long)pvStack_248 + uVar7 * 8);
                      if ((uVar24 & uVar19) != 0) {
                        do {
                          if (*(ulong *)((long)pvStack_260 + uVar16 * 8) == uVar18)
                          goto LAB_004839fc;
                          uVar16 = uVar16 + 1 & lStack_240 - 1U;
                          uVar7 = uVar16 >> 6;
                          uVar24 = 1L << (uVar16 & 0x3f);
                          uVar19 = *(ulong *)((long)pvStack_248 + uVar7 * 8);
                        } while ((uVar19 & uVar24) != 0);
                      }
                      *(ulong *)((long)pvStack_248 + uVar7 * 8) = uVar19 | uVar24;
                      *(ulong *)((long)pvStack_260 + uVar16 * 8) = uVar18;
                      uStack_238 = uStack_238 + 1;
LAB_004839fc:
                      puVar20 = puVar20 + 1;
                    } while (puVar20 != puVar1);
                  }
                  puVar14 = (undefined8 *)((long)puVar14 + 1);
                } while (puVar14 < (undefined8 *)puVar12[5]);
              }
              (**(code **)*puVar10)(puVar10,&ppuStack_278);
              if (puStack_268 == (undefined8 *)0x0) {
                ppuStack_278 = &PTR_FUN_0086b7c8;
                if (pvStack_260 != (void *)0x0) {
                  free(pvStack_260);
                  pvStack_260 = (void *)0x0;
                  free(pvStack_248);
                  uStack_258 = 0;
                  uStack_250 = 0;
                  pvStack_248 = (void *)0x0;
                  free((void *)0x0);
                  lStack_240 = 0;
                  bStack_230 = 0x40;
                }
                free(pvStack_248);
                if (*(long *)(lVar17 + 0x28) == lStack_228) {
                  return;
                }
              }
              else if (*(long *)(lVar17 + 0x28) == lStack_228) {
                uVar8 = FUN_0046d2c8((long)puVar10 + 0xc,
                                     "Local %s used in the repeat..until condition is undefined because continue statement on line %d jumps over it"
                                     ,*puStack_268,*(int *)(auVar29._8_8_ + 0xc) + 1);
                FUN_00483db0(&ppuStack_278);
                if (*(long *)(lVar17 + 0x28) == lStack_228) {
                  FUN_0085cbfc(uVar8);
                }
              }
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            uVar24 = auVar29._0_8_[2] - (long)__src;
            uVar19 = (long)uVar24 >> 3;
            if (uVar19 <= uVar16) {
              uVar19 = uVar16;
            }
            if (0x7fffffffffffffef < uVar24) {
              uVar19 = 0xfffffffffffffff;
            }
            if (uVar19 == 0) {
              pvVar23 = (void *)0x0;
              puStack_1b0 = (undefined1 *)&puStack_160;
            }
            else {
              uStack_1f0 = uVar19;
              puStack_1b0 = (undefined1 *)&puStack_160;
              if (uVar19 >> 0x3c != 0) goto LAB_00483890;
              puStack_1b0 = (undefined1 *)&puStack_160;
              pvVar23 = (void *)FUN_00860984(uVar19 << 4);
              auVar30 = auStack_188;
            }
            __s = (void *)((long)pvVar23 + lVar22 * 0x10);
            auStack_188 = auVar30;
            memset(__s,0,uVar18 * 0x10);
            memcpy(pvVar23,__src,__n);
            *auVar29._0_8_ = pvVar23;
            auVar29._0_8_[1] = (void *)((long)__s + uVar18 * 0x10);
            auVar29._0_8_[2] = (void *)((long)pvVar23 + uVar19 * 0x10);
            if (__src != (void *)0x0) {
              free(__src);
              return;
            }
          }
          else {
            if (uVar18 != 0) {
              puStack_1b0 = (undefined1 *)&puStack_160;
              memset(pvVar23,0,uVar18 * 0x10);
              pvVar23 = (void *)((long)pvVar23 + uVar18 * 0x10);
            }
            auVar29._0_8_[1] = pvVar23;
          }
          return;
        }
      }
      else if (*(int *)(lVar17 + uVar24) == 0) {
        puVar10 = puVar11;
        uVar18 = FUN_00462af4(*auVar29._0_8_,*(undefined8 *)(lVar17 + uVar24 + 8));
        auVar29._8_8_ = uStack_120;
        auVar29._0_8_ = uStack_118;
        goto joined_r0x004836e4;
      }
      lVar17 = auVar29._0_8_[0xf7];
      uVar16 = uVar16 + 1;
      uVar24 = uVar24 + 0x10;
    } while (uVar16 < (ulong)(auVar29._0_8_[0xf8] - lVar17 >> 4));
  }
  return;
}

