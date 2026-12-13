// function: FUN_0047ddf8
// address: 0x47ddf8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0047ddf8(undefined8 *param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  void *__s;
  ulong *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  void *pvVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  ulong uVar21;
  long *plVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  ulong *puVar27;
  void *__src;
  size_t __n;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  long unaff_x24;
  undefined8 *puVar31;
  undefined1 **ppuVar32;
  long lVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined **ppuStack_2e8;
  undefined8 uStack_2e0;
  undefined8 *puStack_2d8;
  void *pvStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  void *pvStack_2b8;
  long lStack_2b0;
  ulong uStack_2a8;
  byte bStack_2a0;
  long lStack_298;
  undefined1 *puStack_290;
  code *pcStack_288;
  long lStack_280;
  long lStack_278;
  ulong uStack_270;
  long *plStack_268;
  ulong uStack_260;
  long lStack_258;
  long lStack_250;
  size_t sStack_248;
  void *pvStack_240;
  undefined8 *puStack_238;
  undefined1 *puStack_230;
  code *pcStack_228;
  undefined1 *puStack_220;
  code *pcStack_218;
  long *plStack_210;
  ulong uStack_200;
  undefined1 auStack_1f8 [16];
  ulong uStack_1e8;
  undefined8 *puStack_1e0;
  undefined8 *puStack_1d8;
  undefined1 *puStack_1d0;
  code *pcStack_1c8;
  undefined1 **ppuStack_1c0;
  code *pcStack_1b8;
  ulong uStack_1b0;
  ulong uStack_1a8;
  void *pvStack_1a0;
  long lStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  long lStack_178;
  undefined1 *puStack_170;
  undefined8 uStack_168;
  undefined8 *local_140;
  undefined8 *local_138;
  void *local_130;
  ulong local_128;
  undefined1 **local_120;
  undefined8 *puStack_118;
  undefined1 **local_110;
  long *plStack_108;
  long local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  undefined8 local_e0;
  undefined8 *puStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  undefined8 *local_a8;
  uint local_a0;
  long local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  
  uVar8 = *(undefined4 *)((long)param_1 + 0x64c);
  lVar28 = *(long *)(param_2 + 0x20);
                    /* try { // try from 0047de20 to 0047deb7 has its CatchHandler @ 0047deb8 */
  iVar4 = FUN_0047c4fc(param_1,lVar28);
  if (-1 < iVar4) {
LAB_0047de68:
    iVar1 = *(uint *)(param_2 + 0x1c) + 0x32;
    if (2 < *(uint *)(param_2 + 0x1c)) {
      iVar1 = 0;
    }
    FUN_004624a4(*param_1,iVar1,param_3,iVar4,0);
    *(undefined4 *)((long)param_1 + 0x64c) = uVar8;
    return;
  }
  iVar4 = *(int *)((long)param_1 + 0x64c);
  uVar5 = iVar4 + 1;
  if (uVar5 < 0x100) {
    *(uint *)((long)param_1 + 0x64c) = uVar5;
    uVar6 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar5) {
      uVar6 = uVar5;
    }
    *(uint *)(param_1 + 0xca) = uVar6;
    iVar4 = FUN_0047fdcc(param_1,lVar28,iVar4,0xff);
    goto LAB_0047de68;
  }
  uVar15 = 1;
  uVar7 = 0xff;
  FUN_0046d2c8(lVar28 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
                    /* catch() { ... } // from try @ 0047de20 with catch @ 0047deb8 */
  *(undefined4 *)((long)param_1 + 0x64c) = uVar8;
  auVar34 = FUN_0085cbfc();
  uVar16 = auVar34._8_8_;
  puVar20 = auVar34._0_8_;
  uStack_88 = 0x47dec0;
  plVar13 = (long *)tpidr_el0;
  uVar15 = uVar15 & 0xffffffff;
  local_98 = plVar13[5];
  uVar5 = *(uint *)(uVar16 + 0x1c);
  uVar6 = *(uint *)((long)puVar20 + 0x64c);
  ppuVar32 = (undefined1 **)(ulong)uVar6;
  local_a8 = puVar20;
  local_a0 = uVar6;
  if (7 < (int)uVar5) {
    if (uVar5 - 8 < 6) {
      local_90 = (undefined1 *)((long)register0x00000008 + -0x40);
                    /* try { // try from 0047df6c to 0047df97 has its CatchHandler @ 0047e76c */
      uVar9 = FUN_00482334(puVar20,uVar16,0);
      FUN_004624a4(*puVar20,3,uVar15,0,1);
                    /* try { // try from 0047df9c to 0047dfef has its CatchHandler @ 0047e78c */
      uVar11 = FUN_00462ae4(*puVar20);
      FUN_004624a4(*puVar20,3,uVar15,1,0);
      uVar29 = FUN_00462af4(*puVar20,uVar9,uVar11);
      if ((uVar29 & 1) == 0) {
        if (plVar13[5] != local_98) goto LAB_0047e664;
        FUN_0046d2c8(uVar16 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
        goto LAB_0047dff0;
      }
    }
    else {
      local_90 = (undefined1 *)((long)register0x00000008 + -0x40);
      if (uVar5 - 0xe < 2) {
                    /* try { // try from 0047e0fc to 0047e10f has its CatchHandler @ 0047e750 */
        local_90 = (undefined1 *)((long)register0x00000008 + -0x40);
        FUN_004828dc(puVar20,uVar16,uVar15,uVar7 & 1);
      }
    }
    goto LAB_0047e5c0;
  }
  if (uVar5 < 7) {
    local_90 = (undefined1 *)((long)register0x00000008 + -0x40);
                    /* try { // try from 0047df14 to 0047df1b has its CatchHandler @ 0047e760 */
    uVar5 = FUN_00482018(puVar20,*(undefined8 *)(uVar16 + 0x28));
    uVar30 = (ulong)uVar5;
    if (uVar5 < 0x100) {
      unaff_x24 = *(long *)(uVar16 + 0x20);
                    /* try { // try from 0047df2c to 0047df37 has its CatchHandler @ 0047e768 */
      uVar5 = FUN_0047c4fc(puVar20,unaff_x24);
      uVar29 = (ulong)uVar5;
      if ((int)uVar5 < 0) {
        iVar4 = *(int *)((long)puVar20 + 0x64c);
        uVar5 = iVar4 + 1;
        if (0xff < uVar5) {
          if (plVar13[5] != local_98) goto LAB_0047e664;
                    /* try { // try from 0047e678 to 0047e68f has its CatchHandler @ 0047e768 */
          FUN_0046d2c8(unaff_x24 + 0xc,
                       "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                       0xff);
          goto LAB_0047e690;
        }
        *(uint *)((long)puVar20 + 0x64c) = uVar5;
        uVar7 = *(uint *)(puVar20 + 0xca);
        if (*(uint *)(puVar20 + 0xca) <= uVar5) {
          uVar7 = uVar5;
        }
        *(uint *)(puVar20 + 0xca) = uVar7;
                    /* try { // try from 0047e1e4 to 0047e357 has its CatchHandler @ 0047e768 */
        uVar29 = FUN_0047fdcc(puVar20,unaff_x24,iVar4,0xff);
        uVar29 = uVar29 & 0xffffffff;
        uVar5 = *(uint *)(uVar16 + 0x1c);
        uVar9 = *puVar20;
        if (uVar5 < 7) goto LAB_0047df50;
LAB_0047e208:
        uVar8 = 0;
      }
      else {
        uVar5 = *(uint *)(uVar16 + 0x1c);
        uVar9 = *puVar20;
        if (6 < uVar5) goto LAB_0047e208;
LAB_0047df50:
        uVar8 = *(undefined4 *)(&DAT_00171784 + (ulong)uVar5 * 4);
      }
      FUN_004624a4(uVar9,uVar8,uVar15,uVar29,uVar30);
      lVar28 = *(long *)(uVar16 + 0x20);
      iVar4 = *(int *)(lVar28 + 8);
      if ((lVar28 == 0) || (iVar4 != DAT_00880d58)) {
        lVar26 = lVar28;
        do {
          if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
            FUN_004801bc(puVar20,lVar28,(uint)uVar29 & 0xff,2,1);
            break;
          }
          lVar26 = *(long *)(lVar26 + 0x20);
          iVar4 = *(int *)(lVar26 + 8);
        } while ((lVar26 == 0) || (iVar4 != DAT_00880d58));
      }
    }
    else {
LAB_0047dff0:
      uVar5 = *(uint *)(uVar16 + 0x1c);
      if ((uVar5 | 2) == 3) {
                    /* try { // try from 0047e004 to 0047e00b has its CatchHandler @ 0047e758 */
        uVar5 = FUN_00482018(puVar20,*(undefined8 *)(uVar16 + 0x20));
        uVar30 = (ulong)uVar5;
        if (0xff < uVar5) goto LAB_0047e3f4;
        unaff_x24 = *(long *)(uVar16 + 0x28);
                    /* try { // try from 0047e01c to 0047e063 has its CatchHandler @ 0047e754 */
        uVar5 = FUN_0047c4fc(puVar20,unaff_x24);
        uVar29 = (ulong)uVar5;
        if (-1 < (int)uVar5) {
LAB_0047e068:
          uVar8 = 0x47;
          if (*(int *)(uVar16 + 0x1c) != 1) {
            uVar8 = 0x48;
          }
                    /* try { // try from 0047e07c to 0047e08b has its CatchHandler @ 0047e744 */
          FUN_004624a4(*puVar20,uVar8,uVar15,uVar30,uVar29);
          lVar28 = *(long *)(uVar16 + 0x28);
          iVar4 = *(int *)(lVar28 + 8);
          if ((lVar28 == 0) || (iVar4 != DAT_00880d58)) {
            lVar26 = lVar28;
            do {
              if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
                    /* try { // try from 0047e3a4 to 0047e3b7 has its CatchHandler @ 0047e744 */
                FUN_004801bc(puVar20,lVar28,(uint)uVar29 & 0xff,2,1);
                break;
              }
              lVar26 = *(long *)(lVar26 + 0x20);
              iVar4 = *(int *)(lVar26 + 8);
            } while ((lVar26 == 0) || (iVar4 != DAT_00880d58));
          }
          goto LAB_0047e5c0;
        }
        iVar4 = *(int *)((long)puVar20 + 0x64c);
        uVar5 = iVar4 + 1;
        if (uVar5 < 0x100) {
          *(uint *)((long)puVar20 + 0x64c) = uVar5;
          uVar7 = *(uint *)(puVar20 + 0xca);
          if (*(uint *)(puVar20 + 0xca) <= uVar5) {
            uVar7 = uVar5;
          }
          *(uint *)(puVar20 + 0xca) = uVar7;
          uVar29 = FUN_0047fdcc(puVar20,unaff_x24,iVar4,0xff);
          uVar29 = uVar29 & 0xffffffff;
          goto LAB_0047e068;
        }
LAB_0047e704:
        if (plVar13[5] != local_98) goto LAB_0047e664;
                    /* try { // try from 0047e714 to 0047e72b has its CatchHandler @ 0047e754 */
        uVar16 = 1;
        uVar5 = 0xff;
        local_e0 = FUN_0046d2c8(unaff_x24 + 0xc,
                                "Out of registers when trying to allocate %d registers: exceeded limit %d"
                                ,1,0xff);
                    /* catch() { ... } // from try @ 0047e3e0 with catch @ 0047e72c */
                    /* catch() { ... } // from try @ 0047df9c with catch @ 0047e78c */
        *(uint *)((long)puVar20 + 0x64c) = uVar6;
        if (plVar13[5] != local_98) goto LAB_0047e664;
        auVar34 = FUN_0085cbfc(local_e0);
        lVar26 = auVar34._8_8_;
        puVar10 = auVar34._0_8_;
        puStack_118 = (undefined8 *)0x47e7ac;
        lVar28 = tpidr_el0;
        local_128 = *(long *)(lVar28 + 0x28);
        uVar16 = uVar16 & 0xffffffff;
        local_120 = &local_90;
        local_110 = ppuVar32;
        plStack_108 = plVar13;
        local_100 = unaff_x24;
        uStack_f8 = uVar30;
        local_f0 = uVar29;
        uStack_e8 = uVar15;
        puStack_d8 = puVar20;
        if ((DAT_00882ea0 != '\0') && (*(long *)(lVar26 + 0x48) != 0)) {
          if (*(long *)(lVar28 + 0x28) == local_128) {
            FUN_00482ea0(puVar10,lVar26,uVar16,uVar5 & 1);
            return;
          }
          goto LAB_0047ed1c;
        }
        uVar15 = *(ulong *)(lVar26 + 0x20);
        if (puVar10[0x2e] != 0) {
          uVar29 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar15 >> 0x20) * -0x622015f714c7d297;
          uVar29 = (uVar15 >> 0x20 ^ uVar29 >> 0x2f ^ uVar29) * -0x622015f714c7d297;
          uVar29 = (uVar29 ^ uVar29 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(puVar10 + 0x2f) & 0x3f);
          lVar24 = puVar10[0x2c];
          if ((*(ulong *)(lVar24 + (uVar29 >> 3 & 0x1ffffffffffffff8)) >> (uVar29 & 0x3f) & 1) != 0)
          {
            uVar30 = uVar29;
            do {
              puVar27 = (ulong *)(puVar10[0x29] + uVar30 * 0x30);
              if (*puVar27 == uVar15) {
                if ((int)puVar27[1] != 0) goto LAB_0047e8fc;
                break;
              }
              uVar30 = uVar30 + 1 & puVar10[0x2d] - 1;
            } while ((*(ulong *)(lVar24 + (uVar30 >> 3 & 0x1ffffffffffffff8)) >> (uVar30 & 0x3f) & 1
                     ) != 0);
          }
        }
        uVar6 = FUN_0047c4fc(puVar10);
        if (-1 < (int)uVar6) {
          uVar29 = (ulong)uVar6;
          uVar7 = FUN_0047c4fc(puVar10,*(undefined8 *)(lVar26 + 0x30));
          uVar15 = *(ulong *)(lVar26 + 0x40);
          if (uVar6 == uVar7) {
            iVar4 = FUN_0047c4fc(puVar10,uVar15);
            uVar15 = *(ulong *)(lVar26 + 0x40);
            if (iVar4 < 0) {
              if (puVar10[0x2e] != 0) {
                uVar30 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar15 >> 0x20) *
                         -0x622015f714c7d297;
                uVar30 = (uVar15 >> 0x20 ^ uVar30 >> 0x2f ^ uVar30) * -0x622015f714c7d297;
                uVar30 = (uVar30 ^ uVar30 >> 0x2f) * -0x6b622cb0470b6a63 >>
                         ((ulong)*(byte *)(puVar10 + 0x2f) & 0x3f);
                if ((*(ulong *)(puVar10[0x2c] + (uVar30 >> 3 & 0x1ffffffffffffff8)) >>
                     (uVar30 & 0x3f) & 1) != 0) {
                  do {
                    puVar27 = (ulong *)(puVar10[0x29] + uVar30 * 0x30);
                    if (*puVar27 == uVar15) {
                      if ((int)puVar27[1] != 0) goto LAB_0047e968;
                      break;
                    }
                    uVar30 = uVar30 + 1 & puVar10[0x2d] - 1;
                  } while ((*(ulong *)(puVar10[0x2c] + (uVar30 >> 3 & 0x1ffffffffffffff8)) >>
                            (uVar30 & 0x3f) & 1) != 0);
                }
              }
              goto LAB_0047eaa8;
            }
LAB_0047e968:
            if (*(long *)(lVar28 + 0x28) != local_128) goto LAB_0047ed1c;
            pvVar14 = (void *)0x0;
LAB_0047eae8:
            plVar13 = plStack_108;
            local_110 = local_120;
            plStack_108 = puStack_118;
            uVar5 = FUN_00473e7c(puVar10,uVar15);
            if (uVar5 < 0x100) {
              uVar8 = 0x2f;
              if ((int)pvVar14 == 0) {
                uVar8 = 0x30;
              }
              FUN_004624a4(*puVar10,uVar8,uVar16,uVar29,uVar5);
              return;
            }
            uVar5 = *(uint *)((long)puVar10 + 0x64c);
            puVar31 = (undefined8 *)(ulong)uVar5;
            uVar6 = FUN_0047c4fc(puVar10,uVar15);
            puVar20 = (undefined8 *)(ulong)uVar6;
            if (-1 < (int)uVar6) {
LAB_004831f4:
              uVar8 = 0x2d;
              if (pvVar14 == (void *)0x0) {
                uVar8 = 0x2e;
              }
              FUN_004624a4(*puVar10,uVar8,uVar16,uVar29,puVar20);
              *(uint *)((long)puVar10 + 0x64c) = uVar5;
              return;
            }
            iVar4 = *(int *)((long)puVar10 + 0x64c);
            uVar6 = iVar4 + 1;
            if (uVar6 < 0x100) {
              *(uint *)((long)puVar10 + 0x64c) = uVar6;
              uVar7 = *(uint *)(puVar10 + 0xca);
              if (*(uint *)(puVar10 + 0xca) <= uVar6) {
                uVar7 = uVar6;
              }
              *(uint *)(puVar10 + 0xca) = uVar7;
              uVar15 = FUN_0047fdcc(puVar10,uVar15,iVar4,0xff);
              puVar20 = (undefined8 *)(uVar15 & 0xffffffff);
              goto LAB_004831f4;
            }
            uVar30 = 1;
            puVar18 = (undefined8 *)0xff;
            FUN_0046d2c8(uVar15 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d")
            ;
            *(uint *)((long)puVar10 + 0x64c) = uVar5;
            auVar34 = FUN_0085cbfc();
            lVar28 = auVar34._8_8_;
            puVar19 = auVar34._0_8_;
            uStack_168 = 0x483248;
            if (puVar19[0x2e] != 0) {
              uVar21 = *(ulong *)(lVar28 + 0x20);
              uVar25 = ((ulong)(uint)((int)uVar21 << 3) + 8 ^ uVar21 >> 0x20) * -0x622015f714c7d297;
              uVar25 = (uVar21 >> 0x20 ^ uVar25 >> 0x2f ^ uVar25) * -0x622015f714c7d297;
              uVar25 = (uVar25 ^ uVar25 >> 0x2f) * -0x6b622cb0470b6a63 >>
                       ((ulong)*(byte *)(puVar19 + 0x2f) & 0x3f);
              if ((*(ulong *)(puVar19[0x2c] + (uVar25 >> 3 & 0x1ffffffffffffff8)) >> (uVar25 & 0x3f)
                  & 1) != 0) {
                do {
                  puVar27 = (ulong *)(puVar19[0x29] + uVar25 * 0x30);
                  if (*puVar27 == uVar21) {
                    if ((int)puVar27[1] == 1) {
                      return;
                    }
                    if (((int)puVar27[1] == 2) && ((char)puVar27[2] == '\0')) {
                      return;
                    }
                    break;
                  }
                  uVar25 = uVar25 + 1 & puVar19[0x2d] - 1;
                } while ((*(ulong *)(puVar19[0x2c] + (uVar25 >> 3 & 0x1ffffffffffffff8)) >>
                          (uVar25 & 0x3f) & 1) != 0);
              }
            }
            plVar22 = (long *)puVar19[0xfb];
            uVar5 = *(uint *)((long)puVar19 + 0x64c);
            uVar21 = (ulong)uVar5;
            lVar33 = puVar19[0xf8];
            lVar26 = puVar19[0xf7];
            lVar24 = (long)(puVar19[0xd1] - puVar19[0xd0]) >> 3;
            local_140 = puVar31;
            local_138 = (undefined8 *)uVar15;
            local_130 = pvVar14;
            local_128 = uVar16;
            local_120 = (undefined1 **)uVar29;
            puStack_118 = puVar10;
            if (plVar22 < (long *)puVar19[0xfc]) {
              *plVar22 = lVar24;
              plVar22[1] = lVar24;
              plVar13 = plVar22 + 3;
              plVar22[2] = 0;
              uVar16 = uVar21;
              puStack_170 = (undefined1 *)&local_110;
LAB_0048346c:
              uVar6 = (int)uVar16 + 1;
              puVar19[0xfb] = plVar13;
              *(undefined1 *)(puVar19 + 0xcc) = 1;
              if (uVar6 < 0x100) {
                *(uint *)((long)puVar19 + 0x64c) = uVar6;
                uVar7 = *(uint *)(puVar19 + 0xca);
                if (*(uint *)(puVar19 + 0xca) <= uVar6) {
                  uVar7 = uVar6;
                }
                *(uint *)(puVar19 + 0xca) = uVar7;
                uVar8 = FUN_0046337c(*puVar19);
                pvVar14 = (void *)FUN_00462ae4(*puVar19);
                FUN_0047b688(puVar19,*(undefined8 *)(lVar28 + 0x20),uVar16,1);
                FUN_004720f0(puVar19,*(undefined8 *)(lVar28 + 0x48),uVar16,uVar8);
                uVar15 = FUN_00462ae4(*puVar19);
                FUN_00462648(*puVar19,0x1a,uVar16,0);
                FUN_00472670(puVar19,*(undefined8 *)(lVar28 + 0x28));
                FUN_004738e0(puVar19,lVar24);
                FUN_00473a08(puVar19,lVar24);
                lVar24 = FUN_00462ae4(*puVar19);
                uVar16 = FUN_00462ae4(*puVar19);
                if (0 < *(int *)((long)puVar19 + 0xc)) {
                  FUN_00463160(*puVar19,*(int *)(*(long *)(lVar28 + 0x20) + 0xc) + 1);
                }
                FUN_00462648(*puVar19,0x18,0,0);
                plVar13 = (long *)FUN_00462ae4(*puVar19);
                uVar29 = FUN_00462af4(*puVar19,uVar16,pvVar14);
                if (((uVar29 & 1) != 0) &&
                   (uVar29 = FUN_00462af4(*puVar19,uVar15,plVar13), (uVar29 & 1) != 0)) {
                  uVar15 = lVar33 - lVar26 >> 4;
                  FUN_0048368c(puVar19,lVar28,uVar15,plVar13,lVar24);
                  uVar16 = (long)(puVar19[0xf8] - puVar19[0xf7]) >> 4;
                  if (uVar15 < uVar16 || uVar15 - uVar16 == 0) {
                    if (uVar15 < uVar16) {
                      puVar19[0xf8] = puVar19[0xf7] + (lVar33 - lVar26);
                    }
                  }
                  else {
                    FUN_00483768(puVar19 + 0xf7,uVar15 - uVar16);
                  }
                  *(uint *)((long)puVar19 + 0x64c) = uVar5;
                  puVar19[0xfb] = puVar19[0xfb] + -0x18;
                  return;
                }
                FUN_0046d2c8(lVar28 + 0xc,
                             "Exceeded jump distance limit; simplify the code to compile");
              }
              uVar30 = 1;
              puVar18 = (undefined8 *)0xff;
              FUN_0046d2c8(lVar28 + 0xc,
                           "Out of registers when trying to allocate %d registers: exceeded limit %d"
                          );
            }
            else {
              pvVar14 = (void *)puVar19[0xfa];
              uVar15 = (long)plVar22 - (long)pvVar14;
              uVar16 = ((long)uVar15 >> 3) * -0x5555555555555555;
              plVar22 = (long *)(uVar16 + 1);
              puStack_170 = (undefined1 *)&local_110;
              if (plVar22 < (long *)0xaaaaaaaaaaaaaab) {
                lVar23 = (long)puVar19[0xfc] - (long)pvVar14 >> 3;
                plVar13 = (long *)(lVar23 * 0x5555555555555556);
                if (plVar13 <= plVar22) {
                  plVar13 = plVar22;
                }
                if (0x555555555555554 < (ulong)(lVar23 * -0x5555555555555555)) {
                  plVar13 = (long *)0xaaaaaaaaaaaaaaa;
                }
                lStack_178 = lVar26;
                if (plVar13 == (long *)0x0) {
                  lVar26 = 0;
                  puStack_170 = (undefined1 *)&local_110;
                }
                else {
                  puStack_170 = (undefined1 *)&local_110;
                  if ((long *)0xaaaaaaaaaaaaaaa < plVar13) goto LAB_00483648;
                  puStack_170 = (undefined1 *)&local_110;
                  lVar26 = FUN_00860984((long)plVar13 * 0x18);
                }
                plVar22 = (long *)(lVar26 + ((long)uVar15 >> 3) * 8);
                lVar23 = (long)plVar13 * 0x18;
                *plVar22 = lVar24;
                plVar22[1] = lVar24;
                plVar13 = plVar22 + 3;
                plVar22[2] = 0;
                memcpy((void *)((long)plVar22 - uVar15),pvVar14,uVar15);
                puVar19[0xfa] = (void *)((long)plVar22 - uVar15);
                puVar19[0xfb] = plVar13;
                puVar19[0xfc] = lVar26 + lVar23;
                if (pvVar14 == (void *)0x0) {
                  uVar16 = uVar21;
                }
                else {
                  free(pvVar14);
                  uVar16 = (ulong)*(uint *)((long)puVar19 + 0x64c);
                }
                lVar26 = lStack_178;
                goto LAB_0048346c;
              }
            }
            FUN_00483754();
LAB_00483648:
            FUN_00266a44();
            *(uint *)((long)puVar19 + 0x64c) = uVar5;
            FUN_0085cbfc();
            *(uint *)((long)puVar19 + 0x64c) = uVar5;
            FUN_0085cbfc();
            *(uint *)((long)puVar19 + 0x64c) = uVar5;
            FUN_0085cbfc();
            *(uint *)((long)puVar19 + 0x64c) = uVar5;
            FUN_0085cbfc();
            *(uint *)((long)puVar19 + 0x64c) = uVar5;
            FUN_0085cbfc();
            *(uint *)((long)puVar19 + 0x64c) = uVar5;
            FUN_0085cbfc();
            *(uint *)((long)puVar19 + 0x64c) = uVar5;
            FUN_0085cbfc();
            *(uint *)((long)puVar19 + 0x64c) = uVar5;
            auVar35 = FUN_0085cbfc();
            lVar28 = auVar35._8_8_;
            puVar10 = auVar35._0_8_;
            pcStack_1b8 = FUN_0048368c;
            lVar23 = puVar10[0xf7];
            if (uVar30 < (ulong)(puVar10[0xf8] - lVar23 >> 4)) {
              uVar29 = uVar30 << 4;
              puVar19 = puVar18;
              puVar31 = puVar20;
              ppuStack_1c0 = &puStack_170;
              uStack_1b0 = uVar16;
              uStack_1a8 = uVar15;
              pvStack_1a0 = pvVar14;
              lStack_198 = lVar24;
              do {
                uStack_190 = auVar34._8_8_;
                uStack_188 = auVar34._0_8_;
                if (*(int *)(lVar23 + uVar29) == 1) {
                  puVar17 = puVar20;
                  uVar16 = FUN_00462af4(*puVar10,*(undefined8 *)(lVar23 + uVar29 + 8));
                  auVar34._8_8_ = uStack_190;
                  auVar34._0_8_ = uStack_188;
joined_r0x004836e4:
                  if ((uVar16 & 1) == 0) {
                    FUN_0046d2c8(lVar28 + 0xc,
                                 "Exceeded jump distance limit; simplify the code to compile");
                    pcStack_1c8 = FUN_00483754;
                    puStack_1d0 = (undefined1 *)&ppuStack_1c0;
                    auVar34 = FUN_001f47d0("vector");
                    uVar16 = auVar34._8_8_;
                    puVar10 = auVar34._0_8_;
                    pcStack_218 = FUN_00483768;
                    pvVar14 = (void *)puVar10[1];
                    plStack_210 = plVar13;
                    uStack_200 = uVar29;
                    uStack_1e8 = uVar30;
                    puStack_1e0 = puVar18;
                    puStack_1d8 = puVar20;
                    auStack_1f8 = auVar35;
                    if ((ulong)(puVar10[2] - (long)pvVar14 >> 4) < uVar16) {
                      __src = (void *)*puVar10;
                      __n = (long)pvVar14 - (long)__src;
                      lVar24 = (long)__n >> 4;
                      uVar15 = lVar24 + uVar16;
                      if (uVar15 >> 0x3c != 0) {
                        puStack_220 = (undefined1 *)&puStack_1d0;
                        FUN_00483894(puVar10);
                        uStack_260 = uVar29;
LAB_00483890:
                        FUN_00266a44();
                        pcStack_228 = FUN_00483894;
                        puStack_230 = (undefined1 *)&puStack_220;
                        auVar34 = FUN_001f47d0("vector");
                        uStack_2e0 = auVar34._0_8_;
                        pcStack_288 = FUN_004838a8;
                        lVar23 = tpidr_el0;
                        lStack_298 = *(long *)(lVar23 + 0x28);
                        ppuStack_2e8 = &PTR_FUN_0086b7c8;
                        pvStack_2d0 = (void *)0x0;
                        puStack_2d8 = (undefined8 *)0x0;
                        uStack_2c0 = 0;
                        uStack_2c8 = 0;
                        lStack_2b0 = 0;
                        pvStack_2b8 = (void *)0x0;
                        uStack_2a8 = 0;
                        bStack_2a0 = 0x40;
                        puStack_290 = (undefined1 *)&puStack_230;
                        lStack_280 = lVar26;
                        lStack_278 = lVar33;
                        uStack_270 = uVar21;
                        plStack_268 = plVar13;
                        lStack_258 = lVar24;
                        lStack_250 = lVar28;
                        sStack_248 = __n;
                        pvStack_240 = __src;
                        puStack_238 = puVar10;
                        if (puVar31 < (undefined8 *)puVar19[5]) {
                          puStack_290 = (undefined1 *)&puStack_230;
                          do {
                            lVar28 = *(long *)(puVar19[4] + (long)puVar31 * 8);
                            iVar4 = *(int *)(lVar28 + 8);
                            if (lVar28 == 0 || iVar4 != DAT_00880eb8) {
                              if ((lVar28 == 0) || (iVar4 != DAT_00880f18)) {
                                if ((lVar28 != 0) &&
                                   ((iVar4 == DAT_00880f68 && (*(int *)(lVar28 + 0x40) != 0)))) {
                                  FUN_00483c28(&pvStack_2d0,lVar28 + 0x20);
                                }
                              }
                              else {
                                FUN_00483c28(&pvStack_2d0,lVar28 + 0x20);
                              }
                            }
                            else if (*(long *)(lVar28 + 0x28) != 0) {
                              puVar27 = *(ulong **)(lVar28 + 0x20);
                              puVar3 = puVar27 + *(long *)(lVar28 + 0x28);
                              do {
                                uVar15 = *puVar27;
                                uVar16 = uVar15 >> 0x20;
                                if ((ulong)(lStack_2b0 * 3) >> 2 <= uStack_2a8) {
                                  if ((uStack_2a8 != 0) &&
                                     (uVar29 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar16) *
                                               -0x622015f714c7d297,
                                     uVar29 = (uVar16 ^ uVar29 >> 0x2f ^ uVar29) *
                                              -0x622015f714c7d297,
                                     uVar29 = (uVar29 ^ uVar29 >> 0x2f) * -0x6b622cb0470b6a63 >>
                                              ((ulong)bStack_2a0 & 0x3f),
                                     (*(ulong *)((long)pvStack_2b8 +
                                                (uVar29 >> 3 & 0x1ffffffffffffff8)) >>
                                      (uVar29 & 0x3f) & 1) != 0)) {
                                    do {
                                      if (*(ulong *)((long)pvStack_2d0 + uVar29 * 8) == uVar15)
                                      goto LAB_00483aa4;
                                      uVar29 = uVar29 + 1 & lStack_2b0 - 1U;
                                    } while ((*(ulong *)((long)pvStack_2b8 +
                                                        (uVar29 >> 3 & 0x1ffffffffffffff8)) >>
                                              (uVar29 & 0x3f) & 1) != 0);
                                  }
                                  FUN_004840f4(&pvStack_2d0);
                                }
LAB_00483aa4:
                                uVar29 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar16) *
                                         -0x622015f714c7d297;
                                uVar16 = (uVar16 ^ uVar29 >> 0x2f ^ uVar29) * -0x622015f714c7d297;
                                uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x6b622cb0470b6a63 >>
                                         ((ulong)bStack_2a0 & 0x3f);
                                uVar29 = uVar16 >> 6;
                                uVar21 = 1L << (uVar16 & 0x3f);
                                uVar30 = *(ulong *)((long)pvStack_2b8 + uVar29 * 8);
                                if ((uVar21 & uVar30) != 0) {
                                  do {
                                    if (*(ulong *)((long)pvStack_2d0 + uVar16 * 8) == uVar15)
                                    goto LAB_004839fc;
                                    uVar16 = uVar16 + 1 & lStack_2b0 - 1U;
                                    uVar29 = uVar16 >> 6;
                                    uVar21 = 1L << (uVar16 & 0x3f);
                                    uVar30 = *(ulong *)((long)pvStack_2b8 + uVar29 * 8);
                                  } while ((uVar30 & uVar21) != 0);
                                }
                                *(ulong *)((long)pvStack_2b8 + uVar29 * 8) = uVar30 | uVar21;
                                *(ulong *)((long)pvStack_2d0 + uVar16 * 8) = uVar15;
                                uStack_2a8 = uStack_2a8 + 1;
LAB_004839fc:
                                puVar27 = puVar27 + 1;
                              } while (puVar27 != puVar3);
                            }
                            puVar31 = (undefined8 *)((long)puVar31 + 1);
                          } while (puVar31 < (undefined8 *)puVar19[5]);
                        }
                        (**(code **)*puVar17)(puVar17,&ppuStack_2e8);
                        if (puStack_2d8 == (undefined8 *)0x0) {
                          ppuStack_2e8 = &PTR_FUN_0086b7c8;
                          if (pvStack_2d0 != (void *)0x0) {
                            free(pvStack_2d0);
                            pvStack_2d0 = (void *)0x0;
                            free(pvStack_2b8);
                            uStack_2c8 = 0;
                            uStack_2c0 = 0;
                            pvStack_2b8 = (void *)0x0;
                            free((void *)0x0);
                            lStack_2b0 = 0;
                            bStack_2a0 = 0x40;
                          }
                          free(pvStack_2b8);
                          if (*(long *)(lVar23 + 0x28) == lStack_298) {
                            return;
                          }
                        }
                        else if (*(long *)(lVar23 + 0x28) == lStack_298) {
                          uVar9 = FUN_0046d2c8((long)puVar17 + 0xc,
                                               "Local %s used in the repeat..until condition is undefined because continue statement on line %d jumps over it"
                                               ,*puStack_2d8,*(int *)(auVar34._8_8_ + 0xc) + 1);
                          FUN_00483db0(&ppuStack_2e8);
                          if (*(long *)(lVar23 + 0x28) == lStack_298) {
                            FUN_0085cbfc(uVar9);
                          }
                        }
                    /* WARNING: Subroutine does not return */
                        __stack_chk_fail();
                      }
                      uVar30 = puVar10[2] - (long)__src;
                      uVar29 = (long)uVar30 >> 3;
                      if (uVar29 <= uVar15) {
                        uVar29 = uVar15;
                      }
                      if (0x7fffffffffffffef < uVar30) {
                        uVar29 = 0xfffffffffffffff;
                      }
                      if (uVar29 == 0) {
                        pvVar14 = (void *)0x0;
                        puStack_220 = (undefined1 *)&puStack_1d0;
                      }
                      else {
                        uStack_260 = uVar29;
                        puStack_220 = (undefined1 *)&puStack_1d0;
                        if (uVar29 >> 0x3c != 0) goto LAB_00483890;
                        puStack_220 = (undefined1 *)&puStack_1d0;
                        pvVar14 = (void *)FUN_00860984(uVar29 << 4);
                        auVar35 = auStack_1f8;
                      }
                      __s = (void *)((long)pvVar14 + lVar24 * 0x10);
                      auStack_1f8 = auVar35;
                      memset(__s,0,uVar16 * 0x10);
                      memcpy(pvVar14,__src,__n);
                      *puVar10 = pvVar14;
                      puVar10[1] = (void *)((long)__s + uVar16 * 0x10);
                      puVar10[2] = (void *)((long)pvVar14 + uVar29 * 0x10);
                      if (__src != (void *)0x0) {
                        free(__src);
                        return;
                      }
                    }
                    else {
                      if (uVar16 != 0) {
                        puStack_220 = (undefined1 *)&puStack_1d0;
                        memset(pvVar14,0,uVar16 * 0x10);
                        pvVar14 = (void *)((long)pvVar14 + uVar16 * 0x10);
                      }
                      puVar10[1] = pvVar14;
                    }
                    return;
                  }
                }
                else if (*(int *)(lVar23 + uVar29) == 0) {
                  puVar17 = puVar18;
                  uVar16 = FUN_00462af4(*puVar10,*(undefined8 *)(lVar23 + uVar29 + 8));
                  auVar34._8_8_ = uStack_190;
                  auVar34._0_8_ = uStack_188;
                  goto joined_r0x004836e4;
                }
                lVar23 = puVar10[0xf7];
                uVar30 = uVar30 + 1;
                uVar29 = uVar29 + 0x10;
              } while (uVar30 < (ulong)(puVar10[0xf8] - lVar23 >> 4));
            }
            return;
          }
LAB_0047eaa8:
          uVar7 = FUN_0047c4fc(puVar10,uVar15);
          if (uVar6 == uVar7) {
            iVar4 = FUN_0047c4fc(puVar10,*(undefined8 *)(lVar26 + 0x30));
            uVar15 = *(ulong *)(lVar26 + 0x30);
            if (-1 < iVar4) {
LAB_0047ead0:
              if (*(long *)(lVar28 + 0x28) != local_128) goto LAB_0047ed1c;
              pvVar14 = (void *)0x1;
              goto LAB_0047eae8;
            }
            if (puVar10[0x2e] != 0) {
              uVar30 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar15 >> 0x20) * -0x622015f714c7d297;
              uVar30 = (uVar15 >> 0x20 ^ uVar30 >> 0x2f ^ uVar30) * -0x622015f714c7d297;
              uVar30 = (uVar30 ^ uVar30 >> 0x2f) * -0x6b622cb0470b6a63 >>
                       ((ulong)*(byte *)(puVar10 + 0x2f) & 0x3f);
              if ((*(ulong *)(puVar10[0x2c] + (uVar30 >> 3 & 0x1ffffffffffffff8)) >> (uVar30 & 0x3f)
                  & 1) != 0) {
                do {
                  puVar27 = (ulong *)(puVar10[0x29] + uVar30 * 0x30);
                  if (*puVar27 == uVar15) {
                    if ((int)puVar27[1] != 0) goto LAB_0047ead0;
                    break;
                  }
                  uVar30 = uVar30 + 1 & puVar10[0x2d] - 1;
                } while ((*(ulong *)(puVar10[0x2c] + (uVar30 >> 3 & 0x1ffffffffffffff8)) >>
                          (uVar30 & 0x3f) & 1) != 0);
              }
            }
          }
        }
        local_140 = (undefined8 *)0x0;
        local_138 = (undefined8 *)0x0;
        local_130 = (void *)0x0;
                    /* try { // try from 0047ebd0 to 0047ebf7 has its CatchHandler @ 0047ece8 */
        FUN_0047aeb4(puVar10,*(undefined8 *)(lVar26 + 0x20),0,&local_140,0);
        FUN_0047b688(puVar10,*(undefined8 *)(lVar26 + 0x30),uVar16,uVar5 & 1);
                    /* try { // try from 0047ebfc to 0047ec17 has its CatchHandler @ 0047ece4 */
        uVar9 = FUN_00462ae4(*puVar10);
        FUN_00462648(*puVar10,0x17,0,0);
                    /* try { // try from 0047ec1c to 0047ec37 has its CatchHandler @ 0047ece0 */
        uVar11 = FUN_00462ae4(*puVar10);
        FUN_0047b688(puVar10,*(undefined8 *)(lVar26 + 0x40),uVar16,uVar5 & 1);
                    /* try { // try from 0047ec3c to 0047ec3f has its CatchHandler @ 0047ecf0 */
        uVar12 = FUN_00462ae4(*puVar10);
        puVar31 = local_138;
        for (puVar20 = local_140; puVar20 != puVar31; puVar20 = puVar20 + 1) {
                    /* try { // try from 0047ec58 to 0047ec5f has its CatchHandler @ 0047ecec */
          uVar16 = FUN_00462af4(*puVar10,*puVar20,uVar11);
          if ((uVar16 & 1) == 0) goto LAB_0047ecc0;
        }
                    /* try { // try from 0047ec74 to 0047ecdf has its CatchHandler @ 0047ecf0 */
        uVar16 = FUN_00462af4(*puVar10,uVar9,uVar12);
        if ((uVar16 & 1) == 0) {
LAB_0047ecc0:
          if (*(long *)(lVar28 + 0x28) == local_128) {
            uVar9 = FUN_0046d2c8(lVar26 + 0xc,
                                 "Exceeded jump distance limit; simplify the code to compile");
                    /* catch() { ... } // from try @ 0047ec1c with catch @ 0047ece0 */
                    /* catch() { ... } // from try @ 0047ec3c with catch @ 0047ecf0
                       catch() { ... } // from try @ 0047ec74 with catch @ 0047ecf0 */
            if (local_140 != (undefined8 *)0x0) {
              local_138 = local_140;
              free(local_140);
            }
            if (*(long *)(lVar28 + 0x28) == local_128) {
              FUN_0085cbfc(uVar9);
            }
          }
        }
        else {
          if (local_140 != (undefined8 *)0x0) {
            local_138 = local_140;
            free(local_140);
          }
          if (*(long *)(lVar28 + 0x28) == local_128) {
            return;
          }
        }
