// function: FUN_0044f55c
// address: 0x44f55c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044f55c(long *param_1,long param_2,uint param_3,undefined8 *param_4,long *param_5,
                 undefined8 *param_6)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long *extraout_x8;
  long *plVar21;
  long extraout_x9;
  undefined8 *puVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  long lVar29;
  ulong uVar30;
  void *pvVar31;
  ulong uVar32;
  undefined8 uVar33;
  size_t __n;
  undefined8 uVar34;
  undefined8 *puVar35;
  undefined1 auVar36 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  long *local_a8;
  long lStack_a0;
  ulong local_98;
  int local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long local_70;
  
  local_a8 = (long *)(param_2 + 0x450);
  uVar30 = 0;
  uVar32 = 0;
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  lVar25 = *(long *)(param_2 + 0x410);
  lVar26 = *(long *)(param_2 + 0x408);
  lVar23 = *(long *)(param_2 + 0x428);
  lVar24 = *(long *)(param_2 + 0x420);
  local_98 = 0;
  lStack_a0 = *(long *)(param_2 + 0x458) - *(long *)(param_2 + 0x450) >> 3;
  lVar15 = lVar25 - lVar26;
  lVar16 = lVar23 - lVar24;
  if (*(int *)(param_2 + 0x90) == 0x3c) {
    puVar27 = (undefined8 *)(param_2 + 0x94);
    uVar17 = *puVar27;
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = uVar17;
    }
                    /* try { // try from 0044f604 to 0044f60f has its CatchHandler @ 004501a0 */
    FUN_00443ca4(param_2);
    puVar22 = (undefined8 *)(param_2 + 0x408);
    plVar21 = (long *)(param_2 + 0x420);
    uVar30 = 0;
    iVar14 = *(int *)(param_2 + 0x90);
    uVar32 = 0;
    bVar3 = false;
    bVar4 = false;
    do {
      uStack_b8 = *(undefined8 *)(param_2 + 0x9c);
      local_c0 = *puVar27;
      if (iVar14 == 0x119) {
        uVar34 = *(undefined8 *)(param_2 + 0xa8);
                    /* try { // try from 0044f648 to 0044f64f has its CatchHandler @ 00450210 */
        FUN_00443ca4(param_2);
        iVar14 = *(int *)(param_2 + 0x90);
        bVar5 = (bool)(iVar14 == 0x106 | bVar4);
        if (!(iVar14 != 0x106 && !bVar4)) goto LAB_0044f664;
LAB_0044f6ac:
        if ((iVar14 == 0x3d) && ((param_3 & 1) != 0)) {
          uVar8 = *(undefined8 *)(param_2 + 0x94);
                    /* try { // try from 0044f6c0 to 0044f6c7 has its CatchHandler @ 004501e4 */
          FUN_00443ca4(param_2);
          uVar33 = 0;
          uVar1 = *(undefined4 *)(param_2 + 0x124);
          uStack_88 = (undefined4)*(undefined8 *)(param_2 + 0x9c);
          uStack_84 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x9c) >> 0x20);
          local_90 = (int)*puVar27;
          uStack_8c = (undefined4)((ulong)*puVar27 >> 0x20);
          if ((*(int *)(param_2 + 0x90) != 0x26) && (*(int *)(param_2 + 0x90) != 0x7c)) {
                    /* try { // try from 0044f6f0 to 0044f713 has its CatchHandler @ 004501f4 */
            uVar33 = FUN_00455e8c(param_2,0,0);
            *(undefined4 *)(param_2 + 0x124) = uVar1;
          }
          uVar33 = FUN_004533f8(param_2,uVar33,&local_90);
          *(undefined4 *)(param_2 + 0x124) = uVar1;
                    /* try { // try from 0044f720 to 0044f75b has its CatchHandler @ 0045020c */
          uVar6 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0x30);
          FUN_00438584(uVar6,&local_c0,uVar34,uVar33);
          if (*(char *)(param_2 + 0x68) != '\0') {
            uVar34 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0xc);
            FUN_0043c128(uVar34,uVar8);
            local_90 = (int)uVar6;
            uStack_8c = (undefined4)((ulong)uVar6 >> 0x20);
                    /* try { // try from 0044f760 to 0044f76b has its CatchHandler @ 004501d0 */
            puVar9 = (undefined8 *)FUN_0044c438(param_2 + 0x4b0,&local_90);
            *puVar9 = uVar34;
          }
          puVar9 = *(undefined8 **)(param_2 + 0x410);
          if (puVar9 < *(undefined8 **)(param_2 + 0x418)) {
            puVar28 = puVar9 + 1;
            *puVar9 = uVar6;
LAB_0044fc04:
            *(undefined8 **)(param_2 + 0x410) = puVar28;
            uVar32 = uVar32 + 1;
LAB_0044fd58:
            bVar3 = true;
            bVar4 = bVar5;
            goto LAB_0044fd60;
          }
          pvVar31 = (void *)*puVar22;
          lVar13 = (long)puVar9 - (long)pvVar31 >> 3;
          uVar11 = lVar13 + 1;
          if (uVar11 >> 0x3d != 0) goto LAB_004500ac;
          uVar18 = (long)*(undefined8 **)(param_2 + 0x418) - (long)pvVar31;
          uVar19 = (long)uVar18 >> 2;
          if (uVar19 <= uVar11) {
            uVar19 = uVar11;
          }
          if (0x7ffffffffffffff7 < uVar18) {
            uVar19 = 0x1fffffffffffffff;
          }
          if (uVar19 == 0) {
            pvVar10 = (void *)0x0;
LAB_0044fbd0:
            puVar35 = (undefined8 *)((long)pvVar10 + lVar13 * 8);
            puVar28 = puVar35 + 1;
            *puVar35 = uVar6;
            memcpy(pvVar10,pvVar31,(long)puVar9 - (long)pvVar31);
            *(void **)(param_2 + 0x408) = pvVar10;
            *(undefined8 **)(param_2 + 0x410) = puVar28;
            *(void **)(param_2 + 0x418) = (void *)((long)pvVar10 + uVar19 * 8);
            if (pvVar31 != (void *)0x0) {
              free(pvVar31);
            }
            goto LAB_0044fc04;
          }
          if (uVar19 >> 0x3d == 0) {
                    /* try { // try from 0044fb0c to 0044fb0f has its CatchHandler @ 0045020c */
            pvVar10 = (void *)FUN_00860984(uVar19 << 3);
            goto LAB_0044fbd0;
          }
