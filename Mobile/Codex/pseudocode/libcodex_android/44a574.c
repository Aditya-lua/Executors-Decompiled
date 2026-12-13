// function: FUN_0044a574
// address: 0x44a574
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044a574(long param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  long *plVar5;
  size_t sVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  void *pvVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 uVar18;
  uint *puVar19;
  undefined4 uVar20;
  char *pcVar21;
  undefined8 uVar22;
  void *pvVar23;
  undefined8 *puVar24;
  ulong uVar25;
  uint uVar26;
  ulong uVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  long lStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  long lStack_1b8;
  undefined1 local_1a8 [16];
  long lStack_198;
  undefined8 *local_190;
  long lStack_188;
  long local_180;
  ulong uStack_178;
  undefined8 local_170;
  uint uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  long local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  long *local_138;
  long local_130;
  ulong local_128;
  int local_11c;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 local_f8 [16];
  undefined1 local_e8;
  undefined1 local_e4 [16];
  undefined1 local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined4 local_9c;
  long *local_90;
  size_t sStack_88;
  long local_80;
  long local_78;
  
  bVar3 = DAT_00882ee0;
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  puVar19 = (uint *)(param_1 + 0x90);
  uVar2 = *puVar19;
  if (*(long *)(param_3 + 8) == 0) {
    if (uVar2 == 299) goto LAB_0044a634;
    if ((((uVar2 != 0x119) && ((DAT_00882ee0 & 1) != 0)) ||
        (*(char **)(param_1 + 0xa8) == (char *)0x0)) ||
       (iVar7 = strcmp(*(char **)(param_1 + 0xa8),"extern"), iVar7 != 0)) {
      if (uVar2 == 0x119) {
        pvStack_c0 = *(void **)(param_1 + 0x9c);
        uVar8 = *(undefined8 *)(param_1 + 0xa8);
        uStack_c8 = (uint)*(undefined8 *)(param_1 + 0x94);
        uStack_c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x94) >> 0x20);
        FUN_00443ca4(param_1);
        local_d0 = (uint)uVar8;
        uStack_cc = (undefined4)((ulong)uVar8 >> 0x20);
        local_b8 = CONCAT71(local_b8._1_7_,1);
        if (*(int *)(param_1 + 0x90) == 0x3a) {
          FUN_00443ca4(param_1);
        }
        else {
          FUN_0045b1a8(param_1,0x3a,"global variable declaration");
        }
        uVar8 = 0;
        uVar20 = *(undefined4 *)(param_1 + 0x124);
        uStack_168 = (uint)*(undefined8 *)(param_1 + 0x9c);
        iStack_164 = (int)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
        local_170._0_4_ = (uint)*(undefined8 *)(param_1 + 0x94);
        local_170._4_4_ = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x94) >> 0x20);
        if ((*(int *)(param_1 + 0x90) != 0x26) && (*(int *)(param_1 + 0x90) != 0x7c)) {
          uVar8 = FUN_00455e8c(param_1,0,1);
          *(undefined4 *)(param_1 + 0x124) = uVar20;
        }
        lVar15 = FUN_004533f8(param_1,uVar8,&local_170);
        *(undefined4 *)(param_1 + 0x124) = uVar20;
        local_170._0_4_ = (uint)*param_2;
        local_170._4_4_ = (undefined4)((ulong)*param_2 >> 0x20);
        uStack_168 = (uint)*(undefined8 *)(lVar15 + 0x14);
        iStack_164 = (int)((ulong)*(undefined8 *)(lVar15 + 0x14) >> 0x20);
        uVar8 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x40);
        FUN_0043a350(uVar8,&local_170,&local_d0,&uStack_c8,lVar15);
      }
      else {
        FUN_0045ad0c(param_1,"global variable name");
        local_d0 = 0;
        uStack_cc = 0;
        uStack_c8 = 0;
        uStack_c4 = 0;
        local_170._0_4_ = 0;
        local_170._4_4_ = 0;
        uStack_168 = 0;
        iStack_164 = 0;
        uVar8 = FUN_00449cc8(param_1,param_2,&local_d0,&local_170,
                             "declare must be followed by an identifier, \'function\', or \'extern type\'"
                            );
      }
      goto LAB_0044ac10;
    }
    FUN_00443ca4(param_1);
    if ((bVar3 != 0) && (*puVar19 != 0x119)) {
      local_170._0_4_ = 0;
      local_170._4_4_ = 0;
      uStack_168 = 0;
      iStack_164 = 0;
      local_110 = 0;
      local_108 = 0;
      FUN_0043c368(&local_d0,puVar19);
      pvVar23 = pvStack_c0;
      if ((local_d0 & 1) == 0) {
        pvVar23 = (void *)((long)&local_d0 + 1);
      }
                    /* try { // try from 0044ad00 to 0044ad1b has its CatchHandler @ 0044b434 */
      uVar8 = FUN_00449cc8(param_1,param_1 + 0x94,&local_170,&local_110,
                           "Expected `type` keyword after `extern`, but got %s instead",pvVar23);
      goto LAB_0044a60c;
    }
    pcVar21 = *(char **)(param_1 + 0xa8);
    if ((pcVar21 == (char *)0x0) || (iVar7 = strcmp(pcVar21,"type"), iVar7 != 0)) {
      local_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      local_170._0_4_ = 0;
      local_170._4_4_ = 0;
      uStack_168 = 0;
      iStack_164 = 0;
      uVar8 = FUN_00449cc8(param_1,param_1 + 0x94,&local_d0,&local_170,
                           "Expected `type` keyword after `extern`, but got %s instead",pcVar21);
      goto LAB_0044ac10;
    }
    FUN_00443ca4(param_1);
    puVar24 = (undefined8 *)(param_1 + 0x94);
    uVar8 = *puVar24;
    if (*(int *)(param_1 + 0x90) == 0x119) {
      uStack_100 = *(undefined8 *)(param_1 + 0x9c);
      local_108 = *puVar24;
      local_110 = *(undefined8 *)(param_1 + 0xa8);
      FUN_00443ca4(param_1);
    }
    else {
      FUN_0045ad0c(param_1,"type name");
      local_108 = *(undefined8 *)(param_1 + 0x94);
      local_110 = *(undefined8 *)(param_1 + 0x138);
      uStack_100 = local_108;
    }
    bVar3 = DAT_00882ee0;
    if ((DAT_00882ee0 == 0) || (*puVar19 == 0x119)) {
      if ((*(char **)(param_1 + 0xa8) == (char *)0x0) ||
         (iVar7 = strcmp(*(char **)(param_1 + 0xa8),"extends"), iVar7 != 0)) {
        local_208 = 0;
        local_210 = 0;
      }
      else {
        FUN_00443ca4(param_1);
        FUN_0044d62c(&local_d0,param_1,"supertype name");
        local_208 = CONCAT44(uStack_cc,local_d0);
        local_210 = 1;
        bVar3 = DAT_00882ee0;
      }
      if ((bVar3 != 0) && (*puVar19 != 0x119)) goto LAB_0044ae34;
      pcVar21 = *(char **)(param_1 + 0xa8);
      if ((pcVar21 == (char *)0x0) || (iVar7 = strcmp(pcVar21,"with"), iVar7 != 0)) {
        FUN_0044c204(param_1,puVar24,
                     "Expected `with` keyword before listing properties of the external type, but got %s instead"
                     ,pcVar21);
      }
      else {
        FUN_00443ca4(param_1);
      }
    }
    else {
      local_208 = 0;
      local_210 = 0;
LAB_0044ae34:
      FUN_0043c368(&local_d0,puVar19);
      pvVar23 = pvStack_c0;
      if ((local_d0 & 1) == 0) {
        pvVar23 = (void *)((long)&local_d0 + 1);
      }
                    /* try { // try from 0044ae54 to 0044ae67 has its CatchHandler @ 0044b414 */
      FUN_0044c204(param_1,puVar24,
                   "Expected `with` keyword before listing properties of the external type, but got %s instead"
                   ,pvVar23);
      if ((local_d0 & 1) != 0) {
        free(pvStack_c0);
      }
    }
    lVar15 = 0;
    local_138 = (long *)(param_1 + 0x390);
    local_128 = 0;
    local_130 = (*(long *)(param_1 + 0x398) - *(long *)(param_1 + 0x390) >> 3) * 0x6db6db6db6db6db7;
    uVar2 = *(uint *)(param_1 + 0x90);
    if (uVar2 != 0x128) {
      lVar15 = 0;
      do {
        local_1a8._0_8_ = 0;
        local_1a8._8_8_ = 0;
        auVar32 = ZEXT816(0);
        if ((uVar2 & 0xfffffffe) == 0x11c) {
                    /* try { // try from 0044afb8 to 0044afc3 has its CatchHandler @ 0044b444 */
          auVar32 = FUN_0044e95c(param_1,0);
          if (*puVar19 != 299) {
            local_170._0_4_ = 0;
            local_170._4_4_ = 0;
            uStack_168 = 0;
            iStack_164 = 0;
            local_90 = (long *)0x0;
            sStack_88 = 0;
                    /* try { // try from 0044b358 to 0044b367 has its CatchHandler @ 0044b3f4 */
            local_1a8 = auVar32;
            FUN_0043c368(&local_d0,puVar19);
            pvVar23 = pvStack_c0;
            if ((local_d0 & 1) == 0) {
              pvVar23 = (void *)((long)&local_d0 + 1);
            }
                    /* try { // try from 0044b378 to 0044b393 has its CatchHandler @ 0044b3dc */
            uVar8 = FUN_00449cc8(param_1,puVar24,&local_170,&local_90,
                                 "Expected a method type declaration after attribute, but got %s instead"
                                 ,pvVar23);
            if ((local_d0 & 1) != 0) {
              free(pvStack_c0);
            }
            goto LAB_0044af64;
          }
LAB_0044afe8:
                    /* try { // try from 0044afe8 to 0044b003 has its CatchHandler @ 0044b448 */
          local_1a8 = auVar32;
          FUN_004506c0(&local_d0,param_1,local_1a8);
          FUN_004512b4(&local_138,&local_d0);
        }
        else if (uVar2 == 0x5b) {
          local_158 = *(long *)(param_1 + 0xa8);
          uStack_168 = (uint)*(undefined8 *)(param_1 + 0x98);
          iStack_164 = (int)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
          local_170._0_4_ = (uint)*(undefined8 *)puVar19;
          local_170._4_4_ = (undefined4)((ulong)*(undefined8 *)puVar19 >> 0x20);
          uStack_160 = (undefined4)*(undefined8 *)(param_1 + 0xa0);
          uStack_15c = (undefined4)((ulong)*(undefined8 *)(param_1 + 0xa0) >> 0x20);
                    /* try { // try from 0044b010 to 0044b017 has its CatchHandler @ 0044b430 */
          FUN_00443ca4(param_1);
                    /* try { // try from 0044b028 to 0044b033 has its CatchHandler @ 0044b424 */
          if (((*puVar19 & 0xfffffffe) == 0x116) &&
             (FUN_0043e5e8(&local_d0,param_1 + 0x70), local_d0 == 0x5d)) {
            uVar18 = *(undefined8 *)(param_1 + 0x94);
                    /* try { // try from 0044b044 to 0044b053 has its CatchHandler @ 0044b400 */
            FUN_0045141c(&local_90,param_1,0);
            pvVar23 = *(void **)(param_1 + 0xb8);
            local_d0 = (uint)local_170;
            uStack_cc = local_170._4_4_;
            uStack_c8 = uStack_168;
            if (*(int *)(param_1 + 0x90) == 0x5d) {
                    /* try { // try from 0044b074 to 0044b07b has its CatchHandler @ 0044b40c */
              FUN_00443ca4(param_1);
            }
            else {
                    /* try { // try from 0044b240 to 0044b263 has its CatchHandler @ 0044b40c */
              FUN_00458104(param_1,0x5d,&local_d0,0);
              FUN_0045b228(param_1,0x5d);
            }
            if (*puVar19 == 0x3a) {
                    /* try { // try from 0044b270 to 0044b28f has its CatchHandler @ 0044b3fc */
              FUN_00443ca4(param_1);
            }
            else {
              FUN_0045b1a8(param_1,0x3a,"property type annotation");
            }
            uVar22 = 0;
            uVar20 = *(undefined4 *)(param_1 + 0x124);
            uStack_c8 = (uint)*(undefined8 *)(param_1 + 0x9c);
            uStack_c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
            local_d0 = (uint)*puVar24;
            uStack_cc = (undefined4)((ulong)*puVar24 >> 0x20);
            if ((*(int *)(param_1 + 0x90) != 0x26) && (*(int *)(param_1 + 0x90) != 0x7c)) {
                    /* try { // try from 0044b2b4 to 0044b2d7 has its CatchHandler @ 0044b408 */
              uVar22 = FUN_00455e8c(param_1,0,0);
              *(undefined4 *)(param_1 + 0x124) = uVar20;
            }
            uVar22 = FUN_004533f8(param_1,uVar22,&local_d0);
            plVar5 = local_90;
            *(undefined4 *)(param_1 + 0x124) = uVar20;
            if (((char)local_80 == '\0') ||
               (pvVar10 = memchr(local_90,0,sStack_88), pvVar10 != (void *)0x0)) {
                    /* try { // try from 0044af84 to 0044af9b has its CatchHandler @ 0044b3f8 */
              FUN_0044c204(param_1,(ulong)&local_170 | 4,
                           "String literal contains malformed escape sequence or \\0");
            }
            else {
              local_ac = CONCAT44(uStack_168,local_170._4_4_);
              local_a4 = *(undefined8 *)(param_1 + 0xb8);
              local_d0 = (uint)plVar5;
              uStack_cc = (undefined4)((ulong)plVar5 >> 0x20);
              uStack_c8 = (uint)uVar18;
              uStack_c4 = (undefined4)((ulong)uVar18 >> 0x20);
              local_b0 = 0;
              local_9c = 3;
                    /* try { // try from 0044b320 to 0044b32b has its CatchHandler @ 0044b3d8 */
              pvStack_c0 = pvVar23;
              local_b8 = uVar22;
              FUN_004512b4(&local_138,&local_d0);
            }
          }
          else if (lVar15 == 0) {
            uStack_1e8 = CONCAT44(iStack_164,uStack_168);
            local_1f0 = CONCAT44(local_170._4_4_,(uint)local_170);
            uStack_1e0 = CONCAT44(uStack_15c,uStack_160);
            local_f8[0] = 0;
            local_e8 = 0;
            lStack_1d8 = local_158;
                    /* try { // try from 0044b220 to 0044b237 has its CatchHandler @ 0044b404 */
            FUN_004516d8(&local_d0,param_1,3,local_f8,&local_1f0);
            lVar15 = CONCAT44(uStack_cc,local_d0);
          }
          else {
            uStack_1c8 = CONCAT44(iStack_164,uStack_168);
            local_1d0 = CONCAT44(local_170._4_4_,(uint)local_170);
            uStack_1c0 = CONCAT44(uStack_15c,uStack_160);
            local_e4[0] = 0;
            local_d4 = 0;
            lStack_1b8 = local_158;
                    /* try { // try from 0044b144 to 0044b15b has its CatchHandler @ 0044b41c */
            FUN_004516d8(&local_d0,param_1,3,local_e4,&local_1d0);
                    /* try { // try from 0044b160 to 0044b173 has its CatchHandler @ 0044b418 */
            FUN_0044c204(param_1,CONCAT44(uStack_cc,local_d0) + 0x10,
                         "Cannot have more than one indexer on an extern type");
          }
        }
        else {
          if (uVar2 == 299) goto LAB_0044afe8;
                    /* try { // try from 0044b088 to 0044b093 has its CatchHandler @ 0044b420 */
          if ((uVar2 == 0x119) && (FUN_0043e5e8(&local_d0,param_1 + 0x70), local_d0 != 0x3a)) {
            pcVar21 = *(char **)(param_1 + 0xa8);
            if (pcVar21 == (char *)0x0) {
LAB_0044b0d0:
                    /* try { // try from 0044b0d0 to 0044b0ef has its CatchHandler @ 0044b410 */
              FUN_0044c204(param_1,puVar24,
                           "Expected blank or \'read\' or \'write\' attribute, got \'%s\'",pcVar21);
              FUN_0043daf4(param_1 + 0x70);
              goto LAB_0044b0f0;
            }
            iVar7 = strcmp(pcVar21,"read");
            if (iVar7 == 0) {
                    /* try { // try from 0044b330 to 0044b347 has its CatchHandler @ 0044b410 */
              FUN_0043daf4(param_1 + 0x70);
              uVar20 = 1;
            }
            else {
              iVar7 = strcmp(pcVar21,"write");
              if (iVar7 != 0) goto LAB_0044b0d0;
              FUN_0043daf4(param_1 + 0x70);
              uVar20 = 2;
            }
          }
          else {
LAB_0044b0f0:
            uVar20 = 3;
          }
          if (*puVar19 != 0x119) {
                    /* try { // try from 0044b3c0 to 0044b3cf has its CatchHandler @ 0044b3d4 */
            FUN_0045ad0c(param_1,"property name");
            break;
          }
          uVar18 = *puVar24;
          uVar22 = *(undefined8 *)(param_1 + 0xa8);
          uStack_168 = (uint)*(undefined8 *)(param_1 + 0x9c);
          iStack_164 = (int)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
          local_170._0_4_ = (uint)*puVar24;
          local_170._4_4_ = (undefined4)((ulong)*puVar24 >> 0x20);
                    /* try { // try from 0044b110 to 0044b12b has its CatchHandler @ 0044b440 */
          FUN_00443ca4(param_1);
          if (*puVar19 == 0x3a) {
            FUN_00443ca4(param_1);
          }
          else {
                    /* try { // try from 0044b178 to 0044b18b has its CatchHandler @ 0044b440 */
            FUN_0045b1a8(param_1,0x3a,"property type annotation");
          }
          uVar11 = 0;
          uVar1 = *(undefined4 *)(param_1 + 0x124);
          uStack_c8 = (uint)*(undefined8 *)(param_1 + 0x9c);
          uStack_c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
          local_d0 = (uint)*puVar24;
          uStack_cc = (undefined4)((ulong)*puVar24 >> 0x20);
          if ((*(int *)(param_1 + 0x90) != 0x26) && (*(int *)(param_1 + 0x90) != 0x7c)) {
                    /* try { // try from 0044b1b0 to 0044b1d3 has its CatchHandler @ 0044b438 */
            uVar11 = FUN_00455e8c(param_1,0,0);
            *(undefined4 *)(param_1 + 0x124) = uVar1;
          }
          local_b8 = FUN_004533f8(param_1,uVar11,&local_d0);
          pvStack_c0 = (void *)CONCAT44(iStack_164,uStack_168);
          *(undefined4 *)(param_1 + 0x124) = uVar1;
          local_d0 = (uint)uVar22;
          uStack_cc = (undefined4)((ulong)uVar22 >> 0x20);
          uStack_c8 = (uint)local_170;
          uStack_c4 = local_170._4_4_;
          local_a4 = *(undefined8 *)(param_1 + 0xb8);
          local_b0 = 0;
                    /* try { // try from 0044b200 to 0044b20b has its CatchHandler @ 0044b42c */
          local_ac = uVar18;
          local_9c = uVar20;
          FUN_004512b4(&local_138,&local_d0);
        }
        uVar2 = *puVar19;
      } while (uVar2 != 0x128);
    }
    uVar22 = *(undefined8 *)(param_1 + 0x9c);
                    /* try { // try from 0044aec0 to 0044aec7 has its CatchHandler @ 0044b428 */
    FUN_00443ca4(param_1);
    uVar27 = local_128;
    lVar9 = local_130;
    uVar18 = *(undefined8 *)(param_1 + 0xe8);
    local_d0 = (uint)uVar8;
    uStack_cc = (undefined4)((ulong)uVar8 >> 0x20);
    uStack_c8 = (uint)uVar22;
    uStack_c4 = (undefined4)((ulong)uVar22 >> 0x20);
    if (local_128 == 0) {
      puVar24 = (undefined8 *)0x0;
    }
    else {
      lVar14 = *local_138;
                    /* try { // try from 0044aeec to 0044af63 has its CatchHandler @ 0044b43c */
      puVar24 = (undefined8 *)FUN_0043849c(uVar18,local_128 * 0x38);
      puVar13 = (undefined8 *)(lVar14 + lVar9 * 0x38);
      puVar16 = puVar24;
      uVar25 = uVar27;
      do {
        uVar31 = puVar13[3];
        uVar30 = puVar13[2];
        uVar22 = puVar13[5];
        uVar8 = puVar13[4];
        uVar25 = uVar25 - 1;
        uVar29 = puVar13[1];
        uVar11 = *puVar13;
        puVar16[6] = puVar13[6];
        puVar16[3] = uVar31;
        puVar16[2] = uVar30;
        puVar16[5] = uVar22;
        puVar16[4] = uVar8;
        puVar16[1] = uVar29;
        *puVar16 = uVar11;
        puVar13 = puVar13 + 7;
        puVar16 = puVar16 + 7;
      } while (uVar25 != 0);
    }
    local_170._0_4_ = (uint)puVar24;
    local_170._4_4_ = (undefined4)((ulong)puVar24 >> 0x20);
    uStack_168 = (uint)uVar27;
    iStack_164 = (int)(uVar27 >> 0x20);
    uVar8 = FUN_0043849c(uVar18,0x50);
    FUN_0043a728(uVar8,&local_d0,&local_110,local_208,local_210,&local_170,lVar15);