LAB_0047ed1c:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      if ((1 < *(int *)(puVar20 + 1)) && (((uVar5 | 2) == 2 && (puVar20[0x66] != 0)))) {
        uVar29 = ((ulong)(uint)(auVar34._8_4_ << 3) + 8 ^ uVar16 >> 0x20) * -0x622015f714c7d297;
        uVar29 = (uVar16 >> 0x20 ^ uVar29 >> 0x2f ^ uVar29) * -0x622015f714c7d297;
        uVar29 = (uVar29 ^ uVar29 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(puVar20 + 0x67) & 0x3f);
        if ((*(ulong *)(puVar20[100] + (uVar29 >> 3 & 0x1ffffffffffffff8)) >> (uVar29 & 0x3f) & 1)
            != 0) {
          do {
            if (*(ulong *)(puVar20[0x61] + uVar29 * 0x10) == uVar16) {
              iVar4 = *(int *)(puVar20[0x61] + uVar29 * 0x10 + 8);
                    /* try { // try from 0047e3e0 to 0047e3e7 has its CatchHandler @ 0047e72c */
              if (((iVar4 == 2) || ((iVar4 == 8 && (uVar5 == 2)))) &&
                 (uVar5 = FUN_00482018(puVar20,*(undefined8 *)(uVar16 + 0x20)), uVar5 < 0x100)) {
                    /* try { // try from 0047e5f4 to 0047e647 has its CatchHandler @ 0047e730 */
                uVar6 = FUN_0047febc(puVar20,*(undefined8 *)(uVar16 + 0x28),&local_a8);
                uVar9 = *puVar20;
                uVar8 = FUN_0048212c(puVar20,*(undefined4 *)(uVar16 + 0x1c),1);
                FUN_004624a4(uVar9,uVar8,uVar15,uVar6,uVar5);
                FUN_0047ff38(puVar20,*(undefined8 *)(uVar16 + 0x28),uVar6 & 0xff,2,1);
                *(uint *)((long)local_a8 + 0x64c) = local_a0;
                if (plVar13[5] == local_98) {
                  return;
                }
                goto LAB_0047e664;
              }
              break;
            }
            uVar29 = uVar29 + 1 & puVar20[0x65] - 1;
          } while ((*(ulong *)(puVar20[100] + (uVar29 >> 3 & 0x1ffffffffffffff8)) >> (uVar29 & 0x3f)
                   & 1) != 0);
        }
      }