LAB_00450130:
          if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 00450144 to 00450147 has its CatchHandler @ 004501d8 */
            FUN_00266a44();
LAB_00450148:
            if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 0045015c to 0045015f has its CatchHandler @ 004501c0 */
              FUN_00266a44();
LAB_00450160:
              if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 00450174 to 00450193 has its CatchHandler @ 004501a4 */
                FUN_0045df14(plVar21);
                goto LAB_0045017c;
              }
            }
          }
          goto LAB_004502c0;
        }
        if (bVar3) {
                    /* try { // try from 0044f78c to 0044f79f has its CatchHandler @ 00450214 */
          FUN_0044c204(param_2,puVar27,"Expected default type after type name");
        }
                    /* try { // try from 0044f7a4 to 0044f7bf has its CatchHandler @ 004501fc */
        uVar33 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0x30);
        FUN_00438584(uVar33,&local_c0,uVar34,0);
        if (*(char *)(param_2 + 0x68) != '\0') {
                    /* try { // try from 0044f7cc to 0044f7df has its CatchHandler @ 004501e8 */
          uVar34 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0xc);
          FUN_0043c128(uVar34,0xffffffffffffffff);
          local_90 = (int)uVar33;
          uStack_8c = (undefined4)((ulong)uVar33 >> 0x20);
                    /* try { // try from 0044f7e4 to 0044f7ef has its CatchHandler @ 004501d4 */
          puVar9 = (undefined8 *)FUN_0044c438(param_2 + 0x4b0,&local_90);
          *puVar9 = uVar34;
        }
        puVar9 = *(undefined8 **)(param_2 + 0x410);
        if (*(undefined8 **)(param_2 + 0x418) <= puVar9) {
          pvVar31 = (void *)*puVar22;
          lVar13 = (long)puVar9 - (long)pvVar31 >> 3;
          uVar11 = lVar13 + 1;
          if (uVar11 >> 0x3d == 0) {
            uVar18 = (long)*(undefined8 **)(param_2 + 0x418) - (long)pvVar31;
            uVar19 = (long)uVar18 >> 2;
            if (uVar19 <= uVar11) {
              uVar19 = uVar11;
            }
            if (0x7ffffffffffffff7 < uVar18) {
              uVar19 = 0x1fffffffffffffff;
            }
            if (uVar19 == 0) {
              pvVar10 = (void *)0x0;
LAB_0044fb20:
              puVar35 = (undefined8 *)((long)pvVar10 + lVar13 * 8);
              puVar28 = puVar35 + 1;
              *puVar35 = uVar33;
              memcpy(pvVar10,pvVar31,(long)puVar9 - (long)pvVar31);
              *(void **)(param_2 + 0x408) = pvVar10;
              *(undefined8 **)(param_2 + 0x410) = puVar28;
              *(void **)(param_2 + 0x418) = (void *)((long)pvVar10 + uVar19 * 8);
              if (pvVar31 != (void *)0x0) {
                free(pvVar31);
              }
              goto LAB_0044fb68;
            }
            if (uVar19 >> 0x3d == 0) {
                    /* try { // try from 0044fa50 to 0044fa53 has its CatchHandler @ 004501b0 */
              pvVar10 = (void *)FUN_00860984(uVar19 << 3);
              goto LAB_0044fb20;
            }
            goto LAB_00450118;
          }
          if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 004500a4 to 004500ab has its CatchHandler @ 004501dc */
            FUN_0045df28(puVar22);
LAB_004500ac:
            if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 004500c0 to 004500c7 has its CatchHandler @ 004501d8 */
              FUN_0045df28(puVar22);
              goto LAB_004500c8;
            }
          }
          goto LAB_004502c0;
        }
        puVar28 = puVar9 + 1;
        *puVar9 = uVar33;
