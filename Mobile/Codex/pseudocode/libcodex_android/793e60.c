// function: FUN_00793e60
// address: 0x793e60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

byte FUN_00793e60(long *param_1)

{
  byte *pbVar1;
  long lVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  int iVar15;
  byte *pbVar16;
  bool bVar17;
  int *__src;
  int iVar18;
  uint uVar19;
  int *piVar20;
  long *plVar21;
  size_t sVar22;
  long lVar23;
  int *piVar24;
  ulong *puVar25;
  undefined8 *puVar26;
  int **ppiVar27;
  undefined8 uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  long lVar37;
  ulong uVar38;
  uint *puVar39;
  uint uVar40;
  uint uVar41;
  long lVar42;
  uint uVar43;
  ulong uVar44;
  uint uVar45;
  undefined1 *puVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  ulong uVar51;
  ulong uVar52;
  uint uVar53;
  uint uVar54;
  ulong uVar55;
  ulong uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  byte bVar60;
  void *pvVar61;
  char *pcVar62;
  byte *pbVar63;
  undefined4 uVar64;
  uint uVar65;
  ulong uVar66;
  undefined8 *puVar68;
  undefined8 *puVar67;
  int *piVar69;
  uint uVar70;
  undefined8 uVar71;
  long lVar72;
  uint uVar73;
  void *pvVar74;
  int *piVar75;
  int *__dest;
  int *piVar76;
  size_t __n;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 auVar85 [16];
  uint local_3f4;
  uint local_3dc;
  byte local_1f0 [16];
  void *local_1e0;
  byte local_1d8 [8];
  ulong local_1d0;
  void *local_1c8;
  ulong local_1c0;
  ulong local_1b8;
  void *local_1b0;
  byte local_1a8 [16];
  void *local_198;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  ulong local_168;
  void *local_160;
  int *local_158;
  int *piStack_150;
  int *local_148;
  int *local_140;
  int *piStack_138;
  int *local_130;
  void *local_120;
  undefined8 uStack_118;
  undefined8 *local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined1 local_e8 [8];
  ulong uStack_e0;
  undefined8 *local_d8;
  undefined8 uStack_d0;
  ulong local_c8;
  void *pvStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  byte local_a8;
  uint local_a0;
  ushort local_9c;
  ulong local_90;
  long local_88;
  
  lVar13 = tpidr_el0;
  local_88 = *(long *)(lVar13 + 0x28);
  if ((*(byte *)(param_1[2] + 1) < 0xa1) &&
     ((*(byte *)(param_1[2] + 1) == 0 || ((int)param_1[4] != *(int *)(param_1[1] + 0x338))))) {
    pvVar61 = (void *)param_1[0x26];
    lVar37 = param_1[0x28];
    uVar66 = param_1[0xc];
    uVar38 = uVar66;
    if (uVar66 < 2) {
      uVar38 = 1;
    }
    uStack_e0 = 0;
    local_e8 = (undefined1  [8])0x0;
    uStack_d0 = (undefined8 *)0x0;
    local_d8 = (undefined8 *)0x0;
    pvStack_c0 = (void *)0x0;
    local_c8 = 0;
    local_f0 = 0;
    local_b8 = 0;
    uStack_b0 = 0xffffffff;
    local_a8 = 0;
    if ((ulong)((lVar37 - (long)pvVar61 >> 4) * -0x3333333333333333) < uVar38) {
      if (pvVar61 != (void *)0x0) {
        pvVar74 = (void *)param_1[0x27];
        if (pvVar61 == pvVar74) {
          pvVar74 = pvVar61;
        }
        else {
          do {
            if ((*(byte *)((long)pvVar74 + -0x30) & 1) == 0) {
              bVar60 = *(byte *)((long)pvVar74 + -0x48);
            }
            else {
              free(*(void **)((long)pvVar74 + -0x20));
              bVar60 = *(byte *)((long)pvVar74 + -0x48);
            }
            if ((bVar60 & 1) != 0) {
              free(*(void **)((long)pvVar74 + -0x38));
            }
            pvVar74 = (void *)((long)pvVar74 + -0x50);
          } while (pvVar74 != pvVar61);
          pvVar74 = (void *)param_1[0x26];
        }
        param_1[0x27] = (long)pvVar61;
        free(pvVar74);
        lVar37 = 0;
        param_1[0x26] = 0;
        param_1[0x27] = 0;
        param_1[0x28] = 0;
      }
      if (uVar66 < 0x333333333333334) {
        uVar66 = (lVar37 >> 4) * -0x6666666666666666;
        if (uVar66 <= uVar38) {
          uVar66 = uVar38;
        }
        if (0x199999999999998 < (ulong)((lVar37 >> 4) * -0x3333333333333333)) {
          uVar66 = 0x333333333333333;
        }
        if (uVar66 < 0x333333333333334) {
                    /* try { // try from 00796788 to 0079678b has its CatchHandler @ 0079760c */
          lVar23 = FUN_00860984(uVar66 * 0x50);
          lVar37 = 0;
          param_1[0x26] = lVar23;
          param_1[0x27] = lVar23;
          param_1[0x28] = lVar23 + uVar66 * 0x50;
          do {
            puVar4 = (undefined4 *)(lVar23 + lVar37);
            *puVar4 = local_f0;
            if (((ulong)(byte)local_e8[0] & 1) == 0) {
              *(ulong *)(puVar4 + 4) = uStack_e0;
              *(undefined1 (*) [8])(puVar4 + 2) = local_e8;
              *(undefined8 **)(puVar4 + 6) = local_d8;
            }
            else {
                    /* try { // try from 00796810 to 00796813 has its CatchHandler @ 00797680 */
              FUN_0024a7cc(puVar4 + 2,local_d8,uStack_e0);
            }
            lVar42 = lVar23 + lVar37;
            if (((ulong)uStack_d0 & 1) == 0) {
              *(ulong *)(lVar42 + 0x28) = local_c8;
              *(undefined8 **)(lVar42 + 0x20) = uStack_d0;
              *(void **)(lVar42 + 0x30) = pvStack_c0;
            }
            else {
                    /* try { // try from 00796824 to 0079682b has its CatchHandler @ 00797688 */
              FUN_0024a7cc(lVar42 + 0x20,pvStack_c0,local_c8);
            }
            lVar42 = lVar23 + lVar37;
            lVar37 = lVar37 + 0x50;
            *(undefined8 *)(lVar42 + 0x40) = uStack_b0;
            *(undefined8 *)(lVar42 + 0x38) = local_b8;
            *(byte *)(lVar42 + 0x48) = local_a8;
          } while (uVar38 * 0x50 != lVar37);
          param_1[0x27] = lVar23 + uVar38 * 0x50;
          goto joined_r0x00796838;
        }
      }
LAB_00797484:
      if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 00797498 to 0079749b has its CatchHandler @ 0079760c */
        FUN_0079bda4();
LAB_0079749c:
        if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 007974b0 to 007974d7 has its CatchHandler @ 007975d4 */
          FUN_00266a44();
LAB_007974b4:
          ppiVar27 = &local_158;
LAB_007974c0:
          if (*(long *)(lVar13 + 0x28) == local_88) {
            FUN_00306218(ppiVar27);
LAB_007974d8:
            if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 007974ec to 007974f3 has its CatchHandler @ 00797538 */
              uVar28 = FUN_001f3b50(&local_1c0);
                    /* catch() { ... } // from try @ 00797390 with catch @ 007974f4 */
              if ((local_1f0[0] & 1) != 0) {
                free(local_1e0);
              }
              if (local_158 != (int *)0x0) {
                piStack_150 = local_158;
                free(local_158);
              }
              if (local_140 != (int *)0x0) {
                piStack_138 = local_140;
                free(local_140);
              }
              FUN_0033ed90(&local_120);
              FUN_007982d4(&local_f0);
              if (*(long *)(lVar13 + 0x28) == local_88) {
                FUN_0085cbfc(uVar28);
              }
            }
          }
        }
      }
      goto LAB_00797724;
    }
    lVar37 = param_1[0x27] - (long)pvVar61 >> 4;
    uVar66 = lVar37 * -0x3333333333333333;
    if (param_1[0x27] - (long)pvVar61 != 0) {
      uVar51 = uVar66;
      if (uVar38 <= uVar66) {
        uVar51 = uVar38;
      }
      pbVar63 = (byte *)((long)pvVar61 + 0x20);
      do {
        *(undefined4 *)(pbVar63 + -0x20) = local_f0;
        if (pbVar63 + -0x20 != (byte *)&local_f0) {
          if ((pbVar63[-0x18] & 1) == 0) {
            if (((ulong)(byte)local_e8[0] & 1) == 0) {
              *(undefined8 **)(pbVar63 + -8) = local_d8;
              *(ulong *)(pbVar63 + -0x10) = uStack_e0;
              *(undefined1 (*) [8])(pbVar63 + -0x18) = local_e8;
            }
            else {
              FUN_0026a954(pbVar63 + -0x18,local_d8,uStack_e0);
            }
          }
          else {
            uVar52 = (ulong)local_e8 >> 1 & 0x7f;
            puVar26 = (undefined8 *)(local_e8 + 1);
            if (((ulong)(byte)local_e8[0] & 1) != 0) {
              uVar52 = uStack_e0;
              puVar26 = local_d8;
            }
            FUN_0026a9fc(pbVar63 + -0x18,puVar26,uVar52);
          }
          if ((*pbVar63 & 1) == 0) {
            if (((ulong)uStack_d0 & 1) == 0) {
              *(void **)(pbVar63 + 0x10) = pvStack_c0;
              *(ulong *)(pbVar63 + 8) = local_c8;
              *(undefined8 **)pbVar63 = uStack_d0;
            }
            else {
              FUN_0026a954(pbVar63,pvStack_c0,local_c8);
            }
          }
          else {
            uVar52 = (ulong)uStack_d0 >> 1 & 0x7f;
            pvVar61 = (void *)((long)&uStack_d0 + 1);
            if (((ulong)uStack_d0 & 1) != 0) {
              uVar52 = local_c8;
              pvVar61 = pvStack_c0;
            }
                    /* try { // try from 00794464 to 0079451b has its CatchHandler @ 007976b4 */
            FUN_0026a9fc(pbVar63,pvVar61,uVar52);
          }
        }
        uVar51 = uVar51 - 1;
        pbVar63[0x28] = local_a8;
        *(undefined8 *)(pbVar63 + 0x20) = uStack_b0;
        *(undefined8 *)(pbVar63 + 0x18) = local_b8;
        pbVar63 = pbVar63 + 0x50;
      } while (uVar51 != 0);
    }
    lVar37 = uVar38 + lVar37 * 0x3333333333333333;
    if (uVar38 < uVar66 || lVar37 == 0) {
      lVar23 = param_1[0x26] + uVar38 * 0x50;
      for (lVar37 = param_1[0x27]; lVar23 != lVar37; lVar37 = lVar37 + -0x50) {
        if ((*(byte *)(lVar37 + -0x30) & 1) == 0) {
          bVar60 = *(byte *)(lVar37 + -0x48);
        }
        else {
          free(*(void **)(lVar37 + -0x20));
          bVar60 = *(byte *)(lVar37 + -0x48);
        }
        if ((bVar60 & 1) != 0) {
          free(*(void **)(lVar37 + -0x38));
        }
      }
    }
    else {
      lVar72 = param_1[0x27];
      lVar42 = 0;
      lVar37 = lVar37 * 0x50;
      lVar23 = lVar72 + lVar37;
      do {
        puVar4 = (undefined4 *)(lVar72 + lVar42);
        *puVar4 = local_f0;
        if (((ulong)(byte)local_e8[0] & 1) == 0) {
          *(undefined8 **)(puVar4 + 6) = local_d8;
          *(ulong *)(puVar4 + 4) = uStack_e0;
          *(undefined1 (*) [8])(puVar4 + 2) = local_e8;
        }
        else {
                    /* try { // try from 0079459c to 0079459f has its CatchHandler @ 00797644 */
          FUN_0024a7cc(puVar4 + 2,local_d8,uStack_e0);
        }
        lVar2 = lVar72 + lVar42;
        if (((ulong)uStack_d0 & 1) == 0) {
          *(void **)(lVar2 + 0x30) = pvStack_c0;
          *(ulong *)(lVar2 + 0x28) = local_c8;
          *(undefined8 **)(lVar2 + 0x20) = uStack_d0;
        }
        else {
                    /* try { // try from 007945b0 to 007945b7 has its CatchHandler @ 0079764c */
          FUN_0024a7cc(lVar2 + 0x20,pvStack_c0,local_c8);
        }
        lVar2 = lVar72 + lVar42;
        lVar42 = lVar42 + 0x50;
        *(byte *)(lVar2 + 0x48) = local_a8;
        *(undefined8 *)(lVar2 + 0x40) = uStack_b0;
        *(undefined8 *)(lVar2 + 0x38) = local_b8;
      } while (lVar37 != lVar42);
    }
    param_1[0x27] = lVar23;