LAB_0047e3f4:
      uVar29 = *(ulong *)(uVar16 + 0x20);
                    /* try { // try from 0047e3f8 to 0047e43f has its CatchHandler @ 0047e75c */
      uVar5 = FUN_0047c4fc(puVar20,uVar29);
      uVar30 = (ulong)uVar5;
      if ((int)uVar5 < 0) {
        iVar4 = *(int *)((long)puVar20 + 0x64c);
        uVar5 = iVar4 + 1;
        if (0xff < uVar5) goto LAB_0047e6b4;
        *(uint *)((long)puVar20 + 0x64c) = uVar5;
        uVar7 = *(uint *)(puVar20 + 0xca);
        if (*(uint *)(puVar20 + 0xca) <= uVar5) {
          uVar7 = uVar5;
        }
        *(uint *)(puVar20 + 0xca) = uVar7;
        uVar30 = FUN_0047fdcc(puVar20,uVar29,iVar4,0xff);
        uVar30 = uVar30 & 0xffffffff;
      }
      unaff_x24 = *(long *)(uVar16 + 0x28);
                    /* try { // try from 0047e448 to 0047e5bf has its CatchHandler @ 0047e764 */
      uVar5 = FUN_0047c4fc(puVar20,unaff_x24);
      uVar29 = (ulong)uVar5;
      if ((int)uVar5 < 0) {
        iVar4 = *(int *)((long)puVar20 + 0x64c);
        uVar5 = iVar4 + 1;
        if (0xff < uVar5) goto LAB_0047e6dc;
        *(uint *)((long)puVar20 + 0x64c) = uVar5;
        uVar7 = *(uint *)(puVar20 + 0xca);
        if (*(uint *)(puVar20 + 0xca) <= uVar5) {
          uVar7 = uVar5;
        }
        *(uint *)(puVar20 + 0xca) = uVar7;
        uVar29 = FUN_0047fdcc(puVar20,unaff_x24,iVar4,0xff);
        uVar29 = uVar29 & 0xffffffff;
        uVar5 = *(uint *)(uVar16 + 0x1c);
        uVar9 = *puVar20;
        if (uVar5 < 7) goto LAB_0047e46c;
LAB_0047e4c4:
        uVar8 = 0;
      }
      else {
        uVar5 = *(uint *)(uVar16 + 0x1c);
        uVar9 = *puVar20;
        if (6 < uVar5) goto LAB_0047e4c4;
LAB_0047e46c:
        uVar8 = *(undefined4 *)(&DAT_001717a0 + (ulong)uVar5 * 4);
      }
      FUN_004624a4(uVar9,uVar8,uVar15,uVar30,uVar29);
      lVar28 = *(long *)(uVar16 + 0x20);
      iVar4 = *(int *)(lVar28 + 8);
      if ((lVar28 == 0) || (iVar4 != DAT_00880d58)) {
        lVar26 = lVar28;
        do {
          if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
            FUN_004801bc(puVar20,lVar28,(uint)uVar30 & 0xff,2,1);
            break;
          }
          lVar26 = *(long *)(lVar26 + 0x20);
          iVar4 = *(int *)(lVar26 + 8);
        } while ((lVar26 == 0) || (iVar4 != DAT_00880d58));
      }
      lVar28 = *(long *)(uVar16 + 0x28);
      iVar4 = *(int *)(lVar28 + 8);
      if ((lVar28 == 0) || (iVar4 != DAT_00880d58)) {
        lVar26 = lVar28;
        do {
          if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
            FUN_004801bc(puVar20,lVar28,(uint)uVar29 & 0xff,2,1);
            break;
          }
          lVar26 = *(long *)(lVar26 + 0x20);
          iVar4 = *(int *)(lVar26 + 8);
        } while ((lVar26 == 0) || (iVar4 != DAT_00880d58));
      }
    }
  }
  else {
    local_90 = (undefined1 *)((long)register0x00000008 + -0x40);
    if (uVar5 == 7) {
      uStack_c8 = *(undefined8 *)(uVar16 + 0x28);
      local_d0 = *(undefined8 *)(uVar16 + 0x20);
      local_90 = (undefined1 *)((long)register0x00000008 + -0x40);
                    /* try { // try from 0047e124 to 0047e12b has its CatchHandler @ 0047e740 */
      local_c0 = (undefined8 *)FUN_00860984(0x10);
      local_b8 = local_c0 + 2;
      local_c0[1] = uStack_c8;
      *local_c0 = local_d0;
                    /* try { // try from 0047e13c to 0047e143 has its CatchHandler @ 0047e73c */
      puStack_b0 = local_b8;
      FUN_004821e8(&local_c0);
      uVar7 = *(uint *)((long)puVar20 + 0x64c);
      uVar29 = (ulong)uVar7;
      uVar5 = uVar7 + (int)((ulong)((long)local_b8 - (long)local_c0) >> 3);
      uVar30 = (ulong)uVar5;
      if (0xff < uVar5) {
LAB_0047e690:
        if (plVar13[5] != local_98) goto LAB_0047e664;
                    /* try { // try from 0047e6a0 to 0047e6b3 has its CatchHandler @ 0047e748 */
        FUN_0046d2c8(uVar16 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d");
LAB_0047e6b4:
        if (plVar13[5] != local_98) goto LAB_0047e664;
                    /* try { // try from 0047e6c4 to 0047e6db has its CatchHandler @ 0047e75c */
        FUN_0046d2c8(uVar29 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                     0xff);
LAB_0047e6dc:
        if (plVar13[5] != local_98) goto LAB_0047e664;
                    /* try { // try from 0047e6ec to 0047e703 has its CatchHandler @ 0047e764 */
        FUN_0046d2c8(unaff_x24 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                     0xff);
        goto LAB_0047e704;
      }
      *(uint *)((long)puVar20 + 0x64c) = uVar5;
      uVar2 = *(uint *)(puVar20 + 0xca);
      if (*(uint *)(puVar20 + 0xca) <= uVar5) {
        uVar2 = uVar5;
      }
      *(uint *)(puVar20 + 0xca) = uVar2;
      if (local_b8 == local_c0) {
        uVar16 = (long)local_b8 - (long)local_c0 >> 3;
      }
      else {
        uVar29 = 0;
        do {
          uVar2 = (int)uVar29 + uVar7;
          uVar9 = local_c0[uVar29];
          *(uint *)((long)puVar20 + 0x64c) = (uVar2 & 0xff) + 1;
                    /* try { // try from 0047e194 to 0047e19f has its CatchHandler @ 0047e770 */
          FUN_0047b688(puVar20,uVar9,uVar2,1);
          uVar29 = uVar29 + 1;
          *(uint *)((long)puVar20 + 0x64c) = uVar5;
          uVar16 = (long)local_b8 - (long)local_c0 >> 3;
        } while (uVar29 < uVar16);
      }
                    /* try { // try from 0047e36c to 0047e37b has its CatchHandler @ 0047e748 */
      FUN_004624a4(*puVar20,0x31,uVar15,uVar7,uVar7 + (int)uVar16 + -1);
      if (local_c0 != (undefined8 *)0x0) {
        local_b8 = local_c0;
        free(local_c0);
        *(uint *)((long)puVar20 + 0x64c) = uVar6;
        if (plVar13[5] == local_98) {
          return;
        }
        goto LAB_0047e664;
      }
    }
  }
LAB_0047e5c0:
  *(uint *)((long)puVar20 + 0x64c) = uVar6;
  if (plVar13[5] == local_98) {
    return;
  }
LAB_0047e664:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
  while (uVar29 = uVar29 + 1 & puVar10[0x2d] - 1,
        (*(ulong *)(lVar24 + (uVar29 >> 3 & 0x1ffffffffffffff8)) >> (uVar29 & 0x3f) & 1) != 0) {
LAB_0047e8fc:
    puVar27 = (ulong *)(puVar10[0x29] + uVar29 * 0x30);
    if (*puVar27 == uVar15) {
      if ((1 < (uint)puVar27[1]) && (((uint)puVar27[1] != 2 || ((char)puVar27[2] != '\0')))) {
        uVar9 = *(undefined8 *)(lVar26 + 0x30);
        lVar28 = *(long *)(lVar28 + 0x28);
        goto joined_r0x0047ea74;
      }
      break;
    }
  }
  uVar9 = *(undefined8 *)(lVar26 + 0x40);
  lVar28 = *(long *)(lVar28 + 0x28);
joined_r0x0047ea74:
  if (lVar28 == local_128) {
    FUN_0047b688(puVar10,uVar9,uVar16,uVar5 & 1);
    return;
  }
  goto LAB_0047ed1c;
}