LAB_0044fb68:
        uVar32 = uVar32 + 1;
        *(undefined8 **)(param_2 + 0x410) = puVar28;
        bVar4 = bVar5;
      }
      else {
                    /* try { // try from 0044f688 to 0044f693 has its CatchHandler @ 00450210 */
        FUN_0045ad0c(param_2,0);
        uVar34 = *(undefined8 *)(param_2 + 0x138);
        iVar14 = *(int *)(param_2 + 0x90);
        bVar5 = (bool)(iVar14 == 0x106 | bVar4);
        if (!(iVar14 == 0x106 || bVar4)) goto LAB_0044f6ac;
LAB_0044f664:
        if (iVar14 == 0x106) {
          uVar33 = *(undefined8 *)(param_2 + 0x94);
                    /* try { // try from 0044f674 to 0044f67b has its CatchHandler @ 00450208 */
          FUN_00443ca4(param_2);
          if ((param_3 & 1) == 0) goto LAB_0044f91c;
LAB_0044f82c:
          if (*(int *)(param_2 + 0x90) != 0x3d) goto LAB_0044f91c;
          uVar8 = *(undefined8 *)(param_2 + 0x94);
                    /* try { // try from 0044f83c to 0044f843 has its CatchHandler @ 004501ec */
          FUN_00443ca4(param_2);
                    /* try { // try from 0044f9b0 to 0044f9bb has its CatchHandler @ 004501ec */
          if ((*(int *)(param_2 + 0x90) == 0x106) ||
             ((*(int *)(param_2 + 0x90) == 0x119 &&
              (FUN_0043e5e8(&local_90,param_2 + 0x70), local_90 == 0x106)))) {
                    /* try { // try from 0044f850 to 0044f85b has its CatchHandler @ 004501c8 */
            uVar6 = FUN_00452514(param_2);
                    /* try { // try from 0044f864 to 0044f8a3 has its CatchHandler @ 00450204 */
            uVar7 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0x30);
            FUN_0043861c(uVar7,&local_c0,uVar34,uVar6);
            if (*(char *)(param_2 + 0x68) != '\0') {
              uVar34 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0x14);
              FUN_0043c140(uVar34,uVar33,uVar8);
              local_90 = (int)uVar7;
              uStack_8c = (undefined4)((ulong)uVar7 >> 0x20);
                    /* try { // try from 0044f8a8 to 0044f8b3 has its CatchHandler @ 004501bc */
              puVar9 = (undefined8 *)FUN_0044c438(param_2 + 0x4b0,&local_90);
              *puVar9 = uVar34;
            }
            puVar9 = *(undefined8 **)(param_2 + 0x428);
            if (puVar9 < *(undefined8 **)(param_2 + 0x430)) goto LAB_0044fcb0;
            pvVar31 = (void *)*plVar21;
            __n = (long)puVar9 - (long)pvVar31;
            lVar13 = (long)__n >> 3;
            uVar11 = lVar13 + 1;
            if (uVar11 >> 0x3d != 0) goto LAB_004500fc;
            uVar18 = (long)*(undefined8 **)(param_2 + 0x430) - (long)pvVar31;
            uVar19 = (long)uVar18 >> 2;
            if (uVar19 <= uVar11) {
              uVar19 = uVar11;
            }
            if (0x7ffffffffffffff7 < uVar18) {
              uVar19 = 0x1fffffffffffffff;
            }
            if (uVar19 == 0) goto LAB_0044fd10;
            if (uVar19 >> 0x3d == 0) {
                    /* try { // try from 0044f914 to 0044f917 has its CatchHandler @ 00450204 */
              pvVar10 = (void *)FUN_00860984(uVar19 << 3);
              goto LAB_0044fd14;
            }
            goto LAB_00450148;
          }
          uVar1 = *(undefined4 *)(param_2 + 0x124);
          uStack_88 = (undefined4)*(undefined8 *)(param_2 + 0x9c);
          uStack_84 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x9c) >> 0x20);
          local_90 = (int)*puVar27;
          uStack_8c = (undefined4)((ulong)*puVar27 >> 0x20);
                    /* try { // try from 0044f9d4 to 0044f9e3 has its CatchHandler @ 004501c4 */
          auVar36 = FUN_00455e8c(param_2,1,0);
          lVar13 = auVar36._8_8_;
          if (lVar13 == 0) {
            *(undefined4 *)(param_2 + 0x124) = uVar1;
                    /* try { // try from 0044fc18 to 0044fc3f has its CatchHandler @ 004501c4 */
            lVar13 = FUN_004533f8(param_2,auVar36._0_8_,&local_90);
            if (lVar13 != 0) {
              FUN_0044c204(param_2,lVar13 + 0xc,"Expected type pack after \'=\', got type");
            }
            lVar13 = 0;
          }
                    /* try { // try from 0044fc4c to 0044fc8b has its CatchHandler @ 004501f8 */
          uVar7 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0x30);
          FUN_0043861c(uVar7,&local_c0,uVar34,lVar13);
          if (*(char *)(param_2 + 0x68) != '\0') {
            uVar34 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0x14);
            FUN_0043c140(uVar34,uVar33,uVar8);
            local_90 = (int)uVar7;
            uStack_8c = (undefined4)((ulong)uVar7 >> 0x20);
                    /* try { // try from 0044fc90 to 0044fc9b has its CatchHandler @ 0045019c */
            puVar9 = (undefined8 *)FUN_0044c438(param_2 + 0x4b0,&local_90);
            *puVar9 = uVar34;
          }
          puVar9 = *(undefined8 **)(param_2 + 0x428);
          if (puVar9 < *(undefined8 **)(param_2 + 0x430)) {
LAB_0044fcb0:
            puVar28 = puVar9 + 1;
            *puVar9 = uVar7;
LAB_0044fd48:
            *(undefined8 **)(param_2 + 0x428) = puVar28;
            uVar30 = uVar30 + 1;
            goto LAB_0044fd58;
          }
          pvVar31 = (void *)*plVar21;
          __n = (long)puVar9 - (long)pvVar31;
          lVar13 = (long)__n >> 3;
          uVar11 = lVar13 + 1;
          if (uVar11 >> 0x3d != 0) goto LAB_00450160;
          uVar18 = (long)*(undefined8 **)(param_2 + 0x430) - (long)pvVar31;
          uVar19 = (long)uVar18 >> 2;
          if (uVar19 <= uVar11) {
            uVar19 = uVar11;
          }
          if (0x7ffffffffffffff7 < uVar18) {
            uVar19 = 0x1fffffffffffffff;
          }
          if (uVar19 == 0) {
LAB_0044fd10:
            pvVar10 = (void *)0x0;
LAB_0044fd14:
            puVar9 = (undefined8 *)((long)pvVar10 + lVar13 * 8);
            puVar28 = puVar9 + 1;
            *puVar9 = uVar7;
            memcpy(pvVar10,pvVar31,__n);
            *(void **)(param_2 + 0x420) = pvVar10;
            *(undefined8 **)(param_2 + 0x428) = puVar28;
            *(void **)(param_2 + 0x430) = (void *)((long)pvVar10 + uVar19 * 8);
            if (pvVar31 != (void *)0x0) {
              free(pvVar31);
            }
            goto LAB_0044fd48;
          }
          if (uVar19 >> 0x3d == 0) {
                    /* try { // try from 0044fd04 to 0044fd07 has its CatchHandler @ 004501f8 */
            pvVar10 = (void *)FUN_00860984(uVar19 << 3);
            goto LAB_0044fd14;
          }
