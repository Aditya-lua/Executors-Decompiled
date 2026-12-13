// function: FUN_0046e38c
// address: 0x46e38c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_0046e38c(undefined8 *param_1,ulong param_2,byte *param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  size_t sVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  int iVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  char *pcVar24;
  ulong *puVar25;
  ulong *puVar26;
  undefined8 *puVar27;
  int *local_100;
  undefined **local_d8;
  undefined8 *local_d0;
  ulong uStack_c8;
  undefined1 local_c0;
  undefined4 local_bc;
  ulong local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_90;
  void *local_88;
  char local_74 [4];
  ulong local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_70 = param_2;
  if ((((DAT_00882e00 != '\0') && (param_1[0xcd] = param_2, DAT_00883278 != '\0')) && (param_2 != 0)
      ) && ((*(long *)(param_2 + 0x98) == 0 && param_1[0xce] == 0 &&
            (param_1[0xfa] == param_1[0xfb])))) {
    FUN_00471b44(param_1);
  }
  uVar17 = param_2 >> 0x20;
  iVar21 = (int)param_2;
  if ((DAT_00882e40 != 0) && (param_1[0x1a5] != 0)) {
    uVar15 = ((ulong)(uint)(iVar21 << 3) + 8 ^ uVar17) * -0x622015f714c7d297;
    uVar15 = (uVar17 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
    uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x1a6) & 0x3f);
    if ((*(ulong *)(param_1[0x1a3] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1) !=
        0) {
      do {
        if (*(ulong *)(param_1[0x1a0] + uVar15 * 0x20) == param_2) {
          lVar18 = param_1[0x1a0] + uVar15 * 0x20;
          FUN_00471d58(param_1 + 0xf4,param_1[0xf5],
                       *(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3,&DAT_00883318);
          break;
        }
        uVar15 = uVar15 + 1 & param_1[0x1a4] - 1;
      } while ((*(ulong *)(param_1[0x1a3] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) &
               1) != 0);
    }
  }
  uVar4 = *(undefined4 *)((long)param_1 + 0x64c);
  lVar18 = *(long *)(param_2 + 0x50);
  iVar14 = *(int *)(param_2 + 0x60);
  if (lVar18 != 0) {
    iVar14 = iVar14 + 1;
  }
                    /* try { // try from 0046e524 to 0046e56b has its CatchHandler @ 0046efb4 */
  uVar9 = FUN_0045f408(*param_1,iVar14,*(undefined1 *)(param_2 + 0x70));
  if (0 < *(int *)((long)param_1 + 0xc)) {
    FUN_00463160(*param_1,*(int *)(param_2 + 0xc) + 1);
  }
  if (*(char *)(param_2 + 0x70) != '\0') {
    FUN_004624a4(*param_1,0x41,*(int *)(param_2 + 0x60) + (uint)(lVar18 != 0),0,0);
  }
  lVar16 = *(long *)(param_2 + 0x60);
  iVar5 = *(int *)((long)param_1 + 0x64c);
  iVar14 = (int)lVar16;
  if (lVar18 != 0) {
    iVar14 = iVar14 + 1;
  }
  uVar1 = iVar14 + iVar5;
  if (uVar1 < 0x100) {
    lVar13 = *(long *)(param_2 + 0x50);
    *(uint *)((long)param_1 + 0x64c) = uVar1;
    uVar3 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar1) {
      uVar3 = uVar1;
    }
    *(uint *)(param_1 + 0xca) = uVar3;
    if (lVar13 != 0) {
                    /* try { // try from 0046e5a8 to 0046e5b7 has its CatchHandler @ 0046efac */
      FUN_004720f0(param_1,lVar13,iVar5,0xffffffff);
      lVar16 = *(long *)(param_2 + 0x60);
    }
    if (lVar16 != 0) {
      uVar15 = 0;
      do {
                    /* try { // try from 0046e5d0 to 0046e5df has its CatchHandler @ 0046efcc */
        FUN_004720f0(param_1,*(undefined8 *)(*(long *)(param_2 + 0x58) + uVar15 * 8),
                     iVar5 + (uint)(lVar18 != 0) + (int)uVar15,0xffffffff);
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ulong *)(param_2 + 0x60));
    }
    puVar22 = *(undefined8 **)(param_2 + 0x90);
    param_1[0xcd] = param_2;
    lVar18 = puVar22[5];
    param_1[0xcb] = (long)(param_1[0xd1] - param_1[0xd0]) >> 3;
    if (lVar18 == 0) {
      if (DAT_00882e00 != '\0') {
        uVar15 = 0;
        iVar14 = *(int *)((long)param_1 + 0xc);
        goto joined_r0x0046e68c;
      }
LAB_0046e750:
      if (0 < *(int *)((long)param_1 + 0xc)) {
        FUN_00463160(*param_1,*(int *)((long)puVar22 + 0x14) + 1);
      }
LAB_0046e76c:
      FUN_004738e0(param_1,0);
      FUN_004624a4(*param_1,0x16,0,1,0);
    }
    else {
      uVar19 = 0;
      do {
        uVar23 = *(undefined8 *)(puVar22[4] + uVar19 * 8);
                    /* try { // try from 0046e620 to 0046e64b has its CatchHandler @ 0046efd0 */
        FUN_004722c8(param_1,puVar22,uVar23,0);
        FUN_00472670(param_1,uVar23);
        uVar15 = FUN_0048a2fc(param_1 + 0x29,uVar23);
        if ((uVar15 & 1) != 0) break;
        uVar19 = uVar19 + 1;
      } while (uVar19 < (ulong)puVar22[5]);
      if (DAT_00882e00 == '\0') {
        if ((uVar15 & 1) == 0) goto LAB_0046e750;
      }
      else {
        iVar14 = *(int *)((long)param_1 + 0xc);
joined_r0x0046e68c:
        if (0 < iVar14) {
                    /* try { // try from 0046e698 to 0046e7df has its CatchHandler @ 0046efbc */
          uVar15 = uVar15 & 0xffffffff;
          FUN_00463160(*param_1,*(int *)((long)puVar22 + 0x14) + 1);
        }
        if (((((((*(byte *)((long)param_1 + 0xcfc) & 1) == 0) && (param_1[0x193] == 0)) &&
              (param_1[0x19a] == 0)) && (param_1[0x19c] == param_1[0x19d])) ||
            (((param_1[0xcd] == 0 || (*(long *)(param_1[0xcd] + 0x98) != 0 || param_1[0xce] != 0))
             || (param_1[0xfa] != param_1[0xfb])))) &&
           (((DAT_00883298 == '\0' || (*(char *)((long)param_1 + 0xcfd) == '\0')) ||
            ((*(char *)((long)param_1 + 0xcfe) != '\0' ||
             (((param_1[0xcd] == 0 || (*(long *)(param_1[0xcd] + 0x98) != 0 || param_1[0xce] != 0))
              || (param_1[0xfa] != param_1[0xfb])))))))) {
          if ((uVar15 & 1) == 0) goto LAB_0046e76c;
        }
        else {
                    /* try { // try from 0046edd8 to 0046eddf has its CatchHandler @ 0046efbc */
          FUN_004731a4(param_1);
        }
      }
    }
    local_100 = (int *)(param_2 + 0xc);
    FUN_00463144(*param_1,*local_100 + 1);
    iVar14 = *(int *)((long)param_1 + 0xc);
    if (0 < iVar14) {
      pcVar24 = *(char **)(param_2 + 0xa0);
      if (pcVar24 != (char *)0x0) {
        uVar23 = *param_1;
        sVar10 = strlen(pcVar24);
        FUN_00463000(uVar23,pcVar24,sVar10);
        iVar14 = *(int *)((long)param_1 + 0xc);
      }
      if (1 < iVar14) {
        puVar27 = (undefined8 *)param_1[0xf4];
        puVar20 = (undefined8 *)param_1[0xf5];
        if (puVar27 != puVar20) {
          if ((DAT_00882e40 & 1) == 0) {
            do {
              uVar23 = *param_1;
              pcVar24 = *(char **)*puVar27;
              sVar10 = strlen(pcVar24);
                    /* try { // try from 0046e928 to 0046e933 has its CatchHandler @ 0046efb8 */
              FUN_00463280(uVar23,pcVar24,sVar10);
              puVar27 = puVar27 + 1;
            } while (puVar27 != puVar20);
          }
          else {
            if (param_1[0x1a5] != 0) {
              uVar15 = ((ulong)(uint)(iVar21 << 3) + 8 ^ uVar17) * -0x622015f714c7d297;
              uVar15 = (uVar17 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
              uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
                       ((ulong)*(byte *)(param_1 + 0x1a6) & 0x3f);
              if ((*(ulong *)(param_1[0x1a3] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >>
                   (uVar15 & 0x3f) & 1) != 0) {
                do {
                  if (*(ulong *)(param_1[0x1a0] + uVar15 * 0x20) == param_2) {
                    lVar18 = param_1[0x1a0] + uVar15 * 0x20;
                    goto LAB_0046e8a8;
                  }
                  uVar15 = uVar15 + 1 & param_1[0x1a4] - 1;
                } while ((*(ulong *)(param_1[0x1a3] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >>
                          (uVar15 & 0x3f) & 1) != 0);
              }
            }
            lVar18 = 0;
LAB_0046e8a8:
            uVar15 = 0;
            do {
              uVar23 = *param_1;
              if ((undefined8 *)puVar27[uVar15] == DAT_00883318) {
                    /* try { // try from 0046e8d4 to 0046e8f3 has its CatchHandler @ 0046efc0 */
                pcVar24 = (char *)FUN_0043a544(*(undefined8 *)(*(long *)(lVar18 + 8) + uVar15 * 8));
              }
              else {
                pcVar24 = *(char **)puVar27[uVar15];
              }
              sVar10 = strlen(pcVar24);
              FUN_00463280(uVar23,pcVar24,sVar10);
              puVar27 = (undefined8 *)param_1[0xf4];
              uVar15 = uVar15 + 1;
            } while (uVar15 < (ulong)(param_1[0xf5] - (long)puVar27 >> 3));
          }
        }
      }
    }
    if (0 < *(int *)(param_1 + 2)) {
      puVar26 = (ulong *)param_1[0xf5];
      for (puVar25 = (ulong *)param_1[0xf4]; puVar25 != puVar26; puVar25 = puVar25 + 1) {
        if (param_1[0x5f] != 0) {
          uVar15 = *puVar25;
          uVar19 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar15 >> 0x20) * -0x622015f714c7d297;
          uVar19 = (uVar15 >> 0x20 ^ uVar19 >> 0x2f ^ uVar19) * -0x622015f714c7d297;
          uVar19 = (uVar19 ^ uVar19 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(param_1 + 0x60) & 0x3f);
          if ((*(ulong *)(param_1[0x5d] + (uVar19 >> 3 & 0x1ffffffffffffff8)) >> (uVar19 & 0x3f) & 1
              ) != 0) {
            do {
              if (*(ulong *)(param_1[0x5a] + uVar19 * 0x10) == uVar15) {
                uVar12 = *(undefined4 *)(param_1[0x5a] + uVar19 * 0x10 + 8);
                goto LAB_0046ea04;
              }
              uVar19 = uVar19 + 1 & param_1[0x5e] - 1;
            } while ((*(ulong *)(param_1[0x5d] + (uVar19 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar19 & 0x3f) & 1) != 0);
          }
        }
        uVar12 = 0xf;
LAB_0046ea04:
                    /* try { // try from 0046ea08 to 0046ea0b has its CatchHandler @ 0046efc8 */
        FUN_00462e00(*param_1,uVar12);
      }
    }
    if (0 < *(int *)(param_1 + 1)) {
                    /* try { // try from 0046ea40 to 0046ea43 has its CatchHandler @ 0046efbc */
      FUN_00464844(*param_1);
    }
    local_74[0] = '\0';
                    /* try { // try from 0046ea4c to 0046ea83 has its CatchHandler @ 0046efc4 */
    FUN_004648e4(&local_90,*param_1,local_74);
    if (local_90 != (void *)0x0) {
      local_88 = local_90;
      free(local_90);
    }
    if (local_74[0] != '\0') goto LAB_0046ef58;
    FUN_00473a08(param_1,0);
    uVar15 = FUN_0046336c(*param_1);
    if (uVar15 < 0x3b9aca01) {
      if (param_1[0x58] != 0) {
        uVar15 = ((ulong)(uint)(iVar21 << 3) + 8 ^ uVar17) * -0x622015f714c7d297;
        uVar17 = (uVar17 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
        uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_1 + 0x59) & 0x3f);
        if ((*(ulong *)(param_1[0x56] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >> (uVar17 & 0x3f) & 1)
            != 0) {
          do {
            if (*(ulong *)(param_1[0x53] + uVar17 * 0x20) == param_2) {
              lVar18 = param_1[0x53] + uVar17 * 0x20;
              uVar23 = *param_1;
              uStack_a8 = *(undefined8 *)(lVar18 + 0x10);
              local_b0 = *(ulong *)(lVar18 + 8);
              local_a0 = *(void **)(lVar18 + 0x18);
              *(undefined8 *)(lVar18 + 0x10) = 0;
              *(undefined8 *)(lVar18 + 0x18) = 0;
              *(undefined8 *)(lVar18 + 8) = 0;
                    /* try { // try from 0046eb40 to 0046eb47 has its CatchHandler @ 0046ef8c */
              FUN_00462c90(uVar23,&local_b0);
              if ((local_b0 & 1) != 0) {
                free(local_a0);
              }
              break;
            }
            uVar17 = uVar17 + 1 & param_1[0x57] - 1;
          } while ((*(ulong *)(param_1[0x56] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar17 & 0x3f) & 1) != 0);
        }
      }
      if ((*(long *)(param_2 + 0x98) == 0) && (*(char *)(param_1 + 0xcc) == '\0')) {
        *param_3 = *param_3 | 2;
      }
                    /* try { // try from 0046eb74 to 0046eb7b has its CatchHandler @ 0046efc4 */
      uVar17 = FUN_00438d6c(param_2);
      if ((uVar17 & 1) != 0) {
        *param_3 = *param_3 | 4;
      }
      if ((DAT_00882e00 != '\0') &&
         (((((*(byte *)((long)param_1 + 0xcfc) & 1) != 0 || (param_1[0x193] != 0)) ||
           ((param_1[0x19a] != 0 || (param_1[0x19c] != param_1[0x19d])))) &&
          (*(long *)(param_2 + 0x98) == 0)))) {
        *param_3 = *param_3 | 0x10;
      }
      if ((((DAT_00883298 == '\0') || (*(char *)((long)param_1 + 0xcfd) == '\0')) ||
          (*(char *)((long)param_1 + 0xcfe) != '\0')) || (*(long *)(param_2 + 0x98) != 0)) {
        if (*(char *)((long)param_1 + 0x661) == '\0' && *(char *)(param_1 + 0xcf) == '\0')
        goto LAB_0046ec08;
LAB_0046ec34:
        bVar7 = false;
      }
      else {
        *param_3 = *param_3 | 0x10;
        if (*(char *)((long)param_1 + 0x661) != '\0' || *(char *)(param_1 + 0xcf) != '\0')
        goto LAB_0046ec34;
LAB_0046ec08:
        bVar7 = *(char *)((long)param_1 + 0x679) == '\0';
      }
      bVar2 = false;
      if (DAT_008832b8 == '\0' || *(char *)((long)param_1 + 0x662) == '\0') {
        bVar2 = bVar7;
      }
      if (DAT_00882e20 == '\0') {
        if (bVar2 != false) goto LAB_0046ec80;
LAB_0046ec90:
        lVar18 = 0;
      }
      else {
                    /* try { // try from 0046ec64 to 0046ec6f has its CatchHandler @ 0046efa4 */
        bVar8 = FUN_00438da8(param_2,3);
        if ((bVar2 & (bVar8 ^ 0xff)) == 0) goto LAB_0046ec90;
LAB_0046ec80:
        if (param_1[0xf4] != param_1[0xf5]) goto LAB_0046ec90;
        *param_3 = *param_3 | 8;
                    /* try { // try from 0046ed7c to 0046ed87 has its CatchHandler @ 0046efa8 */
        lVar18 = FUN_0049087c(*(undefined8 *)(param_2 + 0x90),*(undefined8 *)(param_2 + 0x58),
                              *(undefined8 *)(param_2 + 0x60),param_1 + 0x45,param_1 + 0x29);
      }
                    /* try { // try from 0046ecb0 to 0046ecb7 has its CatchHandler @ 0046efa8 */
      FUN_0045f640(*param_1,*(undefined4 *)(param_1 + 0xca),
                   (ulong)(param_1[0xf5] - param_1[0xf4]) >> 3,*param_3,lVar18);
                    /* try { // try from 0046ecb8 to 0046eceb has its CatchHandler @ 0046efb0 */
      puVar11 = (undefined4 *)FUN_00473cbc(param_1 + 0xd,&local_70);
      *puVar11 = uVar9;
      if ((undefined8 *)(puVar11 + 2) != param_1 + 0xf4) {
        FUN_0045c71c();
      }
      if (((1 < *(int *)(param_1 + 1)) && ((*(byte *)(local_70 + 0x70) & 1) == 0)) &&
         ((*(long *)(local_70 + 0x50) == 0 &&
          ((*(char *)(param_1 + 0xcf) == '\0' && (*(char *)((long)param_1 + 0x679) == '\0')))))) {
                    /* try { // try from 0046edb0 to 0046edb7 has its CatchHandler @ 0046efb0 */
        if ((DAT_00882e20 == '\0') || (uVar17 = FUN_00438da8(local_70,3), (uVar17 & 1) == 0)) {
          uVar12 = *(undefined4 *)(param_1 + 0xca);
          *(undefined1 *)(puVar11 + 0xb) = 1;
          puVar11[10] = uVar12;
        }
        else {
          uVar12 = *(undefined4 *)(param_1 + 0xca);
          *(undefined1 *)(puVar11 + 0xb) = 0;
          puVar11[10] = uVar12;
        }
        if (lVar18 == 0) {
                    /* try { // try from 0046ee04 to 0046ee27 has its CatchHandler @ 0046efb0 */
          lVar18 = FUN_0049087c(*(undefined8 *)(local_70 + 0x90),*(undefined8 *)(local_70 + 0x58),
                                *(undefined8 *)(local_70 + 0x60),param_1 + 0x45,param_1 + 0x29);
        }
        uVar23 = *(undefined8 *)(local_70 + 0x90);
        *(long *)(puVar11 + 8) = lVar18;
        uVar17 = FUN_0048a2fc(param_1 + 0x29,uVar23);
        if ((uVar17 & 1) != 0) {
          local_bc = 0;
          uStack_c8 = local_70;
          local_c0 = 1;
          local_d8 = &PTR_LAB_0086be80;
          local_b8 = 0;
                    /* try { // try from 0046ee5c to 0046ee67 has its CatchHandler @ 0046ef88 */
          local_d0 = param_1;
          (**(code **)*puVar22)(puVar22,&local_d8);
          *(undefined1 *)((long)puVar11 + 0x2d) = local_c0;
          puVar11[0xc] = local_bc;
          *(ulong *)(puVar11 + 0xe) = local_b8;
          if ((local_b8 != 0) && (param_1[0x19] != 0)) {
            uVar17 = ((ulong)(uint)((int)local_b8 << 3) + 8 ^ local_b8 >> 0x20) *
                     -0x622015f714c7d297;
            uVar17 = (local_b8 >> 0x20 ^ uVar17 >> 0x2f ^ uVar17) * -0x622015f714c7d297;
            uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x6b622cb0470b6a63 >>
                     ((ulong)*(byte *)(param_1 + 0x1a) & 0x3f);
            if ((*(ulong *)(param_1[0x17] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >> (uVar17 & 0x3f) &
                1) != 0) {
              do {
                puVar25 = (ulong *)(param_1[0x14] + uVar17 * 0x18);
                if (*puVar25 == local_b8) {
                  if (*(char *)((long)puVar25 + 10) != '\0') {
                    *(undefined1 *)(puVar11 + 0x10) = 1;
                  }
                  break;
                }
                uVar17 = uVar17 + 1 & param_1[0x18] - 1;
              } while ((*(ulong *)(param_1[0x17] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >>
                        (uVar17 & 0x3f) & 1) != 0);
            }
          }
        }
      }
      *(undefined4 *)(param_1 + 0xca) = 0;
      param_1[0xcd] = 0;
      param_1[0xf5] = param_1[0xf4];
      param_1[0xcb] = 0;
      *(undefined4 *)((long)param_1 + 0x65f) = 0;
      param_1[0x184] = param_1[0x183];
      *(undefined4 *)((long)param_1 + 0x64c) = uVar4;
      if (*(long *)(lVar6 + 0x28) == local_68) {
        return uVar9;
      }
      goto LAB_0046eff8;
    }
    pcVar24 = "Exceeded function instruction limit; split the function into parts to compile";
  }
  else {
    if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_0046eff8;
                    /* try { // try from 0046ef44 to 0046ef57 has its CatchHandler @ 0046efac */
    FUN_0046d2c8(param_2 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",iVar14,
                 0xff);
LAB_0046ef58:
    pcVar24 = "Exceeded jump distance limit; simplify the code to compile";
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* try { // try from 0046ef80 to 0046ef87 has its CatchHandler @ 0046efc4 */
    uVar23 = FUN_0046d2c8(local_100,pcVar24);
                    /* catch() { ... } // from try @ 0046ee5c with catch @ 0046ef88 */
                    /* catch() { ... } // from try @ 0046e620 with catch @ 0046efd0 */
    *(undefined4 *)((long)param_1 + 0x64c) = uVar4;
    if (*(long *)(lVar6 + 0x28) == local_68) {
      FUN_0085cbfc(uVar23);
    }
  }
LAB_0046eff8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