joined_r0x00796838:
    if (((ulong)uStack_d0 & 1) != 0) {
      free(pvStack_c0);
    }
    if (((ulong)(byte)local_e8[0] & 1) == 0) {
      cVar7 = *(char *)(param_1[2] + 1);
    }
    else {
      free(local_d8);
      cVar7 = *(char *)(param_1[2] + 1);
    }
    if (cVar7 != '\0') {
      lVar23 = 0;
      lVar37 = 0;
      uVar38 = 0;
      do {
        if ((ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333) <= uVar38) break;
        puVar3 = (undefined2 *)(param_1[0x26] + lVar37);
        *puVar3 = 0x101;
        pbVar63 = (byte *)(puVar3 + 4);
        *(undefined1 *)((long)puVar3 + 3) = 1;
        lVar42 = *(long *)param_1[8];
        pbVar1 = (byte *)(lVar42 + lVar23);
        if (pbVar1 != pbVar63) {
          bVar60 = *pbVar1;
          if ((*pbVar63 & 1) == 0) {
            if ((bVar60 & 1) == 0) {
              uVar6 = *(undefined8 *)(pbVar1 + 8);
              uVar28 = *(undefined8 *)pbVar1;
              *(undefined8 *)(puVar3 + 0xc) = *(undefined8 *)(pbVar1 + 0x10);
              *(undefined8 *)(puVar3 + 8) = uVar6;
              *(undefined8 *)pbVar63 = uVar28;
            }
            else {
              FUN_0026a954(pbVar63,*(undefined8 *)(lVar42 + lVar23 + 0x10),
                           *(undefined8 *)(lVar42 + lVar23 + 8));
            }
          }
          else {
            lVar42 = lVar42 + lVar23;
            uVar66 = *(ulong *)(lVar42 + 8);
            lVar72 = *(long *)(lVar42 + 0x10);
            if ((bVar60 & 1) == 0) {
              lVar72 = lVar42 + 1;
              uVar66 = (ulong)(bVar60 >> 1);
            }
            FUN_0026a9fc(pbVar63,lVar72,uVar66);
          }
        }
        lVar42 = *(long *)param_1[8];
        lVar72 = param_1[0x26] + lVar37;
        pbVar63 = (byte *)(lVar72 + 0x20);
        pbVar1 = (byte *)(lVar42 + lVar23);
        if (pbVar63 != pbVar1) {
          bVar60 = *pbVar1;
          if ((*pbVar63 & 1) == 0) {
            if ((bVar60 & 1) == 0) {
              uVar6 = *(undefined8 *)(pbVar1 + 8);
              uVar28 = *(undefined8 *)pbVar1;
              *(undefined8 *)(lVar72 + 0x30) = *(undefined8 *)(pbVar1 + 0x10);
              *(undefined8 *)(lVar72 + 0x28) = uVar6;
              *(undefined8 *)pbVar63 = uVar28;
            }
            else {
              FUN_0026a954(pbVar63,*(undefined8 *)(lVar42 + lVar23 + 0x10),
                           *(undefined8 *)(lVar42 + lVar23 + 8));
            }
          }
          else {
            lVar42 = lVar42 + lVar23;
            uVar66 = *(ulong *)(lVar42 + 8);
            lVar72 = *(long *)(lVar42 + 0x10);
            if ((bVar60 & 1) == 0) {
              lVar72 = lVar42 + 1;
              uVar66 = (ulong)(bVar60 >> 1);
            }
            FUN_0026a9fc(pbVar63,lVar72,uVar66);
          }
        }
        uVar38 = uVar38 + 1;
        lVar37 = lVar37 + 0x50;
        lVar23 = lVar23 + 0x18;
      } while (uVar38 < *(byte *)(param_1[2] + 1));
    }
    FUN_00797728(&local_f0,(int)param_1[0x13],param_1 + 0x14,param_1 + 0xd);
    local_120 = (void *)((ulong)local_120 & 0xffffffffffffff00);
                    /* try { // try from 007947c4 to 007947cf has its CatchHandler @ 00797608 */
    FUN_0079afc0(param_1 + 0x23,(long)(int)param_1[0x13],&local_120);
    uVar38 = (ulong)*(uint *)(param_1 + 0x13);
    if ((int)*(uint *)(param_1 + 0x13) < 1) {
      local_3dc = 4;
      local_3f4 = 0x100;
      bVar17 = false;
    }
    else {
      uVar66 = 0;
      lVar37 = param_1[0x23];
      do {
        while( true ) {
          uVar51 = (ulong)*(int *)(CONCAT44(uStack_ec,local_f0) + uVar66 * 4);
          uVar52 = uVar66 >> 6;
          uVar55 = 1L << (uVar66 & 0x3f);
          if ((*(ulong *)((long)pvStack_c0 + (uVar51 >> 6) * 8) >> (uVar51 & 0x3f) & 1) == 0) break;
          uVar66 = uVar66 + 1;
          *(ulong *)(lVar37 + uVar52 * 8) = *(ulong *)(lVar37 + uVar52 * 8) | uVar55;
          if (uVar38 == uVar66) goto LAB_00794840;
        }
        uVar66 = uVar66 + 1;
        *(ulong *)(lVar37 + uVar52 * 8) =
             *(ulong *)(lVar37 + uVar52 * 8) & (uVar55 ^ 0xffffffffffffffff);
      } while (uVar38 != uVar66);
LAB_00794840:
      uVar66 = 0;
      local_3f4 = 0x100;
      bVar17 = false;
      local_3dc = 4;
      do {
        lVar37 = param_1[0xd] + uVar66 * 0x60;
        uVar51 = *(ulong *)(lVar37 + 8);
        if (uVar51 < *(ulong *)(lVar37 + 0x10)) {
          lVar23 = uVar51 * 0x18 + 0x24;
          uVar52 = ~uVar51;
          uVar38 = *(ulong *)(param_1[0x23] + (uVar66 >> 6) * 8) & 1L << (uVar66 & 0x3f);
          do {
                    /* try { // try from 007948fc to 00794903 has its CatchHandler @ 007976fc */
            uVar55 = FUN_00521fd4(*param_1,1,(int)param_1[4]);
            if ((uVar55 & 1) == 0) {
              bVar60 = 0;
              goto joined_r0x007954dc;
            }
            lVar42 = *(long *)param_1[5];
            puVar39 = (uint *)(lVar42 + uVar51 * 0x18);
            uVar64 = (undefined4)uVar66;
            switch(puVar39[2]) {
            case 2:
            case 3:
            case 4:
            case 5:
            case 7:
            case 9:
            case 0xc:
            case 0x13:
            case 0x35:
            case 0x36:
            case 0x40:
            case 0x42:
              if ((ulong)*(byte *)((long)puVar39 + 0xd) <
                  (ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333)) {
                puVar46 = (undefined1 *)
                          (param_1[0x26] + (ulong)*(byte *)((long)puVar39 + 0xd) * 0x50);
                uVar40 = *puVar39;
                *puVar46 = 1;
                iVar18 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
                if (*(int *)(puVar46 + 0x3c) != 0) {
                  uVar64 = 0xffffffff;
                }
                uVar35 = *(uint *)(puVar46 + 0x44);
                if (*(uint *)(puVar46 + 0x44) <= uVar40) {
                  uVar35 = uVar40;
                }
                *(ulong *)(puVar46 + 0x38) =
                     CONCAT17((char)((uint)iVar18 >> 0x18),
                              CONCAT16((char)((uint)iVar18 >> 0x10),
                                       CONCAT15((char)((uint)iVar18 >> 8),
                                                CONCAT14((char)iVar18,
                                                         (int)*(undefined8 *)(puVar46 + 0x38) + 1)))
                             );
                *(undefined4 *)(puVar46 + 0x40) = uVar64;
                *(uint *)(puVar46 + 0x44) = uVar35;
                if (uVar38 != 0) {
                  puVar46[0x48] = 1;
                }
              }
              if (uVar51 + 1 < *(ulong *)(lVar37 + 0x10)) {
                uVar40 = 0;
                lVar72 = *(ulong *)(lVar37 + 0x10) + uVar52;
                lVar42 = lVar42 + lVar23;
                do {
                  if (*(int *)(lVar42 + -4) != 0x46) break;
                  pcVar62 = (char *)(lVar42 + 1);
                  lVar42 = lVar42 + 0x18;
                  if (*pcVar62 == '\0') {
                    uVar40 = uVar40 + 1;
                  }
                  lVar72 = lVar72 + -1;
                } while (lVar72 != 0);
              }
              else {
                uVar40 = 0;
              }
              uVar35 = *(uint *)(param_1 + 0x31);
              if (*(uint *)(param_1 + 0x31) <= uVar40) {
                uVar35 = uVar40;
              }
              *(uint *)(param_1 + 0x31) = uVar35;
              break;
            case 6:
            case 0xf:
            case 0x11:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x2f:
            case 0x30:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x52:
            case 0x53:
              lVar42 = param_1[0x26];
              uVar55 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              uVar44 = (ulong)puVar39[3];
              uVar56 = (ulong)(puVar39[3] >> 0x10) & 0xff;
              if (uVar56 < uVar55) {
code_r0x00794968:
                puVar46 = (undefined1 *)(lVar42 + uVar56 * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
              }
              goto code_r0x0079497c;
            case 8:
            case 10:
            case 0x19:
            case 0x1a:
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
              lVar42 = param_1[0x26];
              uVar55 = (ulong)*(byte *)((long)puVar39 + 0xd);
              if (uVar55 < (ulong)((param_1[0x27] - lVar42 >> 4) * -0x3333333333333333)) {
code_r0x00795400:
                puVar46 = (undefined1 *)(lVar42 + uVar55 * 0x50);
                iVar18 = *(int *)(puVar46 + 0x38);
                *puVar46 = 1;
code_r0x0079540c:
                *(int *)(puVar46 + 0x38) = iVar18 + 1;
              }
              break;
            case 0xb:
              uVar40 = (uint)*(byte *)((long)puVar39 + 0xd);
              if (local_3f4 <= *(byte *)((long)puVar39 + 0xd)) {
                uVar40 = local_3f4;
              }
              local_3f4 = uVar40;
              break;
            case 0xd:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x2d:
            case 0x2e:
            case 0x51:
              lVar42 = param_1[0x26];
              uVar55 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              uVar40 = puVar39[3];
              uVar44 = (ulong)(uVar40 >> 0x10) & 0xff;
              if (uVar44 < uVar55) {
                puVar46 = (undefined1 *)(lVar42 + uVar44 * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
              }
              if (uVar40 >> 0x18 < uVar55) {
                puVar46 = (undefined1 *)(lVar42 + (ulong)(uVar40 >> 0x18) * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
              }
              uVar44 = (ulong)(uVar40 >> 8 & 0xff);
              if (uVar55 <= uVar44) break;
              goto code_r0x00794ab4;
            case 0xe:
              lVar42 = param_1[0x26];
              uVar40 = puVar39[3];
              uVar44 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              uVar55 = (ulong)(uVar40 >> 8) & 0xff;
              if (uVar55 < uVar44) {
                puVar46 = (undefined1 *)(lVar42 + uVar55 * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
              }
              uVar55 = (ulong)(uVar40 >> 0x10) & 0xff;
              if (uVar55 < uVar44) {
                puVar46 = (undefined1 *)(lVar42 + uVar55 * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
              }
              uVar55 = (ulong)(uVar40 >> 0x18);
              if (uVar55 < uVar44) goto code_r0x00795400;
              break;
            case 0x10:
            case 0x12:
            case 0x54:
              lVar42 = param_1[0x26];
              uVar40 = puVar39[3];
              uVar44 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              uVar55 = (ulong)(uVar40 >> 8) & 0xff;
              if (uVar55 < uVar44) {
                puVar46 = (undefined1 *)(lVar42 + uVar55 * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
              }
              uVar55 = (ulong)(uVar40 >> 0x10) & 0xff;
              if (uVar55 < uVar44) goto code_r0x00795400;
              break;
            case 0x14:
            case 0x55:
              lVar42 = param_1[0x26];
              uVar55 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              uVar40 = puVar39[3];
              uVar44 = (ulong)(uVar40 >> 0x10) & 0xff;
              if (uVar44 < uVar55) {
                puVar46 = (undefined1 *)(lVar42 + uVar44 * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
              }
              uVar44 = (ulong)(uVar40 >> 8) & 0xff;
              uVar35 = *puVar39;
              if (uVar44 < uVar55) {
                puVar46 = (undefined1 *)(lVar42 + uVar44 * 0x50);
                *puVar46 = 1;
                iVar18 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
                uVar5 = uVar64;
                if (*(int *)(puVar46 + 0x3c) != 0) {
                  uVar5 = 0xffffffff;
                }
                uVar40 = *(uint *)(puVar46 + 0x44);
                if (*(uint *)(puVar46 + 0x44) <= uVar35) {
                  uVar40 = uVar35;
                }
                *(ulong *)(puVar46 + 0x38) =
                     CONCAT17((char)((uint)iVar18 >> 0x18),
                              CONCAT16((char)((uint)iVar18 >> 0x10),
                                       CONCAT15((char)((uint)iVar18 >> 8),
                                                CONCAT14((char)iVar18,
                                                         (int)*(undefined8 *)(puVar46 + 0x38) + 1)))
                             );
                *(undefined4 *)(puVar46 + 0x40) = uVar5;
                *(uint *)(puVar46 + 0x44) = uVar40;
                if (uVar38 != 0) {
                  puVar46[0x48] = 1;
                }
              }
              uVar44 = (ulong)((int)uVar44 + 1);
              if (uVar55 <= uVar44) break;
              puVar46 = (undefined1 *)(lVar42 + uVar44 * 0x50);
              goto code_r0x00794abc;
            case 0x15:
            case 0x57:
              lVar42 = param_1[0x26];
              uVar40 = puVar39[3];
              uVar44 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              uVar55 = (ulong)(uVar40 >> 8) & 0xff;
              if (uVar55 < uVar44) {
                puVar46 = (undefined1 *)(lVar42 + uVar55 * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
              }
              uVar73 = uVar40 >> 0x18;
              uVar35 = uVar40 >> 0x10 & 0xff;
              if (1 < uVar35) {
                uVar56 = (ulong)(uVar40 >> 0x10) & 0xff;
                uVar53 = (uint)uVar56;
                if (1 < uVar53) {
                  lVar72 = uVar56 - 1;
                  piVar76 = (int *)(lVar42 + uVar55 * 0x50 + 0x88);
                  uVar56 = uVar55;
                  do {
                    uVar56 = uVar56 + 1;
                    if (uVar56 < uVar44) {
                      *(undefined1 *)(piVar76 + -0xe) = 1;
                      *piVar76 = *piVar76 + 1;
                    }
                    lVar72 = lVar72 + -1;
                    piVar76 = piVar76 + 0x14;
                  } while (lVar72 != 0);
                }
                if (local_3dc <= uVar53 + 1) {
                  local_3dc = uVar53 + 1;
                }
              }
              bVar17 = (bool)((uVar35 == 0 || uVar73 == 0) | bVar17);
              if (uVar40 >> 0x19 != 0) {
                lVar2 = uVar55 * 0x50;
                lVar72 = 0;
                do {
                  if (uVar55 < uVar44) {
                    puVar46 = (undefined1 *)(lVar42 + lVar2 + lVar72);
                    uVar40 = *puVar39;
                    *puVar46 = 1;
                    iVar18 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
                    uVar5 = uVar64;
                    if (*(int *)(puVar46 + 0x3c) != 0) {
                      uVar5 = 0xffffffff;
                    }
                    uVar35 = *(uint *)(puVar46 + 0x44);
                    if (*(uint *)(puVar46 + 0x44) <= uVar40) {
                      uVar35 = uVar40;
                    }
                    *(ulong *)(puVar46 + 0x38) =
                         CONCAT17((char)((uint)iVar18 >> 0x18),
                                  CONCAT16((char)((uint)iVar18 >> 0x10),
                                           CONCAT15((char)((uint)iVar18 >> 8),
                                                    CONCAT14((char)iVar18,
                                                             (int)*(undefined8 *)(puVar46 + 0x38) +
                                                             1))));
                    *(undefined4 *)(puVar46 + 0x40) = uVar5;
                    *(uint *)(puVar46 + 0x44) = uVar35;
                    if (uVar38 != 0) {
                      puVar46[0x48] = 1;
                    }
                  }
                  lVar72 = lVar72 + 0x50;
                  uVar55 = uVar55 + 1;
                } while ((ulong)(uVar73 - 1) * 0x50 != lVar72);
                if (local_3dc <= uVar73) {
                  local_3dc = uVar73;
                }
                break;
              }
              if ((uVar73 != 0) || (uVar44 <= uVar55)) break;
              puVar46 = (undefined1 *)(lVar42 + uVar55 * 0x50);
              goto code_r0x00794ab8;
            case 0x16:
              uVar35 = puVar39[3];
              uVar40 = uVar35 >> 0x10 & 0xff;
              if (uVar40 == 0) {
                uVar55 = (ulong)(uVar35 >> 8) & 0xff;
                bVar17 = true;
                if (uVar55 < (ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333)) {
                  puVar46 = (undefined1 *)(param_1[0x26] + uVar55 * 0x50);
                  iVar18 = *(int *)(puVar46 + 0x38);
                  *puVar46 = 1;
                  goto code_r0x0079540c;
                }
              }
              else if (uVar40 != 1) {
                uVar40 = uVar35 >> 0x10 & 0xff;
                if (1 < uVar40) {
                  lVar42 = param_1[0x26];
                  lVar72 = param_1[0x27];
                  uVar55 = (ulong)(uVar35 >> 8) & 0xff;
                  uVar44 = (ulong)(uVar40 - 1);
                  piVar76 = (int *)(lVar42 + uVar55 * 0x50 + 0x38);
                  do {
                    if (uVar55 < (ulong)((lVar72 - lVar42 >> 4) * -0x3333333333333333)) {
                      *(undefined1 *)(piVar76 + -0xe) = 1;
                      *piVar76 = *piVar76 + 1;
                    }
                    uVar44 = uVar44 - 1;
                    piVar76 = piVar76 + 0x14;
                    uVar55 = uVar55 + 1;
                  } while (uVar44 != 0);
                }
                goto code_r0x0079520c;
              }
              break;
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
            case 0x1f:
            case 0x20:
              lVar42 = param_1[0x26];
              uVar44 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              if (*(byte *)((long)puVar39 + 0xd) < uVar44) {
                puVar46 = (undefined1 *)(lVar42 + (ulong)*(byte *)((long)puVar39 + 0xd) * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
              }
              uVar55 = (ulong)(byte)puVar39[4];
              if (uVar55 < uVar44) goto code_r0x00795400;
              break;
            case 0x31:
              lVar42 = param_1[0x26];
              uVar40 = puVar39[3];
              uVar44 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              uVar55 = (ulong)(uVar40 >> 0x10) & 0xff;
              uVar35 = uVar40 >> 0x18;
              if ((uint)uVar55 <= uVar35) {
                piVar76 = (int *)(lVar42 + uVar55 * 0x50 + 0x38);
                uVar56 = uVar55;
                do {
                  if (uVar56 < uVar44) {
                    *(undefined1 *)(piVar76 + -0xe) = 1;
                    *piVar76 = *piVar76 + 1;
                  }
                  uVar56 = uVar56 + 1;
                  piVar76 = piVar76 + 0x14;
                } while ((ulong)uVar35 + 1 != uVar56);
              }
              uVar73 = *puVar39;
              if (uVar55 < uVar44) {
                puVar46 = (undefined1 *)(lVar42 + uVar55 * 0x50);
                *puVar46 = 1;
                iVar18 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
                uVar5 = uVar64;
                if (*(int *)(puVar46 + 0x3c) != 0) {
                  uVar5 = 0xffffffff;
                }
                uVar53 = *(uint *)(puVar46 + 0x44);
                if (*(uint *)(puVar46 + 0x44) <= uVar73) {
                  uVar53 = uVar73;
                }
                *(ulong *)(puVar46 + 0x38) =
                     CONCAT17((char)((uint)iVar18 >> 0x18),
                              CONCAT16((char)((uint)iVar18 >> 0x10),
                                       CONCAT15((char)((uint)iVar18 >> 8),
                                                CONCAT14((char)iVar18,
                                                         (int)*(undefined8 *)(puVar46 + 0x38) + 1)))
                             );
                *(undefined4 *)(puVar46 + 0x40) = uVar5;
                *(uint *)(puVar46 + 0x44) = uVar53;
                if (uVar38 != 0) {
                  puVar46[0x48] = 1;
                }
              }
              uVar56 = (ulong)(uVar40 >> 8 & 0xff);
              if (uVar56 < uVar44) {
                puVar46 = (undefined1 *)(lVar42 + uVar56 * 0x50);
                *puVar46 = 1;
                iVar18 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
                if (*(int *)(puVar46 + 0x3c) != 0) {
                  uVar64 = 0xffffffff;
                }
                uVar40 = *(uint *)(puVar46 + 0x44);
                if (*(uint *)(puVar46 + 0x44) <= uVar73) {
                  uVar40 = uVar73;
                }
                *(ulong *)(puVar46 + 0x38) =
                     CONCAT17((char)((uint)iVar18 >> 0x18),
                              CONCAT16((char)((uint)iVar18 >> 0x10),
                                       CONCAT15((char)((uint)iVar18 >> 8),
                                                CONCAT14((char)iVar18,
                                                         (int)*(undefined8 *)(puVar46 + 0x38) + 1)))
                             );
                *(undefined4 *)(puVar46 + 0x40) = uVar64;
                *(uint *)(puVar46 + 0x44) = uVar40;
                if (uVar38 != 0) {
                  puVar46[0x48] = 1;
                }
              }
              uVar40 = (uVar35 - (uint)uVar55) + 2;
              if (0x1f < uVar40) {
                uVar40 = 0x20;
              }
              goto code_r0x0079520c;
            case 0x37:
              lVar42 = param_1[0x26];
              uVar44 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              uVar40 = puVar39[3];
              uVar55 = (ulong)(uVar40 >> 8) & 0xff;
              if (uVar55 < uVar44) {
                puVar46 = (undefined1 *)(lVar42 + uVar55 * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
              }
              if ((uVar40 & 0xff000000) == 0) {
                bVar17 = true;
                if (uVar40 >> 0x10 < uVar44) {
                  puVar46 = (undefined1 *)(lVar42 + (ulong)(uVar40 >> 0x10) * 0x50);
                  iVar18 = *(int *)(puVar46 + 0x38);
                  *puVar46 = 1;
                  goto code_r0x0079540c;
                }
              }
              else {
                uVar35 = (uVar40 >> 0x18) - 1;
                uVar55 = (ulong)uVar35;
                if ((uVar35 != 0) && (uVar40 >> 0x19 != 0)) {
                  uVar56 = (ulong)(uVar40 >> 0x10) & 0xff;
                  piVar76 = (int *)(lVar42 + uVar56 * 0x50 + 0x38);
                  do {
                    if (uVar56 < uVar44) {
                      *(undefined1 *)(piVar76 + -0xe) = 1;
                      *piVar76 = *piVar76 + 1;
                    }
                    uVar55 = uVar55 - 1;
                    piVar76 = piVar76 + 0x14;
                    uVar56 = uVar56 + 1;
                  } while (uVar55 != 0);
                }
              }
              break;
            case 0x38:
            case 0x39:
            case 0x3b:
            case 0x3d:
            case 0x4c:
              lVar42 = param_1[0x26];
              uVar55 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              uVar44 = (ulong)*(byte *)((long)puVar39 + 0xd);
              if (uVar44 < uVar55) {
                puVar46 = (undefined1 *)(lVar42 + uVar44 * 0x50);
                uVar40 = *puVar39;
                *puVar46 = 1;
                iVar18 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
                uVar5 = uVar64;
                if (*(int *)(puVar46 + 0x3c) != 0) {
                  uVar5 = 0xffffffff;
                }
                uVar35 = *(uint *)(puVar46 + 0x44);
                if (*(uint *)(puVar46 + 0x44) <= uVar40) {
                  uVar35 = uVar40;
                }
                *(ulong *)(puVar46 + 0x38) =
                     CONCAT17((char)((uint)iVar18 >> 0x18),
                              CONCAT16((char)((uint)iVar18 >> 0x10),
                                       CONCAT15((char)((uint)iVar18 >> 8),
                                                CONCAT14((char)iVar18,
                                                         (int)*(undefined8 *)(puVar46 + 0x38) + 2)))
                             );
                *(undefined4 *)(puVar46 + 0x40) = uVar5;
                *(uint *)(puVar46 + 0x44) = uVar35;
                if (uVar38 != 0) {
                  puVar46[0x48] = 1;
                }
              }
              if (uVar44 + 1 < uVar55) {
                puVar46 = (undefined1 *)(lVar42 + (uVar44 + 1) * 0x50);
                uVar40 = *puVar39;
                *puVar46 = 1;
                iVar18 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
                uVar5 = uVar64;
                if (*(int *)(puVar46 + 0x3c) != 0) {
                  uVar5 = 0xffffffff;
                }
                uVar35 = *(uint *)(puVar46 + 0x44);
                if (*(uint *)(puVar46 + 0x44) <= uVar40) {
                  uVar35 = uVar40;
                }
                *(ulong *)(puVar46 + 0x38) =
                     CONCAT17((char)((uint)iVar18 >> 0x18),
                              CONCAT16((char)((uint)iVar18 >> 0x10),
                                       CONCAT15((char)((uint)iVar18 >> 8),
                                                CONCAT14((char)iVar18,
                                                         (int)*(undefined8 *)(puVar46 + 0x38) + 2)))
                             );
                *(undefined4 *)(puVar46 + 0x40) = uVar5;
                *(uint *)(puVar46 + 0x44) = uVar35;
                if (uVar38 != 0) {
                  puVar46[0x48] = 1;
                }
              }
              if (uVar55 <= uVar44 + 2) break;
              puVar46 = (undefined1 *)(lVar42 + (uVar44 + 2) * 0x50);
              uVar35 = *puVar39;
              iVar18 = *(int *)(puVar46 + 0x3c);
              uVar40 = *(uint *)(puVar46 + 0x44);
              *puVar46 = 1;
              iVar15 = (int)*(undefined8 *)(puVar46 + 0x38) + 2;
              uVar77 = (undefined1)iVar15;
              uVar78 = (undefined1)((uint)iVar15 >> 8);
              uVar79 = (undefined1)((uint)iVar15 >> 0x10);
              uVar80 = (undefined1)((uint)iVar15 >> 0x18);
              iVar15 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
              uVar81 = (undefined1)iVar15;
              uVar82 = (undefined1)((uint)iVar15 >> 8);
              uVar83 = (undefined1)((uint)iVar15 >> 0x10);
              uVar84 = (undefined1)((uint)iVar15 >> 0x18);
              goto code_r0x00794ad0;
            case 0x3a:
              lVar42 = param_1[0x26];
              uVar40 = puVar39[3];
              uVar55 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              uVar44 = (ulong)(uVar40 >> 8) & 0xff;
              iVar18 = (int)uVar44;
              if (uVar44 < uVar55) {
                puVar46 = (undefined1 *)(lVar42 + uVar44 * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
                uVar44 = (ulong)(iVar18 + 1);
                if (uVar55 <= uVar44) goto code_r0x00794ec0;
code_r0x00794f18:
                puVar46 = (undefined1 *)(lVar42 + uVar44 * 0x50);
                *puVar46 = 1;
                *(int *)(puVar46 + 0x38) = *(int *)(puVar46 + 0x38) + 1;
                uVar44 = (ulong)(iVar18 + 2);
                if (uVar55 <= uVar44) goto code_r0x00794f38;
code_r0x00794ecc:
                puVar46 = (undefined1 *)(lVar42 + uVar44 * 0x50);
                uVar35 = *puVar39;
                *puVar46 = 1;
                iVar15 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
                uVar5 = uVar64;
                if (*(int *)(puVar46 + 0x3c) != 0) {
                  uVar5 = 0xffffffff;
                }
                uVar73 = *(uint *)(puVar46 + 0x44);
                if (*(uint *)(puVar46 + 0x44) <= uVar35) {
                  uVar73 = uVar35;
                }
                *(ulong *)(puVar46 + 0x38) =
                     CONCAT17((char)((uint)iVar15 >> 0x18),
                              CONCAT16((char)((uint)iVar15 >> 0x10),
                                       CONCAT15((char)((uint)iVar15 >> 8),
                                                CONCAT14((char)iVar15,
                                                         (int)*(undefined8 *)(puVar46 + 0x38) + 2)))
                             );
                *(undefined4 *)(puVar46 + 0x40) = uVar5;
                *(uint *)(puVar46 + 0x44) = uVar73;
                if (uVar38 != 0) {
                  puVar46[0x48] = 1;
                }
              }
              else {
                uVar44 = (ulong)(iVar18 + 1);
                if (uVar44 < uVar55) goto code_r0x00794f18;
code_r0x00794ec0:
                uVar44 = (ulong)(iVar18 + 2);
                if (uVar44 < uVar55) goto code_r0x00794ecc;
code_r0x00794f38:
                uVar35 = *puVar39;
              }
              bVar60 = (byte)puVar39[4];
              if (bVar60 != 0) {
                lVar72 = 0;
                uVar44 = (ulong)(iVar18 + 3);
                do {
                  if (uVar44 < uVar55) {
                    lVar2 = lVar42 + ((ulong)(uVar40 >> 8) & 0xff) * 0x50 + lVar72;
                    *(undefined1 *)(lVar2 + 0xf0) = 1;
                    iVar18 = (int)((ulong)*(undefined8 *)(lVar2 + 0x128) >> 0x20) + 1;
                    uVar5 = uVar64;
                    if (*(int *)(lVar2 + 300) != 0) {
                      uVar5 = 0xffffffff;
                    }
                    *(undefined4 *)(lVar2 + 0x130) = uVar5;
                    uVar73 = *(uint *)(lVar2 + 0x134);
                    if (*(uint *)(lVar2 + 0x134) <= uVar35) {
                      uVar73 = uVar35;
                    }
                    *(ulong *)(lVar2 + 0x128) =
                         CONCAT17((char)((uint)iVar18 >> 0x18),
                                  CONCAT16((char)((uint)iVar18 >> 0x10),
                                           CONCAT15((char)((uint)iVar18 >> 8),
                                                    CONCAT14((char)iVar18,
                                                             (int)*(undefined8 *)(lVar2 + 0x128) + 1
                                                            ))));
                    *(uint *)(lVar2 + 0x134) = uVar73;
                    if (uVar38 != 0) {
                      *(undefined1 *)(lVar2 + 0x138) = 1;
                    }
                  }
                  lVar72 = lVar72 + 0x50;
                  uVar44 = uVar44 + 1;
                } while ((ulong)bVar60 * 0x50 != lVar72);
              }
              uVar40 = bVar60 + 4;
code_r0x0079520c:
              if (local_3dc <= uVar40) {
                local_3dc = uVar40;
              }
              break;
            case 0x3f:
              uVar40 = puVar39[3];
              uVar35 = uVar40 >> 0x10 & 0xff;
              if (uVar35 == 0) {
                uVar55 = (ulong)(uVar40 >> 8) & 0xff;
                if (uVar55 < (ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333)) {
                  puVar46 = (undefined1 *)(param_1[0x26] + uVar55 * 0x50);
                  uVar40 = *puVar39;
                  *puVar46 = 1;
                  iVar18 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
                  if (*(int *)(puVar46 + 0x3c) != 0) {
                    uVar64 = 0xffffffff;
                  }
                  uVar35 = *(uint *)(puVar46 + 0x44);
                  if (*(uint *)(puVar46 + 0x44) <= uVar40) {
                    uVar35 = uVar40;
                  }
                  *(ulong *)(puVar46 + 0x38) =
                       CONCAT17((char)((uint)iVar18 >> 0x18),
                                CONCAT16((char)((uint)iVar18 >> 0x10),
                                         CONCAT15((char)((uint)iVar18 >> 8),
                                                  CONCAT14((char)iVar18,
                                                           (int)*(undefined8 *)(puVar46 + 0x38) + 1)
                                                 )));
                  *(undefined4 *)(puVar46 + 0x40) = uVar64;
                  *(uint *)(puVar46 + 0x44) = uVar35;
                  if (uVar38 != 0) {
                    bVar17 = true;
                    puVar46[0x48] = 1;
                    break;
                  }
                }
                bVar17 = true;
              }
              else if (uVar35 != 1) {
                uVar35 = uVar40 >> 0x10 & 0xff;
                if (1 < uVar35) {
                  lVar72 = param_1[0x26];
                  lVar2 = param_1[0x27];
                  uVar55 = (ulong)(uVar40 >> 8) & 0xff;
                  lVar12 = uVar55 * 0x50;
                  lVar42 = 0;
                  do {
                    if (uVar55 < (ulong)((lVar2 - lVar72 >> 4) * -0x3333333333333333)) {
                      puVar46 = (undefined1 *)(lVar72 + lVar12 + lVar42);
                      uVar40 = *puVar39;
                      *puVar46 = 1;
                      iVar18 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
                      uVar5 = uVar64;
                      if (*(int *)(puVar46 + 0x3c) != 0) {
                        uVar5 = 0xffffffff;
                      }
                      uVar73 = *(uint *)(puVar46 + 0x44);
                      if (*(uint *)(puVar46 + 0x44) <= uVar40) {
                        uVar73 = uVar40;
                      }
                      *(ulong *)(puVar46 + 0x38) =
                           CONCAT17((char)((uint)iVar18 >> 0x18),
                                    CONCAT16((char)((uint)iVar18 >> 0x10),
                                             CONCAT15((char)((uint)iVar18 >> 8),
                                                      CONCAT14((char)iVar18,
                                                               (int)*(undefined8 *)(puVar46 + 0x38)
                                                               + 1))));
                      *(undefined4 *)(puVar46 + 0x40) = uVar5;
                      *(uint *)(puVar46 + 0x44) = uVar73;
                      if (uVar38 != 0) {
                        puVar46[0x48] = 1;
                      }
                    }
                    lVar42 = lVar42 + 0x50;
                    uVar55 = uVar55 + 1;
                  } while ((ulong)(uVar35 - 1) * 0x50 != lVar42);
                }
                if (local_3dc <= uVar35) {
                  local_3dc = uVar35;
                }
              }
              break;
            case 0x46:
              uVar40 = puVar39[3];
              uVar35 = uVar40 >> 8 & 0xff;
              if (uVar35 == 0) {
                lVar42 = param_1[0x26];
                uVar55 = (ulong)(uVar40 >> 0x10 & 0xff);
                if (uVar55 < (ulong)((param_1[0x27] - lVar42 >> 4) * -0x3333333333333333))
                goto code_r0x00795400;
              }
              else if (uVar35 == 1) {
                uVar55 = (ulong)(uVar40 >> 0x10) & 0xff;
                if (uVar55 < (ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333)) {
                  puVar46 = (undefined1 *)(param_1[0x26] + uVar55 * 0x50);
                  *puVar46 = 1;
                  puVar46[2] = 1;
                }
              }
              break;
            case 0x47:
            case 0x48:
              lVar42 = param_1[0x26];
              uVar55 = (param_1[0x27] - lVar42 >> 4) * -0x3333333333333333;
              uVar44 = (ulong)puVar39[3];
              uVar56 = (ulong)(puVar39[3] >> 0x18);
              if (uVar56 < uVar55) goto code_r0x00794968;
code_r0x0079497c:
              uVar44 = uVar44 >> 8 & 0xff;
              if (uVar44 < uVar55) {
code_r0x00794ab4:
                puVar46 = (undefined1 *)(lVar42 + uVar44 * 0x50);
code_r0x00794ab8:
                uVar35 = *puVar39;
code_r0x00794abc:
                iVar18 = *(int *)(puVar46 + 0x3c);
                uVar40 = *(uint *)(puVar46 + 0x44);
                *puVar46 = 1;
                iVar15 = (int)*(undefined8 *)(puVar46 + 0x38) + 1;
                uVar77 = (undefined1)iVar15;
                uVar78 = (undefined1)((uint)iVar15 >> 8);
                uVar79 = (undefined1)((uint)iVar15 >> 0x10);
                uVar80 = (undefined1)((uint)iVar15 >> 0x18);
                iVar15 = (int)((ulong)*(undefined8 *)(puVar46 + 0x38) >> 0x20) + 1;
                uVar81 = (undefined1)iVar15;
                uVar82 = (undefined1)((uint)iVar15 >> 8);
                uVar83 = (undefined1)((uint)iVar15 >> 0x10);
                uVar84 = (undefined1)((uint)iVar15 >> 0x18);
code_r0x00794ad0:
                if (iVar18 != 0) {
                  uVar64 = 0xffffffff;
                }
                if (uVar40 <= uVar35) {
                  uVar40 = uVar35;
                }
                *(ulong *)(puVar46 + 0x38) =
                     CONCAT17(uVar84,CONCAT16(uVar83,CONCAT15(uVar82,CONCAT14(uVar81,CONCAT13(uVar80
                                                  ,CONCAT12(uVar79,CONCAT11(uVar78,uVar77)))))));
                *(undefined4 *)(puVar46 + 0x40) = uVar64;
                *(uint *)(puVar46 + 0x44) = uVar40;
                if (uVar38 != 0) {
                  puVar46[0x48] = 1;
                }
              }
            }
            uVar51 = uVar51 + 1;
            uVar52 = uVar52 - 1;
            lVar23 = lVar23 + 0x18;
          } while (uVar51 < *(ulong *)(lVar37 + 0x10));
          uVar38 = (ulong)*(uint *)(param_1 + 0x13);
        }
        uVar66 = uVar66 + 1;
      } while ((long)uVar66 < (long)(int)uVar38);
    }
    do {
      uVar38 = (ulong)local_3f4;
      if ((ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333) <= uVar38) {
        lVar37 = 0;
        uVar65 = 0x7b03ee4a;
        uVar70 = 0x93ad20e9;
        uVar33 = 0x4bee3988;
        uVar40 = 0x1238e50e;
        uVar53 = 0xc25665ba;
        uVar35 = 0x754a8186;
        uVar30 = 0xbbe22926;
        uStack_118 = 0;
        local_120 = (void *)0x0;
        uStack_108 = 0;
        local_110 = (undefined8 *)0x0;
        uVar73 = 0xf4dac623;
        piVar76 = (int *)((ulong)&local_140 | 1);
        local_100 = 0x3f800000;
        goto LAB_00795ec0;
      }
      local_3f4 = local_3f4 + 1;
    } while ((*(byte *)(param_1[0x26] + uVar38 * 0x50 + 2) & 1) == 0);
    bVar60 = 0;
    goto joined_r0x007954dc;
  }
  bVar60 = 0;
  goto LAB_007942f0;
code_r0x007961bc:
  iVar18 = iVar18 + -1;
  if (iVar18 == 0) {
LAB_00796840:
    if (((ulong)local_140 & 1) != 0) {
      free(local_130);
    }
    goto LAB_00796858;
  }
  goto LAB_007960a8;
LAB_00796858:
  bVar60 = 0;
  pvVar61 = local_120;
  puVar26 = local_110;
  goto joined_r0x00796860;
LAB_00795ec0:
  do {
    pcVar62 = *(char **)((long)&PTR_DAT_00870c90 + lVar37);
    lVar23 = param_1[0xb];
    piVar20 = (int *)strlen(pcVar62);
    if ((int *)0xfffffffffffffff7 < piVar20) {
      if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 00797444 to 0079744b has its CatchHandler @ 007976cc */
        FUN_001f3b50(&local_140);
LAB_0079744c:
        if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 00797460 to 00797467 has its CatchHandler @ 007976c8 */
          FUN_001f3b50(&local_140);
LAB_00797468:
          if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_00797724;
                    /* try { // try from 0079747c to 00797483 has its CatchHandler @ 00797634 */
          FUN_001f3b50(&local_170);
          goto LAB_00797484;
        }
      }
      goto LAB_00797724;
    }
    if (&DAT_00000016 < piVar20) {
      uVar38 = 0x19;
      if (((ulong)piVar20 | 7) != 0x17) {
        uVar38 = ((ulong)piVar20 | 7) + 1;
      }
                    /* try { // try from 00795f10 to 00795f17 has its CatchHandler @ 00797678 */
      piVar75 = (int *)FUN_00860984(uVar38);
      local_140 = (int *)(uVar38 | 1);
      piStack_138 = piVar20;
      local_130 = piVar75;
LAB_00795f28:
      memmove(piVar75,pcVar62,(size_t)piVar20);
      *(undefined1 *)((long)piVar75 + (long)piVar20) = 0;
      plVar21 = *(long **)(lVar23 + 0x80);
      if (plVar21 == (long *)0x0) goto LAB_00795f78;
LAB_00795f44:
      local_158 = (int *)((ulong)local_140 >> 1 & 0x7f);
      if (((ulong)local_140 & 1) != 0) {
        local_158 = piStack_138;
      }
      if (local_158 < (int *)0x2) {
        local_158 = (int *)0x1;
      }
                    /* try { // try from 00795f6c to 00795f9b has its CatchHandler @ 007976d4 */
      uVar38 = (**(code **)(*plVar21 + 0x30))(plVar21,&local_158);
      if ((uVar38 & 1) != 0) goto LAB_00795f78;
    }
    else {
      local_140 = (int *)CONCAT71(local_140._1_7_,(char)((int)piVar20 << 1));
      piVar75 = piVar76;
      if (piVar20 != (int *)0x0) goto LAB_00795f28;
      *(undefined1 *)piVar76 = 0;
      plVar21 = *(long **)(lVar23 + 0x80);
      if (plVar21 != (long *)0x0) goto LAB_00795f44;
LAB_00795f78:
      if ((*(long *)(lVar23 + 0x50) == 0) ||
         (lVar42 = FUN_003f5668(*(long *)(lVar23 + 0x50),&local_140), lVar42 == 0)) {
        FUN_0033ef58(lVar23,&local_140,&local_140);
      }
    }
    if (((ulong)local_140 & 1) != 0) {
      free(local_130);
    }
    piVar20 = (int *)strlen(pcVar62);
    if ((int *)0xfffffffffffffff7 < piVar20) goto LAB_0079744c;
    if (&DAT_00000016 < piVar20) {
      uVar38 = 0x19;
      if (((ulong)piVar20 | 7) != 0x17) {
        uVar38 = ((ulong)piVar20 | 7) + 1;
      }
                    /* try { // try from 00795ff0 to 00795ff7 has its CatchHandler @ 0079767c */
      piVar75 = (int *)FUN_00860984(uVar38);
      local_140 = (int *)(uVar38 | 1);
      piStack_138 = piVar20;
      local_130 = piVar75;
LAB_00796008:
      memmove(piVar75,pcVar62,(size_t)piVar20);
    }
    else {
      local_140 = (int *)CONCAT71(local_140._1_7_,(char)((int)piVar20 << 1));
      piVar75 = piVar76;
      if (piVar20 != (int *)0x0) goto LAB_00796008;
    }
    *(undefined1 *)((long)piVar75 + (long)piVar20) = 0;
                    /* try { // try from 0079601c to 0079602b has its CatchHandler @ 007976c4 */
    FUN_003f522c(&local_120,&local_140,&local_140);
    if (((ulong)local_140 & 1) != 0) {
      free(local_130);
    }
    lVar37 = lVar37 + 8;
  } while (lVar37 != 0x50);
  lVar37 = *(long *)param_1[8];
  if (((long *)param_1[8])[1] != lVar37) {
    uVar38 = 0;
    uVar41 = 0;
    do {
      pbVar63 = (byte *)(lVar37 + uVar38 * 0x18);
      lVar37 = FUN_003f5668(&local_120,pbVar63);
      if (lVar37 != 0) {
        iVar18 = 0x1000;
        local_140 = (int *)0x0;
        piStack_138 = (int *)0x0;
        local_130 = (int *)0x0;
LAB_007960a8:
        if ((*(byte *)(*param_1 + 200) & 1) != 0) goto LAB_00796840;
        bVar60 = *pbVar63;
        sVar22 = (ulong)(bVar60 >> 1);
        if ((bVar60 & 1) != 0) {
          sVar22 = *(size_t *)(pbVar63 + 8);
        }
        uVar66 = sVar22 + 3;
        if (0xfffffffffffffff7 < uVar66) goto LAB_00797468;
        lVar37 = param_1[0xb];
        if (uVar66 < 0x17) {
          local_168 = 0;
          local_160 = (void *)0x0;
          local_170 = (ulong)(byte)((int)uVar66 << 1);
          pvVar61 = (void *)((ulong)&local_170 | 1);
          if (sVar22 != 0) goto LAB_00796134;
        }
        else {
          uVar51 = 0x19;
          if ((uVar66 | 7) != 0x17) {
            uVar51 = (uVar66 | 7) + 1;
          }
                    /* try { // try from 00796110 to 00796117 has its CatchHandler @ 00797610 */
          pvVar61 = (void *)FUN_00860984(uVar51);
          local_170 = uVar51 | 1;
          local_168 = uVar66;
          local_160 = pvVar61;
LAB_00796134:
          pbVar1 = pbVar63 + 1;
          if ((bVar60 & 1) != 0) {
            pbVar1 = *(byte **)(pbVar63 + 0x10);
          }
          memmove(pvVar61,pbVar1,sVar22);
        }
        *(undefined4 *)((long)pvVar61 + sVar22) = 0x677241;
                    /* try { // try from 00796154 to 00796163 has its CatchHandler @ 00797614 */
        FUN_005d451c(&local_158,lVar37,&local_170);
        if (((ulong)local_140 & 1) != 0) {
          free(local_130);
        }
        local_140 = local_158;
        local_158 = (int *)((ulong)local_158 & 0xffffffffffff0000);
        piStack_138 = piStack_150;
        local_130 = local_148;
        if ((local_170 & 1) != 0) {
          free(local_160);
        }
        lVar37 = FUN_003f5668(&local_120,&local_140);
        if (lVar37 != 0) goto code_r0x007961bc;
        if ((*pbVar63 & 1) != 0) {
          free(*(void **)(pbVar63 + 0x10));
        }
        *(int **)(pbVar63 + 0x10) = local_130;
        *(int **)(pbVar63 + 8) = piStack_138;
        *(int **)pbVar63 = local_140;
        local_140 = (int *)((ulong)local_140 & 0xffffffffffff0000);
        if (uVar38 < (ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333)) {
          lVar37 = param_1[0x26] + uVar38 * 0x50;
          pbVar1 = (byte *)(lVar37 + 8);
          if (pbVar1 != pbVar63) {
            bVar60 = *pbVar63;
            if ((*pbVar1 & 1) == 0) {
              if ((bVar60 & 1) == 0) {
                uVar6 = *(undefined8 *)(pbVar63 + 8);
                uVar28 = *(undefined8 *)pbVar63;
                *(undefined8 *)(lVar37 + 0x18) = *(undefined8 *)(pbVar63 + 0x10);
                *(undefined8 *)(lVar37 + 0x10) = uVar6;
                *(undefined8 *)pbVar1 = uVar28;
              }
              else {
                FUN_0026a954(pbVar1,*(undefined8 *)(pbVar63 + 0x10),*(undefined8 *)(pbVar63 + 8));
              }
            }
            else {
              uVar66 = (ulong)(bVar60 >> 1);
              pbVar16 = pbVar63 + 1;
              if ((bVar60 & 1) != 0) {
                uVar66 = *(ulong *)(pbVar63 + 8);
                pbVar16 = *(byte **)(pbVar63 + 0x10);
              }
                    /* try { // try from 00796278 to 007962eb has its CatchHandler @ 00797530 */
              FUN_0026a9fc(pbVar1,pbVar16,uVar66);
            }
          }
          lVar37 = param_1[0x26] + uVar38 * 0x50;
          pbVar1 = (byte *)(lVar37 + 0x20);
          if (pbVar1 != pbVar63) {
            bVar60 = *pbVar63;
            if ((*pbVar1 & 1) == 0) {
              if ((bVar60 & 1) == 0) {
                uVar6 = *(undefined8 *)(pbVar63 + 8);
                uVar28 = *(undefined8 *)pbVar63;
                *(undefined8 *)(lVar37 + 0x30) = *(undefined8 *)(pbVar63 + 0x10);
                *(undefined8 *)(lVar37 + 0x28) = uVar6;
                *(undefined8 *)pbVar1 = uVar28;
              }
              else {
                FUN_0026a954(pbVar1,*(undefined8 *)(pbVar63 + 0x10),*(undefined8 *)(pbVar63 + 8));
              }
            }
            else {
              uVar38 = (ulong)(bVar60 >> 1);
              pbVar16 = pbVar63 + 1;
              if ((bVar60 & 1) != 0) {
                uVar38 = *(ulong *)(pbVar63 + 8);
                pbVar16 = *(byte **)(pbVar63 + 0x10);
              }
              FUN_0026a9fc(pbVar1,pbVar16,uVar38);
            }
          }
        }
        if (((ulong)local_140 & 1) != 0) {
          free(local_130);
        }
      }
                    /* try { // try from 00796304 to 00796313 has its CatchHandler @ 007975c8 */
      FUN_0033ef58(&local_120,pbVar63,pbVar63);
      uVar41 = uVar41 + 1;
      uVar38 = (ulong)uVar41;
      lVar37 = *(long *)param_1[8];
    } while (uVar38 < (ulong)((((long *)param_1[8])[1] - lVar37 >> 3) * -0x5555555555555555));
  }
  puVar26 = *(undefined8 **)param_1[9];
  puVar67 = (undefined8 *)((long *)param_1[9])[1];
  if (puVar26 != puVar67) {
    puVar26 = puVar26 + 2;
    do {
      pbVar63 = (byte *)(puVar26 + -2);
      bVar60 = *pbVar63;
      __n = puVar26[-1];
      sVar22 = strlen(&DAT_008805a2);
      if ((bVar60 & 1) == 0) {
        uVar41 = (uint)(bVar60 >> 1);
        uVar38 = (ulong)uVar41;
        if ((((((sVar22 == uVar38) &&
               (iVar18 = memcmp((void *)((long)puVar26 + -0xf),&DAT_008805a2,uVar38), iVar18 == 0))
              || ((sVar22 = strlen(&DAT_00880593), sVar22 == uVar38 &&
                  (iVar18 = memcmp((void *)((long)puVar26 + -0xf),&DAT_00880593,uVar38), iVar18 == 0
                  )))) ||
             ((sVar22 = strlen(&DAT_008805c5), sVar22 == uVar38 &&
              (iVar18 = memcmp((void *)((long)puVar26 + -0xf),&DAT_008805c5,uVar38), iVar18 == 0))))
            || (((sVar22 = strlen(&DAT_00880598), sVar22 == uVar38 &&
                 (iVar18 = memcmp((void *)((long)puVar26 + -0xf),&DAT_00880598,uVar38), iVar18 == 0)
                 ) || ((((sVar22 = strlen(&DAT_008805bc), sVar22 == uVar38 &&
                         (iVar18 = memcmp((void *)((long)puVar26 + -0xf),&DAT_008805bc,uVar38),
                         iVar18 == 0)) ||
                        ((sVar22 = strlen(&DAT_008805ae), sVar22 == uVar38 &&
                         (iVar18 = memcmp((void *)((long)puVar26 + -0xf),&DAT_008805ae,uVar38),
                         iVar18 == 0)))) ||
                       ((sVar22 = strlen(&DAT_008805b5), sVar22 == uVar38 &&
                        (iVar18 = memcmp((void *)((long)puVar26 + -0xf),&DAT_008805b5,uVar38),
                        iVar18 == 0)))))))) ||
           (((sVar22 = strlen(&DAT_0088059d), sVar22 == uVar38 &&
             (iVar18 = memcmp((void *)((long)puVar26 + -0xf),&DAT_0088059d,uVar38), iVar18 == 0)) ||
            ((sVar22 = strlen(&DAT_008805a8), sVar22 == uVar38 &&
             (iVar18 = memcmp((void *)((long)puVar26 + -0xf),&DAT_008805a8,uVar38), iVar18 == 0)))))
           ) goto LAB_00796858;
        if (uVar41 == 2) {
          pvVar61 = (void *)((long)puVar26 + -0xf);
          goto LAB_00796688;
        }
      }
      else {
        if (((((__n == sVar22) && (iVar18 = memcmp((void *)*puVar26,&DAT_008805a2,__n), iVar18 == 0)
              ) || ((sVar22 = strlen(&DAT_00880593), __n == sVar22 &&
                    (iVar18 = memcmp((void *)*puVar26,&DAT_00880593,__n), iVar18 == 0)))) ||
            (((sVar22 = strlen(&DAT_008805c5), __n == sVar22 &&
              (iVar18 = memcmp((void *)*puVar26,&DAT_008805c5,__n), iVar18 == 0)) ||
             ((sVar22 = strlen(&DAT_00880598), __n == sVar22 &&
              (iVar18 = memcmp((void *)*puVar26,&DAT_00880598,__n), iVar18 == 0)))))) ||
           ((((((sVar22 = strlen(&DAT_008805bc), __n == sVar22 &&
                (iVar18 = memcmp((void *)*puVar26,&DAT_008805bc,__n), iVar18 == 0)) ||
               ((sVar22 = strlen(&DAT_008805ae), __n == sVar22 &&
                (iVar18 = memcmp((void *)*puVar26,&DAT_008805ae,__n), iVar18 == 0)))) ||
              ((sVar22 = strlen(&DAT_008805b5), __n == sVar22 &&
               (iVar18 = memcmp((void *)*puVar26,&DAT_008805b5,__n), iVar18 == 0)))) ||
             ((sVar22 = strlen(&DAT_0088059d), __n == sVar22 &&
              (iVar18 = memcmp((void *)*puVar26,&DAT_0088059d,__n), iVar18 == 0)))) ||
            ((sVar22 = strlen(&DAT_008805a8), __n == sVar22 &&
             (iVar18 = memcmp((void *)*puVar26,&DAT_008805a8,__n), iVar18 == 0))))))
        goto LAB_00796858;
        if (__n == 2) {
          pvVar61 = (void *)*puVar26;
LAB_00796688:
          iVar18 = memcmp(pvVar61,&DAT_0014c3e2,2);
          if (iVar18 == 0) goto LAB_00796858;
        }
      }
                    /* try { // try from 0079669c to 007966ab has its CatchHandler @ 007975d0 */
      FUN_0033ef58(&local_120,pbVar63,pbVar63);
      puVar68 = puVar26 + 1;
      puVar26 = puVar26 + 3;
    } while (puVar68 != puVar67);
  }
  lVar37 = param_1[0x26];
  local_140 = (int *)0x0;
  piStack_138 = (int *)0x0;
  local_130 = (int *)0x0;
  local_158 = (int *)0x0;
  piStack_150 = (int *)0x0;
  local_148 = (int *)0x0;
  uVar38 = (ulong)*(byte *)(param_1[2] + 1);
  if (uVar38 < (ulong)((param_1[0x27] - lVar37 >> 4) * -0x3333333333333333)) {
    piVar75 = (int *)0x0;
    piVar24 = (int *)0x0;
    piVar69 = (int *)0x0;
    do {
      __src = local_140;
      pcVar62 = (char *)(lVar37 + uVar38 * 0x50);
      iVar18 = (int)uVar38;
      piVar76 = piVar24;
      piVar20 = piVar69;
      if (*pcVar62 == '\x01') {
        if (pcVar62[2] == '\x01') {
          if (piStack_138 < local_130) {
            *piStack_138 = iVar18;
            piVar24 = piStack_138;
          }
          else {
            sVar22 = (long)piStack_138 - (long)local_140;
            uVar38 = ((long)sVar22 >> 2) + 1;
            if (uVar38 >> 0x3e != 0) {
              ppiVar27 = &local_140;
              goto LAB_007974c0;
            }
            uVar66 = (long)local_130 - (long)local_140 >> 1;
            if (uVar66 <= uVar38) {
              uVar66 = uVar38;
            }
            if (0x7ffffffffffffffb < (ulong)((long)local_130 - (long)local_140)) {
              uVar66 = 0x3fffffffffffffff;
            }
            if (uVar66 >> 0x3e != 0) goto LAB_0079749c;
                    /* try { // try from 007969dc to 007969df has its CatchHandler @ 007975c4 */
            lVar37 = FUN_00860984(uVar66 << 2);
            piVar24 = (int *)(lVar37 + sVar22);
            piVar69 = (int *)(lVar37 + uVar66 * 4);
            __dest = piVar24 + -((long)sVar22 >> 2);
            *piVar24 = iVar18;
            memcpy(__dest,__src,sVar22);
            local_140 = __dest;
            local_130 = piVar69;
            if (__src != (int *)0x0) {
              free(__src);
            }
          }
          piStack_138 = piVar24 + 1;
        }
        else {
          if (piVar69 < piVar75) {
            piVar20 = piVar69 + 1;
            *piVar69 = iVar18;
          }
          else {
            sVar22 = (long)piVar69 - (long)piVar24;
            uVar38 = ((long)sVar22 >> 2) + 1;
            if (uVar38 >> 0x3e != 0) goto LAB_007974b4;
            uVar66 = (long)piVar75 - (long)piVar24 >> 1;
            if (uVar66 <= uVar38) {
              uVar66 = uVar38;
            }
            if (0x7ffffffffffffffb < (ulong)((long)piVar75 - (long)piVar24)) {
              uVar66 = 0x3fffffffffffffff;
            }
            if (uVar66 >> 0x3e != 0) goto LAB_0079749c;
                    /* try { // try from 00796a8c to 00796a8f has its CatchHandler @ 007975c4 */
            lVar37 = FUN_00860984(uVar66 << 2);
            piVar69 = (int *)(lVar37 + sVar22);
            piVar75 = (int *)(lVar37 + uVar66 * 4);
            piVar76 = piVar69 + -((long)sVar22 >> 2);
            piVar20 = piVar69 + 1;
            *piVar69 = iVar18;
            memcpy(piVar76,piVar24,sVar22);
            local_158 = piVar76;
            local_148 = piVar75;
            if (piVar24 != (int *)0x0) {
              piStack_150 = piVar20;
              free(piVar24);
            }
          }
          piStack_150 = piVar20;
        }
      }
      lVar37 = param_1[0x26];
      uVar38 = (ulong)(iVar18 + 1);
      piVar24 = piVar76;
      piVar69 = piVar20;
    } while (uVar38 < (ulong)((param_1[0x27] - lVar37 >> 4) * -0x3333333333333333));
    uVar38 = (ulong)*(byte *)(param_1[2] + 1);
    lVar37 = (long)piStack_138 - (long)local_140 >> 2;
  }
  else {
    piVar20 = (int *)0x0;
    piVar76 = (int *)0x0;
    lVar37 = 0;
  }
  if (lVar37 + uVar38 < 0xbf) {
    FUN_0079b808(piVar76,piVar20,param_1);
    piVar76 = piStack_138;
    bVar60 = *(byte *)(param_1[2] + 1);
    iVar18 = (int)param_1[0x31] + (uint)bVar60;
    uVar41 = ((bVar60 ^ 0xff) - local_3dc) - 0x10;
    uVar29 = 0xac - iVar18;
    if (0xfe < local_3dc + bVar60 + 0x10) {
      uVar41 = 0;
    }
    if (199 < iVar18 + 0x1cU) {
      uVar29 = 0;
    }
    if (0x9f < uVar41) {
      uVar41 = 0xa0;
    }
    if (uVar41 <= uVar29) {
      uVar29 = uVar41;
    }
    lVar37 = (long)piStack_138 - (long)local_140;
    for (piVar20 = local_140; piVar76 != piVar20; piVar20 = piVar20 + 1) {
                    /* try { // try from 00796bb0 to 00796bbb has its CatchHandler @ 007975cc */
      uVar38 = FUN_0079b874(param_1,&local_120,*piVar20);
      if ((uVar38 & 1) == 0) goto LAB_00796b30;
    }
    uVar38 = lVar37 >> 2;
    uVar41 = uVar29 - (int)uVar38;
    uVar66 = (long)piStack_150 - (long)local_158;
    uVar36 = (uint)(uVar66 >> 2);
    if (uVar36 <= uVar41) {
      uVar41 = uVar36;
    }
    if (uVar29 <= uVar38) {
      uVar41 = 0;
    }
    uVar38 = (ulong)uVar41;
    if (uVar41 == 0) {
      uVar38 = 0;
    }
    else {
      uVar51 = uVar38;
      piVar76 = local_158;
      do {
                    /* try { // try from 00796bfc to 00796c07 has its CatchHandler @ 007975c0 */
        uVar52 = FUN_0079b874(param_1,&local_120,*piVar76);
        if ((uVar52 & 1) == 0) goto LAB_00796b30;
        uVar51 = uVar51 - 1;
        piVar76 = piVar76 + 1;
      } while (uVar51 != 0);
    }
    if (uVar38 < (ulong)((long)uVar66 >> 2)) {
      *(undefined1 *)(param_1 + 0x2c) = 1;
      lVar37 = param_1[0xb];
      uVar45 = 0;
      uVar49 = 0x79622d32;
      uVar43 = 0x6b206574;
      uVar47 = 0x3320646e;
      uVar50 = 0xd;
      uVar54 = 0xe6418759;
      uVar57 = 0xeabbd5a5;
      iVar18 = 10;
      uVar59 = 0x61707865;
      uVar58 = uVar53;
      uVar19 = uVar33;
      uVar29 = uVar35;
      uVar31 = uVar30;
      uVar48 = uVar65;
      uVar32 = uVar40;
      uVar34 = uVar70;
      uVar36 = uVar73;
      do {
        uVar45 = uVar45 ^ uVar59 + uVar31;
        uVar57 = uVar57 ^ uVar47 + uVar19;
        uVar54 = uVar54 ^ uVar49 + uVar32;
        uVar8 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar50 = uVar50 ^ uVar43 + uVar34;
        uVar9 = uVar57 >> 0x10 | uVar57 << 0x10;
        uVar10 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar58 = uVar8 + uVar58;
        iVar18 = iVar18 + -1;
        uVar48 = uVar9 + uVar48;
        uVar29 = uVar10 + uVar29;
        uVar45 = uVar58 ^ uVar31;
        uVar57 = uVar48 ^ uVar19;
        uVar54 = uVar29 ^ uVar32;
        uVar36 = uVar50 + uVar36;
        uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar45 = uVar36 ^ uVar34;
        uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar59 = uVar11 + uVar59 + uVar31;
        uVar47 = uVar57 + uVar47 + uVar19;
        uVar49 = uVar54 + uVar49 + uVar32;
        uVar43 = uVar45 + uVar43 + uVar34;
        uVar8 = uVar59 ^ uVar8;
        uVar9 = uVar47 ^ uVar9;
        uVar10 = uVar49 ^ uVar10;
        uVar19 = uVar8 >> 0x18 | uVar8 << 8;
        uVar50 = uVar43 ^ uVar50;
        uVar32 = uVar9 >> 0x18 | uVar9 << 8;
        uVar34 = uVar10 >> 0x18 | uVar10 << 8;
        uVar50 = uVar50 >> 0x18 | uVar50 << 8;
        uVar58 = uVar19 + uVar58;
        uVar48 = uVar32 + uVar48;
        uVar29 = uVar34 + uVar29;
        uVar11 = uVar58 ^ uVar11;
        uVar57 = uVar48 ^ uVar57;
        uVar54 = uVar29 ^ uVar54;
        uVar36 = uVar50 + uVar36;
        uVar57 = uVar57 >> 0x19 | uVar57 << 7;
        uVar54 = uVar54 >> 0x19 | uVar54 << 7;
        uVar45 = uVar36 ^ uVar45;
        uVar31 = uVar11 >> 0x19 | uVar11 << 7;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar59 = uVar57 + uVar59;
        uVar47 = uVar54 + uVar47;
        uVar49 = uVar45 + uVar49;
        uVar43 = uVar43 + uVar31;
        uVar50 = uVar50 ^ uVar59;
        uVar19 = uVar47 ^ uVar19;
        uVar32 = uVar49 ^ uVar32;
        uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar34 = uVar43 ^ uVar34;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar29 = uVar50 + uVar29;
        uVar36 = uVar19 + uVar36;
        uVar58 = uVar32 + uVar58;
        uVar57 = uVar29 ^ uVar57;
        uVar54 = uVar36 ^ uVar54;
        uVar48 = uVar34 + uVar48;
        uVar45 = uVar58 ^ uVar45;
        uVar31 = uVar48 ^ uVar31;
        uVar8 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar9 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar10 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar59 = uVar8 + uVar59;
        uVar47 = uVar9 + uVar47;
        uVar49 = uVar10 + uVar49;
        uVar43 = uVar31 + uVar43;
        uVar50 = uVar59 ^ uVar50;
        uVar19 = uVar47 ^ uVar19;
        uVar32 = uVar49 ^ uVar32;
        uVar34 = uVar43 ^ uVar34;
        uVar50 = uVar50 >> 0x18 | uVar50 << 8;
        uVar45 = uVar19 >> 0x18 | uVar19 << 8;
        uVar57 = uVar32 >> 0x18 | uVar32 << 8;
        uVar54 = uVar34 >> 0x18 | uVar34 << 8;
        uVar29 = uVar50 + uVar29;
        uVar36 = uVar45 + uVar36;
        uVar58 = uVar57 + uVar58;
        uVar48 = uVar54 + uVar48;
        uVar8 = uVar29 ^ uVar8;
        uVar9 = uVar36 ^ uVar9;
        uVar10 = uVar58 ^ uVar10;
        uVar31 = uVar48 ^ uVar31;
        uVar19 = uVar8 >> 0x19 | uVar8 << 7;
        uVar32 = uVar9 >> 0x19 | uVar9 << 7;
        uVar34 = uVar10 >> 0x19 | uVar10 << 7;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      } while (iVar18 != 0);
      iVar18 = uVar59 + 0x61707865;
      auVar85[4] = (char)iVar18;
      auVar85._0_4_ = iVar18;
      auVar85[5] = (char)((uint)iVar18 >> 8);
      auVar85[6] = (char)((uint)iVar18 >> 0x10);
      auVar85[7] = (char)((uint)iVar18 >> 0x18);
      auVar85._8_4_ = iVar18;
      auVar85._12_4_ = iVar18;
      auVar85 = NEON_ushl(auVar85,ZEXT816(0xffffffe8fffffff0),4);
      local_9c = (ushort)(byte)((char)uVar47 + 0x6eU ^ 0xd4);
      local_a0 = CONCAT13(auVar85[4],CONCAT12(auVar85[0],(short)iVar18)) ^ 0xb3180b51;
                    /* try { // try from 00796e84 to 00796e8f has its CatchHandler @ 00797528 */
      FUN_0029a058(local_1a8,&local_a0);
                    /* try { // try from 00796e90 to 00796e9f has its CatchHandler @ 00797510 */
      FUN_005d451c(&local_190,lVar37,local_1a8);
      if ((*(byte *)(param_1 + 0x29) & 1) != 0) {
        free((void *)param_1[0x2b]);
      }
      uVar66 = local_190;
      local_190 = local_190 & 0xffffffffffff0000;
      param_1[0x2a] = uStack_188;
      param_1[0x29] = uVar66;
      param_1[0x2b] = (long)local_180;
      if ((local_1a8[0] & 1) != 0) {
        free(local_198);
      }
                    /* try { // try from 00796ef0 to 00796eff has its CatchHandler @ 0079752c */
      FUN_0033ef58(&local_120,param_1 + 0x29,param_1 + 0x29);
      piVar76 = local_158;
      uVar66 = (long)piStack_150 - (long)local_158 >> 2;
      if (uVar38 < uVar66) {
        iVar18 = 1;
        do {
          uVar29 = piVar76[uVar38];
          *(undefined1 *)(param_1[0x26] + (ulong)uVar29 * 0x50 + 3) = 0;
          bVar60 = *(byte *)(param_1 + 0x29);
          sVar22 = (ulong)(bVar60 >> 1);
          if ((bVar60 & 1) != 0) {
            sVar22 = param_1[0x2a];
          }
          uVar38 = sVar22 + 1;
          if (0xfffffffffffffff7 < uVar38) goto LAB_007974d8;
          if (uVar38 < 0x17) {
            local_1b8 = 0;
            local_1b0 = (void *)0x0;
            local_1c0 = (ulong)(byte)((int)uVar38 << 1);
            pvVar61 = (void *)((ulong)&local_1c0 | 1);
            if (sVar22 != 0) goto LAB_00796fd0;
          }
          else {
            uVar51 = 0x19;
            if ((uVar38 | 7) != 0x17) {
              uVar51 = (uVar38 | 7) + 1;
            }
                    /* try { // try from 00796fb4 to 00796fbb has its CatchHandler @ 00797534 */
            pvVar61 = (void *)FUN_00860984(uVar51);
            local_1c0 = uVar51 | 1;
            local_1b8 = uVar38;
            local_1b0 = pvVar61;
LAB_00796fd0:
            pvVar74 = (void *)((long)param_1 + 0x149);
            if ((bVar60 & 1) != 0) {
              pvVar74 = (void *)param_1[0x2b];
            }
            memmove(pvVar61,pvVar74,sVar22);
          }
          *(undefined2 *)((long)pvVar61 + sVar22) = 0x5b;
                    /* try { // try from 00796ff4 to 00796fff has its CatchHandler @ 00797564 */
          FUN_0081d2f4(local_1d8,iVar18);
          uVar38 = (ulong)(local_1d8[0] >> 1);
          pvVar61 = (void *)((ulong)local_1d8 | 1);
          if ((local_1d8[0] & 1) != 0) {
            uVar38 = local_1d0;
            pvVar61 = local_1c8;
          }
                    /* try { // try from 00797024 to 0079702b has its CatchHandler @ 0079753c */
          puVar25 = (ulong *)FUN_0081c200(&local_1c0,pvVar61,uVar38);
          local_180 = (void *)puVar25[2];
          uStack_188 = puVar25[1];
          local_190 = *puVar25;
          puVar25[1] = 0;
          puVar25[2] = 0;
          *puVar25 = 0;
                    /* try { // try from 00797044 to 00797057 has its CatchHandler @ 00797574 */
          puVar26 = (undefined8 *)FUN_0081c200(&local_190,&DAT_0015390b,1);
          uVar28 = puVar26[1];
          uVar6 = puVar26[2];
          puVar26[1] = 0;
          puVar26[2] = 0;
          uVar71 = *puVar26;
          *puVar26 = 0;
          lVar37 = param_1[0x26] + (ulong)uVar29 * 0x50;
          if ((*(byte *)(lVar37 + 0x20) & 1) == 0) {
            *(undefined8 *)(lVar37 + 0x20) = uVar71;
            *(undefined8 *)(lVar37 + 0x28) = uVar28;
            *(undefined8 *)(lVar37 + 0x30) = uVar6;
          }
          else {
            free(*(void **)(lVar37 + 0x30));
            *(undefined8 *)(lVar37 + 0x20) = uVar71;
            *(undefined8 *)(lVar37 + 0x28) = uVar28;
            *(undefined8 *)(lVar37 + 0x30) = uVar6;
          }
          if ((local_190 & 1) != 0) {
            free(local_180);
          }
          if ((local_1d8[0] & 1) != 0) {
            free(local_1c8);
          }
          if ((local_1c0 & 1) != 0) {
            free(local_1b0);
          }
          uVar38 = (ulong)(uVar41 + iVar18);
          iVar18 = iVar18 + 1;
        } while (uVar38 < uVar66);
      }
    }
    if (bVar17) {
      *(undefined1 *)(param_1 + 0x30) = 1;
      lVar37 = param_1[0xb];
      uVar48 = 0;
      uVar36 = 0x79622d32;
      uVar58 = 0x6b206574;
      uVar49 = 0xe;
      uVar47 = 0xeecb0cf3;
      uVar59 = 0x3125e23f;
      iVar18 = 10;
      uVar41 = 0x61707865;
      uVar29 = 0x3320646e;
      do {
        uVar48 = uVar48 ^ uVar41 + uVar30;
        uVar59 = uVar59 ^ uVar29 + uVar33;
        uVar47 = uVar47 ^ uVar36 + uVar40;
        uVar43 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar49 = uVar49 ^ uVar58 + uVar70;
        uVar45 = uVar59 >> 0x10 | uVar59 << 0x10;
        uVar57 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar53 = uVar43 + uVar53;
        iVar18 = iVar18 + -1;
        uVar65 = uVar45 + uVar65;
        uVar35 = uVar57 + uVar35;
        uVar48 = uVar53 ^ uVar30;
        uVar59 = uVar65 ^ uVar33;
        uVar73 = uVar49 + uVar73;
        uVar47 = uVar35 ^ uVar40;
        uVar54 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar48 = uVar73 ^ uVar70;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar41 = uVar54 + uVar41 + uVar30;
        uVar29 = uVar59 + uVar29 + uVar33;
        uVar36 = uVar47 + uVar36 + uVar40;
        uVar58 = uVar48 + uVar58 + uVar70;
        uVar43 = uVar41 ^ uVar43;
        uVar45 = uVar29 ^ uVar45;
        uVar57 = uVar36 ^ uVar57;
        uVar33 = uVar43 >> 0x18 | uVar43 << 8;
        uVar49 = uVar58 ^ uVar49;
        uVar70 = uVar45 >> 0x18 | uVar45 << 8;
        uVar30 = uVar57 >> 0x18 | uVar57 << 8;
        uVar40 = uVar49 >> 0x18 | uVar49 << 8;
        uVar53 = uVar33 + uVar53;
        uVar65 = uVar70 + uVar65;
        uVar35 = uVar30 + uVar35;
        uVar54 = uVar53 ^ uVar54;
        uVar59 = uVar65 ^ uVar59;
        uVar73 = uVar40 + uVar73;
        uVar47 = uVar35 ^ uVar47;
        uVar59 = uVar59 >> 0x19 | uVar59 << 7;
        uVar48 = uVar73 ^ uVar48;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        uVar49 = uVar54 >> 0x19 | uVar54 << 7;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar41 = uVar59 + uVar41;
        uVar29 = uVar47 + uVar29;
        uVar36 = uVar48 + uVar36;
        uVar58 = uVar58 + uVar49;
        uVar40 = uVar40 ^ uVar41;
        uVar33 = uVar29 ^ uVar33;
        uVar70 = uVar36 ^ uVar70;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar30 = uVar58 ^ uVar30;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar35 = uVar40 + uVar35;
        uVar73 = uVar33 + uVar73;
        uVar53 = uVar70 + uVar53;
        uVar59 = uVar35 ^ uVar59;
        uVar65 = uVar30 + uVar65;
        uVar47 = uVar73 ^ uVar47;
        uVar48 = uVar53 ^ uVar48;
        uVar43 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar49 = uVar65 ^ uVar49;
        uVar45 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar57 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar54 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar41 = uVar43 + uVar41;
        uVar29 = uVar45 + uVar29;
        uVar36 = uVar57 + uVar36;
        uVar58 = uVar54 + uVar58;
        uVar40 = uVar41 ^ uVar40;
        uVar33 = uVar29 ^ uVar33;
        uVar70 = uVar36 ^ uVar70;
        uVar49 = uVar40 >> 0x18 | uVar40 << 8;
        uVar30 = uVar58 ^ uVar30;
        uVar48 = uVar33 >> 0x18 | uVar33 << 8;
        uVar59 = uVar70 >> 0x18 | uVar70 << 8;
        uVar47 = uVar30 >> 0x18 | uVar30 << 8;
        uVar35 = uVar49 + uVar35;
        uVar73 = uVar48 + uVar73;
        uVar53 = uVar59 + uVar53;
        uVar43 = uVar35 ^ uVar43;
        uVar65 = uVar47 + uVar65;
        uVar45 = uVar73 ^ uVar45;
        uVar57 = uVar53 ^ uVar57;
        uVar33 = uVar43 >> 0x19 | uVar43 << 7;
        uVar54 = uVar65 ^ uVar54;
        uVar40 = uVar45 >> 0x19 | uVar45 << 7;
        uVar70 = uVar57 >> 0x19 | uVar57 << 7;
        uVar30 = uVar54 >> 0x19 | uVar54 << 7;
      } while (iVar18 != 0);
      iVar18 = uVar41 + 0x61707865;
      auVar14[4] = (char)iVar18;
      auVar14._0_4_ = iVar18;
      auVar14[5] = (char)((uint)iVar18 >> 8);
      auVar14[6] = (char)((uint)iVar18 >> 0x10);
      auVar14[7] = (char)((uint)iVar18 >> 0x18);
      auVar14._8_4_ = iVar18;
      auVar14._12_4_ = iVar18;
      auVar85 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
      local_90 = (ulong)(CONCAT34((int3)uVar29 + 0x20646e,
                                  CONCAT13(auVar85[4],CONCAT12(auVar85[0],(short)iVar18))) ^
                        0xec51fb00000000) ^ 0x2cbf5a76;
                    /* try { // try from 00797384 to 0079738f has its CatchHandler @ 0079750c */
      FUN_0029a058(local_1f0,&local_90);
                    /* try { // try from 00797390 to 0079739f has its CatchHandler @ 007974f4 */
      FUN_005d451c(&local_190,lVar37,local_1f0);
      if ((*(byte *)(param_1 + 0x2d) & 1) != 0) {
        free((void *)param_1[0x2f]);
      }
      uVar38 = local_190;
      local_190 = local_190 & 0xffffffffffff0000;
      param_1[0x2e] = uStack_188;
      param_1[0x2d] = uVar38;
      param_1[0x2f] = (long)local_180;
      if ((local_1f0[0] & 1) != 0) {
        free(local_1e0);
      }
                    /* try { // try from 007973e8 to 007973f7 has its CatchHandler @ 0079752c */
      FUN_0033ef58(&local_120,param_1 + 0x2d,param_1 + 0x2d);
    }
    bVar60 = *(byte *)(*param_1 + 200) ^ 1;
  }
  else {
LAB_00796b30:
    bVar60 = 0;
  }
  if (local_158 != (int *)0x0) {
    free(local_158);
  }
  pvVar61 = local_120;
  puVar26 = local_110;
  if (local_140 != (int *)0x0) {
    free(local_140);
    pvVar61 = local_120;
    puVar26 = local_110;
  }
joined_r0x00796860:
  while (puVar26 != (void *)0x0) {
    pvVar74 = (void *)*puVar26;
    local_120 = pvVar61;
    if ((*(byte *)(puVar26 + 2) & 1) != 0) {
      free((void *)puVar26[4]);
    }
    free(puVar26);
    pvVar61 = local_120;
    puVar26 = pvVar74;
  }
  local_120 = (void *)0x0;
  if (pvVar61 != (void *)0x0) {
    free(pvVar61);
  }
joined_r0x007954dc:
  if (pvStack_c0 != (void *)0x0) {
    free(pvStack_c0);
  }
  puVar26 = local_d8;
  if (local_d8 != (undefined8 *)0x0) {
    if (local_d8 != uStack_d0) {
      puVar67 = uStack_d0;
      do {
        puVar68 = puVar67 + -3;
        pvVar61 = (void *)*puVar68;
        if (pvVar61 != (void *)0x0) {
          puVar67[-2] = pvVar61;
          free(pvVar61);
        }
        puVar67 = puVar68;
      } while (puVar68 != puVar26);
    }
    uStack_d0 = puVar26;
    free(local_d8);
  }
  pvVar61 = (void *)CONCAT44(uStack_ec,local_f0);
  if (pvVar61 != (void *)0x0) {
    local_e8 = (undefined1  [8])pvVar61;
    free(pvVar61);
  }
LAB_007942f0:
  if (*(long *)(lVar13 + 0x28) == local_88) {
    return bVar60 & 1;
  }
LAB_00797724:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