LAB_0045017c:
          if (*(long *)(lVar2 + 0x28) == local_70) {
            FUN_00266a44();
                    /* catch() { ... } // from try @ 0044fd94 with catch @ 00450194 */
                    /* catch() { ... } // from try @ 0044f78c with catch @ 00450214
                       catch() { ... } // from try @ 0044fd74 with catch @ 00450214 */
            lVar23 = *local_a8 + lStack_a0 * 8;
            plVar21 = local_a8;
            if (lVar23 != local_a8[1]) goto LAB_00450270;
            lVar23 = *(long *)(param_2 + 0x420) + lVar16;
            if (lVar23 != *(long *)(param_2 + 0x428)) goto LAB_0045028c;
LAB_00450240:
            lVar23 = *(long *)(param_2 + 0x408) + lVar15;
            if (lVar23 != *(long *)(param_2 + 0x410)) goto LAB_004502a8;
            while (*(long *)(lVar2 + 0x28) == local_70) {
              while( true ) {
                FUN_0085cbfc();
                plVar21 = extraout_x8;
                lVar23 = extraout_x9;
LAB_00450270:
                plVar21[1] = lVar23;
                lVar23 = *(long *)(param_2 + 0x420) + lVar16;
                if (lVar23 == *(long *)(param_2 + 0x428)) goto LAB_00450240;
LAB_0045028c:
                *(long *)(param_2 + 0x428) = lVar23;
                lVar23 = *(long *)(param_2 + 0x408) + lVar15;
                if (lVar23 == *(long *)(param_2 + 0x410)) break;
LAB_004502a8:
                *(long *)(param_2 + 0x410) = lVar23;
                if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_004502c0;
              }
            }
          }
          goto LAB_004502c0;
        }
                    /* try { // try from 0044f80c to 0044f81f has its CatchHandler @ 00450208 */
        FUN_0044c204(param_2,puVar27,"Generic types come before generic type packs");
        uVar33 = 0xffffffffffffffff;
        if ((param_3 & 1) != 0) goto LAB_0044f82c;
