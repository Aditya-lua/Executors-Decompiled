// function: FUN_008435c0
// address: 0x8435c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_008435c0(long *param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long *plVar15;
  long extraout_x1;
  long lVar16;
  long lVar17;
  char *pcVar18;
  byte *pbVar19;
  char *pcVar20;
  byte *pbVar21;
  ushort uVar22;
  byte bVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  long lVar26;
  long *plVar27;
  ulong uVar28;
  ulong uVar29;
  void *pvVar30;
  size_t sVar31;
  long *plVar32;
  undefined1 auVar33 [16];
  long local_150;
  long local_148;
  undefined1 local_140 [16];
  undefined8 local_130;
  undefined8 *local_128;
  undefined8 local_120;
  undefined1 local_118 [8];
  ulong local_110;
  char local_108;
  undefined1 auStack_100 [160];
  
  FUN_008454ac(auStack_100,param_1);
  auVar8._8_8_ = local_140._8_8_;
  auVar8._0_8_ = local_140._0_8_;
  auVar33._8_8_ = local_140._8_8_;
  auVar33._0_8_ = local_140._0_8_;
  pcVar18 = (char *)*param_1;
  pcVar20 = (char *)param_1[1];
  if (pcVar20 == pcVar18) {
LAB_00843688:
    local_120 = (local_120 >> 0x10 & 0xffff) << 0x10;
    local_110 = param_1[0x5b] - param_1[0x5a] >> 3;
    local_118[0] = 0;
    local_108 = '\0';
                    /* try { // try from 008436b0 to 008436bb has its CatchHandler @ 00843fc0 */
    puVar13 = (undefined8 *)FUN_00845654(param_1,&local_120);
    auVar33._8_8_ = local_140._8_8_;
    auVar33._0_8_ = local_140._0_8_;
    auVar4._8_8_ = local_140._8_8_;
    auVar4._0_8_ = local_140._0_8_;
    local_128 = puVar13;
    if (puVar13 == (undefined8 *)0x0) goto LAB_00843f0c;
    lVar16 = param_1[0x5a];
    uVar12 = param_1[0x5b] - lVar16 >> 3;
    if (local_110 < uVar12) {
      puVar24 = (undefined8 *)param_1[0x53];
      if ((puVar24 != (undefined8 *)param_1[0x54]) &&
         (plVar27 = (long *)*puVar24, plVar27 != (long *)0x0)) {
        lVar26 = *(long *)(lVar16 + local_110 * 8);
        lVar17 = *plVar27;
        uVar28 = *(ulong *)(lVar26 + 0x10);
        if (uVar28 < (ulong)(plVar27[1] - lVar17 >> 3)) {
          uVar29 = local_110;
          do {
            uVar29 = uVar29 + 1;
            *(undefined8 *)(lVar26 + 0x18) = *(undefined8 *)(lVar17 + uVar28 * 8);
            if (uVar12 == uVar29) goto LAB_00843814;
            plVar27 = (long *)*puVar24;
            if (plVar27 == (long *)0x0) break;
            lVar26 = *(long *)(lVar16 + uVar29 * 8);
            lVar17 = *plVar27;
            uVar28 = *(ulong *)(lVar26 + 0x10);
          } while (uVar28 < (ulong)(plVar27[1] - lVar17 >> 3));
          if (uVar12 <= uVar29) goto LAB_0084381c;
        }
      }
    }
    else {
      if (uVar12 < local_110) {
                    /* try { // try from 00843f68 to 00843f87 has its CatchHandler @ 00843fc0 */
        FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x87,
                     "shrinkToSize() can\'t expand!");
LAB_00843f88:
        FUN_00841250();
LAB_00843f8c:
                    /* WARNING: Subroutine does not return */
        abort();
      }
LAB_00843814:
      param_1[0x5b] = lVar16 + local_110 * 8;
LAB_0084381c:
      pbVar19 = (byte *)*param_1;
      pbVar21 = (byte *)param_1[1];
      local_140 = auVar4;
      if ((pbVar21 == pbVar19) ||
         ((local_140 = auVar33, *pbVar19 - 0x2e < 0x32 &&
          ((1L << ((ulong)(*pbVar19 - 0x2e) & 0x3f) & 0x2000000800001U) != 0)))) goto LAB_00843f0c;
      local_130 = 0;
      if (((ulong)((long)pbVar21 - (long)pbVar19) < 0xd) ||
         (*(long *)pbVar19 != 0x6c62616e65396155 || *(long *)(pbVar19 + 5) != 0x4966695f656c6261)) {
LAB_00843894:
        local_148 = 0;
        if (((local_120 & 1) == 0) && (local_120._1_1_ != '\0')) {
                    /* try { // try from 008438a8 to 008438af has its CatchHandler @ 00843fb0 */
          local_148 = FUN_00844114(param_1);
          auVar33 = local_140;
          if (local_148 == 0) goto LAB_00843f08;
        }
        pcVar18 = (char *)*param_1;
        pcVar20 = (char *)param_1[1];
        local_140._0_8_ = 0;
        local_140._8_8_ = 0;
        auVar33 = ZEXT816(0);
        if ((pcVar18 == pcVar20) || (*pcVar18 != 'v')) {
          lVar16 = param_1[2];
          lVar17 = param_1[3];
          plVar27 = param_1 + 5;
          do {
                    /* try { // try from 00843bb8 to 00843bbf has its CatchHandler @ 00843fb4 */
            puVar13 = (undefined8 *)FUN_00844114(param_1);
            auVar33._8_8_ = local_140._8_8_;
            auVar33._0_8_ = local_140._0_8_;
            if (puVar13 == (undefined8 *)0x0) goto LAB_00843f08;
            plVar32 = (long *)param_1[3];
            puVar24 = puVar13;
            if ((local_108 != '\0') && (lVar17 - lVar16 == (long)plVar32 - param_1[2])) {
              pvVar30 = (void *)param_1[0x266];
              lVar26 = *(long *)((long)pvVar30 + 8);
              puVar14 = pvVar30;
              if (lVar26 - 0xfd0U < 0xfffffffffffff00f || lVar26 == -0x21) {
                puVar14 = malloc(0x1000);
                if (puVar14 == (void *)0x0) goto LAB_00843f88;
                lVar26 = 0;
                *puVar14 = pvVar30;
                puVar14[1] = 0;
                param_1[0x266] = (long)puVar14;
              }
              *(long *)((long)puVar14 + 8) = lVar26 + 0x20;
              puVar24 = (undefined8 *)((long)puVar14 + lVar26 + 0x10);
              *puVar24 = &PTR_LAB_008756f0;
              *(undefined1 *)((long)puVar14 + lVar26 + 0x18) = 0x57;
              *(undefined8 **)((long)puVar14 + lVar26 + 0x20) = puVar13;
              *(ushort *)((long)puVar14 + lVar26 + 0x19) =
                   *(ushort *)((long)puVar14 + lVar26 + 0x19) & 0xf000 | 0x540;
              plVar32 = (long *)param_1[3];
            }
            if (plVar32 == (long *)param_1[4]) {
              plVar15 = (long *)param_1[2];
              sVar31 = (long)plVar32 - (long)plVar15;
              if (plVar15 == plVar27) {
                pvVar30 = malloc(sVar31 * 2);
                if (pvVar30 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                if (plVar32 != plVar27) {
                  memcpy(pvVar30,plVar27,sVar31);
                }
                param_1[2] = (long)pvVar30;
              }
              else {
                pvVar30 = realloc(plVar15,sVar31 * 2);
                param_1[2] = (long)pvVar30;
                if (pvVar30 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
              }
              plVar32 = (long *)((long)pvVar30 + sVar31);
              param_1[3] = (long)plVar32;
              param_1[4] = (long)((long)pvVar30 + ((long)sVar31 >> 2) * 8);
            }
            param_1[3] = (long)(plVar32 + 1);
            *plVar32 = (long)puVar24;
          } while (((byte *)param_1[1] != (byte *)*param_1) &&
                  ((uVar3 = *(byte *)*param_1 - 0x2e, 0x31 < uVar3 ||
                   ((1L << ((ulong)uVar3 & 0x3f) & 0x2000800800001U) == 0))));
                    /* try { // try from 00843cf0 to 00843cfb has its CatchHandler @ 00843fac */
          auVar33 = FUN_00846228(param_1,lVar17 - lVar16 >> 3);
          pcVar18 = (char *)*param_1;
          pcVar20 = (char *)param_1[1];
        }
        else {
          pcVar18 = pcVar18 + 1;
          *param_1 = (long)pcVar18;
        }
        local_150 = 0;
        local_140 = auVar33;
        if ((pcVar18 != pcVar20) && (*pcVar18 == 'Q')) {
          uVar2 = *(undefined1 *)((long)param_1 + 0x30a);
          *param_1 = (long)(pcVar18 + 1);
          *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 00843d30 to 00843d37 has its CatchHandler @ 00843fa0 */
          local_150 = FUN_008491c4(param_1);
          *(undefined1 *)((long)param_1 + 0x30a) = uVar2;
          auVar33 = local_140;
          if (local_150 == 0) goto LAB_00843f08;
        }
        puVar13 = (undefined8 *)
                  FUN_00846384(param_1,&local_148,&local_128,local_140,&local_130,&local_150,
                               (ulong)&local_120 | 4,local_118);
        goto LAB_00843e40;
      }
      lVar16 = param_1[2];
      lVar17 = param_1[3];
      pbVar19 = pbVar19 + 0xd;
      plVar27 = param_1 + 5;
      *param_1 = (long)pbVar19;
      while( true ) {
        if ((pbVar19 != pbVar21) && (*pbVar19 == 0x45)) {
          *param_1 = (long)(pbVar19 + 1);
                    /* try { // try from 00843f44 to 00843f4f has its CatchHandler @ 00843f9c */
          local_140 = FUN_00846228(param_1,lVar17 - lVar16 >> 3);
          local_130 = FUN_00846188(param_1,local_140);
          goto LAB_00843894;
        }
                    /* try { // try from 00843ea8 to 00843eaf has its CatchHandler @ 00843fb8 */
        lVar26 = FUN_00845d88(param_1);
        auVar33._8_8_ = local_140._8_8_;
        auVar33._0_8_ = local_140._0_8_;
        if (lVar26 == 0) break;
        plVar32 = (long *)param_1[3];
        if (plVar32 == (long *)param_1[4]) {
          plVar15 = (long *)param_1[2];
          sVar31 = (long)plVar32 - (long)plVar15;
          if (plVar15 == plVar27) {
            pvVar30 = malloc(sVar31 * 2);
            if (pvVar30 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar32 != plVar27) {
              memcpy(pvVar30,plVar27,sVar31);
            }
            param_1[2] = (long)pvVar30;
          }
          else {
            pvVar30 = realloc(plVar15,sVar31 * 2);
            param_1[2] = (long)pvVar30;
            if (pvVar30 == (void *)0x0) goto LAB_00843f8c;
          }
          plVar32 = (long *)((long)pvVar30 + sVar31);
          param_1[3] = (long)plVar32;
          param_1[4] = (long)((long)pvVar30 + ((long)sVar31 >> 2) * 8);
        }
        param_1[3] = (long)(plVar32 + 1);
        *plVar32 = lVar26;
        pbVar19 = (byte *)*param_1;
        pbVar21 = (byte *)param_1[1];
      }
    }
LAB_00843f08:
    puVar13 = (undefined8 *)0x0;
    local_140 = auVar33;
  }
  else {
    if (*pcVar18 == 'G') {
      if (1 < (ulong)((long)pcVar20 - (long)pcVar18)) {
        cVar1 = pcVar18[1];
        if (cVar1 == 'I') {
          *param_1 = (long)(pcVar18 + 2);
          local_120 = 0;
          uVar28 = FUN_00846f8c(param_1,&local_120);
          uVar12 = local_120;
          auVar5._8_8_ = local_140._8_8_;
          auVar5._0_8_ = local_140._0_8_;
          puVar13 = (undefined8 *)0x0;
          if (((uVar28 & 1) != 0) || (local_140 = auVar5, local_120 == 0)) goto LAB_00843f0c;
          pvVar30 = (void *)param_1[0x266];
          lVar16 = *(long *)((long)pvVar30 + 8);
          puVar24 = pvVar30;
          if (lVar16 - 0xfc0U < 0xfffffffffffff00f || lVar16 == -0x31) {
            puVar24 = malloc(0x1000);
            if (puVar24 == (void *)0x0) goto LAB_00843f88;
            lVar16 = 0;
            *puVar24 = pvVar30;
            puVar24[1] = 0;
            param_1[0x266] = (long)puVar24;
          }
          *(long *)((long)puVar24 + 8) = lVar16 + 0x30;
          puVar13 = (undefined8 *)((long)puVar24 + lVar16 + 0x10);
          *puVar13 = &PTR_LAB_00873540;
          uVar22 = *(ushort *)((long)puVar24 + lVar16 + 0x19);
          uVar25 = 0x17;
          *(ulong *)((long)puVar24 + lVar16 + 0x30) = uVar12;
          *(undefined1 *)((long)puVar24 + lVar16 + 0x18) = 0x15;
          pcVar18 = "initializer for module ";
LAB_00843aac:
          puVar13[2] = pcVar18;
          puVar13[3] = uVar25;
          *(ushort *)((long)puVar13 + 9) = uVar22 & 0xf000 | 0x540;
          goto LAB_00843f0c;
        }
        if (cVar1 == 'R') {
          *param_1 = (long)(pcVar18 + 2);
          local_120 = FUN_00845654(param_1,0);
          auVar10._8_8_ = local_140._8_8_;
          auVar10._0_8_ = local_140._0_8_;
          auVar9._8_8_ = local_140._8_8_;
          auVar9._0_8_ = local_140._0_8_;
          auVar33._8_8_ = local_140._8_8_;
          auVar33._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            pbVar19 = (byte *)*param_1;
            pbVar21 = (byte *)param_1[1];
            if (pbVar21 == pbVar19) {
LAB_00843a0c:
              puVar13 = (undefined8 *)FUN_00846edc(param_1,&local_120);
              goto LAB_00843e40;
            }
            bVar23 = *pbVar19;
            if ((bVar23 < 0x30) || ((0x39 < bVar23 && (0x19 < bVar23 - 0x41)))) {
              bVar11 = true;
              if (pbVar19 != pbVar21) {
LAB_008439b8:
                if (bVar23 == 0x5f) {
                  *param_1 = (long)(pbVar19 + 1);
                  goto LAB_00843a0c;
                }
              }
LAB_00843a08:
              auVar33 = auVar9;
              if (bVar11) goto LAB_00843a0c;
            }
            else {
              do {
                bVar23 = *pbVar19;
                if ((bVar23 < 0x30) || ((0x39 < bVar23 && (0x19 < bVar23 - 0x41)))) {
                  bVar11 = false;
                  if (pbVar19 == pbVar21) goto LAB_00843a08;
                  goto LAB_008439b8;
                }
                pbVar19 = pbVar19 + 1;
                *param_1 = (long)pbVar19;
                auVar33 = auVar10;
              } while (pbVar19 != pbVar21);
            }
          }
        }
        else {
          auVar33 = auVar8;
          if (cVar1 == 'V') {
            *param_1 = (long)(pcVar18 + 2);
                    /* try { // try from 00843788 to 00843793 has its CatchHandler @ 00843fbc */
            lVar16 = FUN_00845654(param_1,0);
            auVar33._8_8_ = local_140._8_8_;
            auVar33._0_8_ = local_140._0_8_;
            if (lVar16 != 0) {
              pvVar30 = (void *)param_1[0x266];
              lVar17 = *(long *)((long)pvVar30 + 8);
              puVar24 = pvVar30;
              if (lVar17 - 0xfc0U < 0xfffffffffffff00f || lVar17 == -0x31) {
                puVar24 = malloc(0x1000);
                if (puVar24 == (void *)0x0) goto LAB_00843f88;
                lVar17 = 0;
                *puVar24 = pvVar30;
                puVar24[1] = 0;
                param_1[0x266] = (long)puVar24;
              }
              *(long *)((long)puVar24 + 8) = lVar17 + 0x30;
              puVar13 = (undefined8 *)((long)puVar24 + lVar17 + 0x10);
              *puVar13 = &PTR_LAB_00873540;
              uVar22 = *(ushort *)((long)puVar24 + lVar17 + 0x19);
              uVar25 = 0x13;
              *(long *)((long)puVar24 + lVar17 + 0x30) = lVar16;
              *(undefined1 *)((long)puVar24 + lVar17 + 0x18) = 0x15;
              pcVar18 = "guard variable for ";
              goto LAB_00843aac;
            }
          }
        }
      }
      goto LAB_00843f08;
    }
    if (*pcVar18 != 'T') goto LAB_00843688;
    if ((ulong)((long)pcVar20 - (long)pcVar18) < 2) {
LAB_00843b30:
      pcVar18 = pcVar18 + 1;
      *param_1 = (long)pcVar18;
      if (pcVar20 == pcVar18) {
        bVar11 = false;
      }
      else {
        bVar11 = *pcVar18 == 'v';
      }
      uVar12 = FUN_008469c8(param_1);
      auVar33._8_8_ = local_140._8_8_;
      auVar33._0_8_ = local_140._0_8_;
      if ((uVar12 & 1) == 0) {
        local_120 = FUN_008435c0(param_1);
        auVar33._8_8_ = local_140._8_8_;
        auVar33._0_8_ = local_140._0_8_;
        if (local_120 != 0) {
          if (bVar11) {
            puVar13 = (undefined8 *)FUN_00846d80();
          }
          else {
            puVar13 = (undefined8 *)FUN_00846e30(param_1,&local_120);
          }
          goto LAB_00843e40;
        }
      }
      goto LAB_00843f08;
    }
    bVar23 = pcVar18[1];
    if (bVar23 < 0x53) {
      if (bVar23 < 0x48) {
        if (bVar23 == 0x41) {
          *param_1 = (long)(pcVar18 + 2);
                    /* try { // try from 00843d74 to 00843e23 has its CatchHandler @ 00843fbc */
          local_120 = FUN_00845d88(param_1);
          auVar33._8_8_ = local_140._8_8_;
          auVar33._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            puVar13 = (undefined8 *)FUN_00846658(param_1,&local_120);
            goto LAB_00843e40;
          }
        }
        else {
          if (bVar23 != 0x43) goto LAB_00843b30;
          *param_1 = (long)(pcVar18 + 2);
                    /* try { // try from 00843900 to 00843b67 has its CatchHandler @ 00843fbc */
          local_120 = FUN_00844114(param_1);
          auVar33._8_8_ = local_140._8_8_;
          auVar33._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            FUN_00843fd4(param_1,1);
            auVar7._8_8_ = local_140._8_8_;
            auVar7._0_8_ = local_140._0_8_;
            auVar6._8_8_ = local_140._8_8_;
            auVar6._0_8_ = local_140._0_8_;
            auVar33._8_8_ = local_140._8_8_;
            auVar33._0_8_ = local_140._0_8_;
            if (((extraout_x1 != 0) &&
                (pcVar18 = (char *)*param_1, auVar33 = auVar6, pcVar18 != (char *)param_1[1])) &&
               (auVar33 = auVar7, *pcVar18 == '_')) {
              *param_1 = (long)(pcVar18 + 1);
              local_140._0_8_ = FUN_00844114(param_1);
              auVar33._8_8_ = local_140._8_8_;
              auVar33._0_8_ = local_140._0_8_;
              if (local_140._0_8_ != 0) {
                puVar13 = (undefined8 *)FUN_00846c28(param_1,local_140,&local_120);
                goto LAB_00843e40;
              }
            }
          }
        }
        goto LAB_00843f08;
      }
      if (bVar23 == 0x48) {
        *param_1 = (long)(pcVar18 + 2);
        local_120 = FUN_00845654(param_1,0);
        auVar33._8_8_ = local_140._8_8_;
        auVar33._0_8_ = local_140._0_8_;
        if (local_120 == 0) goto LAB_00843f08;
        puVar13 = (undefined8 *)FUN_00846cd0(param_1,&local_120);
      }
      else {
        if (bVar23 != 0x49) goto LAB_00843b30;
        *param_1 = (long)(pcVar18 + 2);
        local_120 = FUN_00844114(param_1);
        auVar33._8_8_ = local_140._8_8_;
        auVar33._0_8_ = local_140._0_8_;
        if (local_120 == 0) goto LAB_00843f08;
        puVar13 = (undefined8 *)FUN_00846868(param_1,&local_120);
      }
    }
    else {
      if (0x55 < bVar23) {
        if (bVar23 == 0x56) {
          *param_1 = (long)(pcVar18 + 2);
          local_120 = FUN_00844114(param_1);
          auVar33._8_8_ = local_140._8_8_;
          auVar33._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            puVar13 = (undefined8 *)FUN_00846708(param_1,&local_120);
            goto LAB_00843e40;
          }
        }
        else if (bVar23 == 0x57) {
          *param_1 = (long)(pcVar18 + 2);
          local_120 = FUN_00845654(param_1,0);
          auVar33._8_8_ = local_140._8_8_;
          auVar33._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            puVar13 = (undefined8 *)
                      FUN_00844060(param_1,"thread-local wrapper routine for ",&local_120);
            goto LAB_00843e40;
          }
        }
        else {
          if (bVar23 != 99) goto LAB_00843b30;
          *param_1 = (long)(pcVar18 + 2);
          uVar12 = FUN_008469c8(param_1);
          auVar33._8_8_ = local_140._8_8_;
          auVar33._0_8_ = local_140._0_8_;
          if ((uVar12 & 1) == 0) {
            uVar12 = FUN_008469c8(param_1);
            auVar33._8_8_ = local_140._8_8_;
            auVar33._0_8_ = local_140._0_8_;
            if ((uVar12 & 1) == 0) {
                    /* try { // try from 00843668 to 0084366f has its CatchHandler @ 00843fbc */
              local_120 = FUN_008435c0(param_1);
              auVar33._8_8_ = local_140._8_8_;
              auVar33._0_8_ = local_140._0_8_;
              if (local_120 != 0) {
                puVar13 = (undefined8 *)FUN_00846b78(param_1,&local_120);
                goto LAB_00843e40;
              }
            }
          }
        }
        goto LAB_00843f08;
      }
      if (bVar23 == 0x53) {
        *param_1 = (long)(pcVar18 + 2);
        local_120 = FUN_00844114(param_1);
        auVar33._8_8_ = local_140._8_8_;
        auVar33._0_8_ = local_140._0_8_;
        if (local_120 == 0) goto LAB_00843f08;
        puVar13 = (undefined8 *)FUN_00846918(param_1,&local_120);
      }
      else {
        if (bVar23 != 0x54) goto LAB_00843b30;
        *param_1 = (long)(pcVar18 + 2);
        local_120 = FUN_00844114(param_1);
        auVar33._8_8_ = local_140._8_8_;
        auVar33._0_8_ = local_140._0_8_;
        if (local_120 == 0) goto LAB_00843f08;
        puVar13 = (undefined8 *)FUN_008467b8(param_1,&local_120);
      }
    }
LAB_00843e40:
  }
LAB_00843f0c:
  FUN_00846478(auStack_100);
  return puVar13;
}