LAB_0044af64:
    lVar15 = *local_138 + local_130 * 0x38;
    if (lVar15 == local_138[1]) goto LAB_0044ac10;
  }
  else {
    if (uVar2 != 299) {
      local_170._0_4_ = 0;
      local_170._4_4_ = 0;
      uStack_168 = 0;
      iStack_164 = 0;
      local_110 = 0;
      local_108 = 0;
      FUN_0043c368(&local_d0,puVar19);
      pvVar23 = pvStack_c0;
      if ((local_d0 & 1) == 0) {
        pvVar23 = (void *)((long)&local_d0 + 1);
      }
                    /* try { // try from 0044a5f0 to 0044a60b has its CatchHandler @ 0044b47c */
      uVar8 = FUN_00449cc8(param_1,param_1 + 0x94,&local_170,&local_110,
                           "Expected a function type declaration after attribute, but got %s instead"
                           ,pvVar23);
LAB_0044a60c:
      if ((local_d0 & 1) != 0) {
        free(pvStack_c0);
      }
      goto LAB_0044ac10;
    }
LAB_0044a634:
    FUN_00443ca4(param_1);
    if (*(int *)(param_1 + 0x90) == 0x119) {
      uStack_100 = *(undefined8 *)(param_1 + 0x9c);
      local_108 = *(undefined8 *)(param_1 + 0x94);
      local_110 = *(undefined8 *)(param_1 + 0xa8);
      FUN_00443ca4(param_1);
    }
    else {
      FUN_0045ad0c(param_1,"global function name");
      local_108 = *(undefined8 *)(param_1 + 0x94);
      local_110 = *(undefined8 *)(param_1 + 0x138);
      uStack_100 = local_108;
    }
    FUN_0044f55c(&local_d0,param_1,0,0,0,0);
    local_11c = *(int *)(param_1 + 0x90);
    local_118 = *(undefined8 *)(param_1 + 0x94);
    if (local_11c == 0x28) {
      FUN_00443ca4(param_1);
    }
    else {
      FUN_0045b1a8(param_1,0x28,"global function declaration");
    }
    local_150 = 0;
    uStack_148 = 0;
    local_130 = (*(long *)(param_1 + 0x308) - *(long *)(param_1 + 0x300) >> 4) * -0x5555555555555555
    ;
    local_138 = (long *)(param_1 + 0x300);
    local_128 = 0;
    if (*(int *)(param_1 + 0x90) == 0x29) {
      lVar15 = 0;
      uVar2 = 0;
LAB_0044a75c:
                    /* try { // try from 0044a75c to 0044a763 has its CatchHandler @ 0044b49c */
      uVar26 = uVar2;
      FUN_00443ca4(param_1);
    }
    else {
                    /* try { // try from 0044a71c to 0044a73f has its CatchHandler @ 0044b478 */
      FUN_0044cad4(&local_170,param_1,&local_138,1,0,0,0,0);
      lVar15 = local_158;
      uStack_148 = CONCAT44(uStack_160,iStack_164);
      local_150 = CONCAT44(uStack_168,local_170._4_4_);
      uVar26 = (uint)local_170 & 0xff;
      uVar2 = (uint)local_170 & 0xff;
      if (*puVar19 == 0x29) goto LAB_0044a75c;
                    /* try { // try from 0044a7d8 to 0044a7fb has its CatchHandler @ 0044b49c */
      FUN_00458104(param_1,0x29,&local_11c,0);
      FUN_0045b228(param_1,0x29);
    }
    if (*puVar19 == 0x3a) {
LAB_0044a824:
      FUN_00443ca4(param_1);
      uVar20 = *(undefined4 *)(param_1 + 0x124);
      lVar9 = FUN_004526f4(param_1);
      if (*puVar19 == 0x2c) {
        FUN_0044c204(param_1,param_1 + 0x94,
                     "Expected a statement, got \',\'; did you forget to wrap the list of return types in parentheses?"
                    );
        FUN_00443ca4(param_1);
      }
      *(undefined4 *)(param_1 + 0x124) = uVar20;
      if (lVar9 == 0) goto LAB_0044a86c;
    }
    else {
      if (*puVar19 == 0x107) {
                    /* try { // try from 0044a810 to 0044a863 has its CatchHandler @ 0044b4a0 */
        FUN_0044c204(param_1,param_1 + 0x94,
                     "Function return type annotations are written after \':\' instead of \'->\'");
        goto LAB_0044a824;
      }
LAB_0044a86c:
                    /* try { // try from 0044a870 to 0044a88f has its CatchHandler @ 0044b498 */
      lVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
      local_170._0_4_ = 0;
      local_170._4_4_ = 0;
      uStack_168 = 0;
      iStack_164 = 0;
      uStack_160 = 0;
      uStack_15c = 0;
      FUN_0043b02c(lVar9,param_1 + 0x94,&local_170);
    }
    uVar27 = *(ulong *)(param_1 + 0x9c);
    local_80 = 0;
    lVar14 = *(long *)(param_1 + 0x368) - *(long *)(param_1 + 0x360);
    local_170 = (long *)(param_1 + 0x360);
    sStack_88 = (*(long *)(param_1 + 0x3f8) - *(long *)(param_1 + 0x3f0) >> 3) * -0x5555555555555555
    ;
    local_90 = (long *)(param_1 + 0x3f0);
    uStack_168 = (uint)(lVar14 >> 3);
    iStack_164 = (int)(lVar14 >> 0x23);
    uStack_160 = 0;
    uStack_15c = 0;
    if (local_128 != 0) {
      lVar14 = 0;
      uVar25 = 0;
      do {
        if (*(long *)(*local_138 + local_130 * 0x30 + lVar14 + 0x18) == 0) {
          local_1a8._0_8_ = *param_2;
          local_180 = 0;
          uStack_178 = 0;
          local_190 = (undefined8 *)0x0;
          lStack_188 = 0;
                    /* try { // try from 0044aa10 to 0044aa2b has its CatchHandler @ 0044b470 */
          local_1a8._8_8_ = uVar27;
          uVar8 = FUN_00449cc8(param_1,local_1a8,&local_180,&local_190,
                               "All declaration parameters must be annotated");
          goto LAB_0044ab18;
        }
                    /* try { // try from 0044a90c to 0044a913 has its CatchHandler @ 0044b4c8 */
        FUN_00451078(&local_170);
        puVar24 = (undefined8 *)(*local_138 + local_130 * 0x30 + lVar14);
        local_1a8._0_8_ = *puVar24;
        lStack_198 = puVar24[2];
        local_1a8._8_8_ = puVar24[1];
                    /* try { // try from 0044a938 to 0044a943 has its CatchHandler @ 0044b4c4 */
        FUN_00451178(&local_90,local_1a8);
        uVar25 = uVar25 + 1;
        lVar14 = lVar14 + 0x30;
      } while (uVar25 < local_128);
    }
    if ((uVar26 == 0) || (lVar15 != 0)) {
      local_180 = *param_2;
      uVar25 = CONCAT44(uStack_15c,uStack_160);
      uVar8 = *(undefined8 *)(param_1 + 0xe8);
      uStack_178 = uVar27;
      if (uVar25 == 0) {
        local_1a8._0_8_ = 0;
      }
      else {
        lVar14 = CONCAT44(iStack_164,uStack_168);
        lVar28 = *local_170;
                    /* try { // try from 0044a9b0 to 0044a9b7 has its CatchHandler @ 0044b46c */
        local_1a8._0_8_ = FUN_0043849c(uVar8,uVar25 << 3);
        if ((uVar25 < 8) || (lVar12 = lVar14 * 8 + lVar28, (ulong)(local_1a8._0_8_ - lVar12) < 0x20)
           ) {
          uVar27 = 0;
        }
        else {
          uVar27 = uVar25 & 0xfffffffffffffffc;
          puVar24 = (undefined8 *)(local_1a8._0_8_ + 0x10);
          puVar13 = (undefined8 *)(lVar12 + 0x10);
          uVar17 = uVar27;
          do {
            puVar16 = puVar13 + -1;
            uVar18 = puVar13[-2];
            uVar11 = puVar13[1];
            uVar22 = *puVar13;
            uVar17 = uVar17 - 4;
            puVar13 = puVar13 + 4;
            puVar24[-1] = *puVar16;
            puVar24[-2] = uVar18;
            puVar24[1] = uVar11;
            *puVar24 = uVar22;
            puVar24 = puVar24 + 4;
          } while (uVar17 != 0);
          if (uVar25 == uVar27) goto LAB_0044aa6c;
        }
        lVar12 = uVar25 - uVar27;
        puVar24 = (undefined8 *)(lVar28 + uVar27 * 8 + lVar14 * 8);
        puVar13 = (undefined8 *)(local_1a8._0_8_ + uVar27 * 8);
        do {
          lVar12 = lVar12 + -1;
          *puVar13 = *puVar24;
          puVar24 = puVar24 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar12 != 0);
      }
LAB_0044aa6c:
      lVar14 = local_80;
      sVar6 = sStack_88;
      local_1a8._8_8_ = uVar25;
      lStack_198 = lVar15;
      if (local_80 == 0) {
        local_190 = (undefined8 *)0x0;
      }
      else {
        lVar15 = *local_90;
                    /* try { // try from 0044aa90 to 0044ab17 has its CatchHandler @ 0044b494 */
        local_190 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_80 * 0x18);
        puVar24 = (undefined8 *)(lVar15 + sVar6 * 0x18);
        puVar13 = local_190;
        lVar15 = lVar14;
        do {
          uVar22 = puVar24[1];
          uVar18 = *puVar24;
          lVar15 = lVar15 + -1;
          puVar13[2] = puVar24[2];
          puVar13[1] = uVar22;
          *puVar13 = uVar18;
          puVar24 = puVar24 + 3;
          puVar13 = puVar13 + 3;
        } while (lVar15 != 0);
      }
      lStack_188 = lVar14;
      uVar8 = FUN_0043849c(uVar8,0xb0);
      FUN_0043a5e4(uVar8,&local_180,param_3,&local_110,&local_108,&local_d0,&pvStack_c0,local_1a8,
                   &local_190,(char)uVar26,&local_150,lVar9);
    }
    else {
      local_1a8._0_8_ = *param_2;
      local_180 = 0;
      uStack_178 = 0;
      local_190 = (undefined8 *)0x0;
      lStack_188 = 0;
                    /* try { // try from 0044a970 to 0044a98b has its CatchHandler @ 0044b474 */
      local_1a8._8_8_ = uVar27;
      uVar8 = FUN_00449cc8(param_1,local_1a8,&local_180,&local_190,
                           "All declaration parameters must be annotated");
    }
LAB_0044ab18:
    lVar15 = *local_90 + sStack_88 * 0x18;
    if (lVar15 != local_90[1]) {
      local_90[1] = lVar15;
    }
    lVar15 = *local_170 + CONCAT44(iStack_164,uStack_168) * 8;
    if (lVar15 != local_170[1]) {
      local_170[1] = lVar15;
    }
    lVar15 = *local_138 + local_130 * 0x30;
    if (lVar15 == local_138[1]) goto LAB_0044ac10;
  }
  local_138[1] = lVar15;
LAB_0044ac10:
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}