LAB_0044f91c:
        if (bVar3) {
                    /* try { // try from 0044f920 to 0044f933 has its CatchHandler @ 00450208 */
          FUN_0044c204(param_2,puVar27,"Expected default type pack after type pack name");
        }
                    /* try { // try from 0044f938 to 0044f953 has its CatchHandler @ 00450200 */
        uVar8 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0x30);
        FUN_0043861c(uVar8,&local_c0,uVar34,0);
        if (*(char *)(param_2 + 0x68) != '\0') {
                    /* try { // try from 0044f960 to 0044f977 has its CatchHandler @ 004501f0 */
          uVar34 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0x14);
          FUN_0043c140(uVar34,uVar33,0xffffffffffffffff);
          local_90 = (int)uVar8;
          uStack_8c = (undefined4)((ulong)uVar8 >> 0x20);
                    /* try { // try from 0044f97c to 0044f987 has its CatchHandler @ 004501cc */
          puVar9 = (undefined8 *)FUN_0044c438(param_2 + 0x4b0,&local_90);
          *puVar9 = uVar34;
        }
        puVar9 = *(undefined8 **)(param_2 + 0x428);
        if (puVar9 < *(undefined8 **)(param_2 + 0x430)) {
          puVar35 = puVar9 + 1;
          *puVar9 = uVar8;
        }
        else {
          pvVar31 = (void *)*plVar21;
          lVar13 = (long)puVar9 - (long)pvVar31 >> 3;
          uVar11 = lVar13 + 1;
          if (uVar11 >> 0x3d != 0) {
LAB_004500c8:
            if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 004500dc to 004500fb has its CatchHandler @ 004501e0 */
              FUN_0045df14(plVar21);
LAB_004500e4:
              if (*(long *)(lVar2 + 0x28) == local_70) {
                FUN_00266a44();
LAB_004500fc:
                if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 00450110 to 00450117 has its CatchHandler @ 004501c0 */
                  FUN_0045df14(plVar21);
LAB_00450118:
                  if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 0045012c to 0045012f has its CatchHandler @ 004501dc */
                    FUN_00266a44();
                    goto LAB_00450130;
                  }
                }
              }
            }
            goto LAB_004502c0;
          }
          uVar18 = (long)*(undefined8 **)(param_2 + 0x430) - (long)pvVar31;
          uVar19 = (long)uVar18 >> 2;
          if (uVar19 <= uVar11) {
            uVar19 = uVar11;
          }
          if (0x7ffffffffffffff7 < uVar18) {
            uVar19 = 0x1fffffffffffffff;
          }
          if (uVar19 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            if (uVar19 >> 0x3d != 0) goto LAB_004500e4;
                    /* try { // try from 0044fab4 to 0044fab7 has its CatchHandler @ 004501b4 */
            pvVar10 = (void *)FUN_00860984(uVar19 << 3);
          }
          puVar28 = (undefined8 *)((long)pvVar10 + lVar13 * 8);
          puVar35 = puVar28 + 1;
          *puVar28 = uVar8;
          memcpy(pvVar10,pvVar31,(long)puVar9 - (long)pvVar31);
          *(void **)(param_2 + 0x420) = pvVar10;
          *(undefined8 **)(param_2 + 0x428) = puVar35;
          *(void **)(param_2 + 0x430) = (void *)((long)pvVar10 + uVar19 * 8);
          if (pvVar31 != (void *)0x0) {
            free(pvVar31);
          }
        }
        *(undefined8 **)(param_2 + 0x428) = puVar35;
        uVar30 = uVar30 + 1;
        bVar4 = bVar5;
      }
LAB_0044fd60:
      iVar14 = *(int *)(param_2 + 0x90);
      if (iVar14 != 0x2c) goto LAB_0044fdac;
      if (param_5 != (long *)0x0) {
                    /* try { // try from 0044fd74 to 0044fd87 has its CatchHandler @ 00450214 */
        FUN_0044e5f0(&local_a8,puVar27);
      }
      FUN_00443ca4(param_2);
      iVar14 = *(int *)(param_2 + 0x90);
    } while (iVar14 != 0x3e);
                    /* try { // try from 0044fd94 to 0044fda7 has its CatchHandler @ 00450194 */
    FUN_0044c204(param_2,puVar27,"Expected type after \',\' but got \'>\' instead");
    iVar14 = *(int *)(param_2 + 0x90);
LAB_0044fdac:
    local_90 = 0x3c;
    uStack_8c = (undefined4)uVar17;
    uStack_88 = (undefined4)((ulong)uVar17 >> 0x20);
    if (iVar14 == 0x3e) {
                    /* try { // try from 0044fdc4 to 0044fdf7 has its CatchHandler @ 004501b8 */
      FUN_00443ca4(param_2);
      uVar11 = 1;
    }
    else {
      FUN_00458104(param_2,0x3e,&local_90,0);
      uVar11 = FUN_0045b228(param_2,0x3e);
    }
    if ((param_6 != (undefined8 *)0x0) && ((uVar11 & 1) != 0)) {
      *param_6 = *(undefined8 *)(param_2 + 0xb0);
    }
  }
  uVar11 = local_98;
  lVar13 = lStack_a0;
  if (param_5 != (long *)0x0) {
    if (local_98 == 0) {
      lVar12 = 0;
    }
    else {
      lVar29 = *local_a8;
                    /* try { // try from 0044fe28 to 0044fe2b has its CatchHandler @ 00450198 */
      lVar12 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),local_98 << 3);
      if ((uVar11 < 8) || (lVar20 = lVar13 * 8 + lVar29, (ulong)(lVar12 - lVar20) < 0x20)) {
        uVar19 = 0;
      }
      else {
        uVar19 = uVar11 & 0xfffffffffffffffc;
        puVar27 = (undefined8 *)(lVar12 + 0x10);
        puVar22 = (undefined8 *)(lVar20 + 0x10);
        uVar18 = uVar19;
        do {
          puVar9 = puVar22 + -1;
          uVar17 = puVar22[-2];
          uVar33 = puVar22[1];
          uVar34 = *puVar22;
          uVar18 = uVar18 - 4;
          puVar22 = puVar22 + 4;
          puVar27[-1] = *puVar9;
          puVar27[-2] = uVar17;
          puVar27[1] = uVar33;
          *puVar27 = uVar34;
          puVar27 = puVar27 + 4;
        } while (uVar18 != 0);
        if (uVar11 == uVar19) goto LAB_0044fe78;
      }
      lVar20 = uVar11 - uVar19;
      puVar27 = (undefined8 *)(lVar29 + uVar19 * 8 + lVar13 * 8);
      puVar22 = (undefined8 *)(lVar12 + uVar19 * 8);
      do {
        lVar20 = lVar20 + -1;
        *puVar22 = *puVar27;
        puVar27 = puVar27 + 1;
        puVar22 = puVar22 + 1;
      } while (lVar20 != 0);
    }
LAB_0044fe78:
    *param_5 = lVar12;
    param_5[1] = uVar11;
  }
  if (uVar32 == 0) {
    lVar13 = 0;
  }
  else {
    lVar12 = *(long *)(param_2 + 0x408);
                    /* try { // try from 0044fe90 to 0044fe93 has its CatchHandler @ 004501ac */
    lVar13 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),uVar32 << 3);
    if ((uVar32 < 8) || ((ulong)((lVar26 + lVar13) - (lVar12 + lVar25)) < 0x20)) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar32 & 0xfffffffffffffffc;
      puVar27 = (undefined8 *)(lVar13 + 0x10);
      puVar22 = (undefined8 *)(lVar15 + lVar12 + 0x10);
      uVar19 = uVar11;
      do {
        puVar9 = puVar22 + -1;
        uVar17 = puVar22[-2];
        uVar33 = puVar22[1];
        uVar34 = *puVar22;
        uVar19 = uVar19 - 4;
        puVar22 = puVar22 + 4;
        puVar27[-1] = *puVar9;
        puVar27[-2] = uVar17;
        puVar27[1] = uVar33;
        *puVar27 = uVar34;
        puVar27 = puVar27 + 4;
      } while (uVar19 != 0);
      if (uVar32 == uVar11) goto LAB_0044feec;
    }
    lVar29 = uVar32 - uVar11;
    puVar27 = (undefined8 *)(lVar12 + ((lVar25 + uVar11 * 8) - lVar26));
    puVar22 = (undefined8 *)(lVar13 + uVar11 * 8);
    do {
      lVar29 = lVar29 + -1;
      *puVar22 = *puVar27;
      puVar27 = puVar27 + 1;
      puVar22 = puVar22 + 1;
    } while (lVar29 != 0);
  }
LAB_0044feec:
  if (uVar30 == 0) {
    lVar25 = 0;
  }
  else {
    lVar26 = *(long *)(param_2 + 0x420);
                    /* try { // try from 0044fefc to 0044feff has its CatchHandler @ 004501a8 */
    lVar25 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),uVar30 << 3);
    if ((uVar30 < 8) || ((ulong)((lVar24 + lVar25) - (lVar26 + lVar23)) < 0x20)) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar30 & 0xfffffffffffffffc;
      puVar27 = (undefined8 *)(lVar25 + 0x10);
      puVar22 = (undefined8 *)(lVar16 + lVar26 + 0x10);
      uVar19 = uVar11;
      do {
        puVar9 = puVar22 + -1;
        uVar17 = puVar22[-2];
        uVar33 = puVar22[1];
        uVar34 = *puVar22;
        uVar19 = uVar19 - 4;
        puVar22 = puVar22 + 4;
        puVar27[-1] = *puVar9;
        puVar27[-2] = uVar17;
        puVar27[1] = uVar33;
        *puVar27 = uVar34;
        puVar27 = puVar27 + 4;
      } while (uVar19 != 0);
      if (uVar30 == uVar11) goto LAB_0044ff54;
    }
    lVar12 = uVar30 - uVar11;
    puVar27 = (undefined8 *)(lVar26 + ((lVar23 + uVar11 * 8) - lVar24));
    puVar22 = (undefined8 *)(lVar25 + uVar11 * 8);
    do {
      lVar12 = lVar12 + -1;
      *puVar22 = *puVar27;
      puVar27 = puVar27 + 1;
      puVar22 = puVar22 + 1;
    } while (lVar12 != 0);
  }
LAB_0044ff54:
  lVar24 = local_a8[1];
  lVar23 = *local_a8 + lStack_a0 * 8;
  *param_1 = lVar13;
  param_1[1] = uVar32;
  param_1[2] = lVar25;
  param_1[3] = uVar30;
  if (lVar23 != lVar24) {
    local_a8[1] = lVar23;
  }
  lVar16 = *(long *)(param_2 + 0x420) + lVar16;
  if (lVar16 != *(long *)(param_2 + 0x428)) {
    *(long *)(param_2 + 0x428) = lVar16;
  }
  lVar15 = *(long *)(param_2 + 0x408) + lVar15;
  if (lVar15 != *(long *)(param_2 + 0x410)) {
    *(long *)(param_2 + 0x410) = lVar15;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
LAB_004502c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

