// function: FUN_0047c620
// address: 0x47c620
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0047c9c4) */

void FUN_0047c620(undefined8 *param_1,long param_2,undefined4 param_3,ulong param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar11;
  int iVar12;
  int iVar9;
  undefined4 uVar10;
  char *pcVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong *puVar26;
  long *plVar27;
  long lVar28;
  long lVar29;
  int *piVar30;
  undefined8 *puVar31;
  void *pvVar32;
  ulong uVar33;
  char *pcVar34;
  undefined8 uVar35;
  char *unaff_x24;
  size_t sVar36;
  char *pcVar37;
  char *unaff_x25;
  char *unaff_x26;
  size_t sVar38;
  uint uVar39;
  ulong uVar40;
  char *pcVar41;
  undefined2 uVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  uint uVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  long lStack_2f0;
  uint uStack_2e0;
  uint uStack_2dc;
  long lStack_2d8;
  undefined8 *puStack_2d0;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c0;
  undefined4 *puStack_2b8;
  undefined8 uStack_2b0;
  void *pvStack_2a8;
  ulong uStack_2a0;
  undefined8 *puStack_298;
  long lStack_290;
  undefined4 uStack_288;
  undefined4 auStack_278 [32];
  int aiStack_1f8 [32];
  uint uStack_178;
  undefined1 uStack_174;
  long lStack_170;
  undefined1 *puStack_160;
  code *pcStack_158;
  char *pcStack_150;
  ulong uStack_148;
  char *pcStack_140;
  char *pcStack_138;
  char *pcStack_130;
  ulong uStack_128;
  ulong uStack_120;
  ulong uStack_118;
  long lStack_110;
  undefined8 *puStack_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined1 *local_f0;
  char *local_e0;
  char *pcStack_d8;
  char *local_d0;
  char *pcStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  char *local_b0;
  size_t *psStack_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  
  if (*(int *)(param_1 + 1) < 1) {
LAB_0047c728:
    pcVar34 = *(char **)(param_2 + 0x20);
    unaff_x24 = (char *)strlen(pcVar34);
    pcVar13 = unaff_x24;
    iVar9 = FUN_0046187c(*param_1,pcVar34);
    if (-1 < iVar9) {
      uVar35 = *param_1;
      uVar10 = FUN_00464810(pcVar34,unaff_x24);
      FUN_004624a4(uVar35,7,param_3,0,uVar10);
LAB_0047c77c:
      FUN_004627e4(*param_1,iVar9);
      return;
    }
  }
  else {
    pcVar34 = *(char **)(param_2 + 0x20);
    if (param_1[0x20] != 0) {
      uVar22 = ((ulong)pcVar34 >> 4 ^ (ulong)pcVar34 >> 9) * -0x61c8864680b583eb >>
               ((ulong)*(byte *)(param_1 + 0x21) & 0x3f);
      if ((*(ulong *)(param_1[0x1e] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f) & 1) !=
          0) {
        do {
          if (*(char **)(param_1[0x1b] + uVar22 * 0x10) == pcVar34) {
            if (*(int *)(param_1[0x1b] + uVar22 * 0x10 + 8) == 2) goto LAB_0047c728;
            break;
          }
          uVar22 = uVar22 + 1 & param_1[0x1f] - 1;
        } while ((*(ulong *)(param_1[0x1e] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f)
                 & 1) != 0);
      }
    }
    uVar35 = *param_1;
    pcVar13 = (char *)strlen(pcVar34);
    uVar8 = FUN_0046187c(uVar35,pcVar34);
    if (-1 < (int)uVar8) {
      if (uVar8 < 0x400) {
        iVar9 = FUN_004647e0();
        uVar22 = FUN_004618fc(*param_1,iVar9);
        if ((uVar22 >> 0xf & 0x1ffff) == 0) {
          FUN_00462648(*param_1,0xc,param_3,uVar22 & 0xffffffff);
          goto LAB_0047c77c;
        }
      }
      goto LAB_0047c728;
    }
  }
  auVar73 = FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
  pcVar34 = auVar73._8_8_;
  auVar73._0_8_ = auVar73._0_8_;
  uStack_98 = 0x47c7c0;
  uVar22 = param_4 & 0xffffffff;
  uVar33 = (ulong)pcVar13 & 0xffffffff;
  local_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
  if (0 < *(int *)((long)auVar73._0_8_ + 0xc)) {
    local_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    FUN_00463160(*auVar73._0_8_,*(int *)(pcVar34 + 0xc) + 1);
  }
  pcVar13 = *(char **)(pcVar34 + 0x20);
  if ((pcVar13 == (char *)0x0) || (*(int *)(pcVar13 + 8) != DAT_00880d98)) {
    if (*(int *)(pcVar13 + 8) == DAT_00880d68) {
      pcVar41 = (char *)0x0;
      unaff_x25 = pcVar34;
      if (0 < (int)auVar73._0_8_[1]) goto LAB_0047c888;
    }
LAB_0047ca14:
    uVar8 = *(uint *)((long)auVar73._0_8_ + 0x64c);
    pcVar41 = (char *)(ulong)uVar8;
                    /* try { // try from 0047ca1c to 0047ca7f has its CatchHandler @ 0047cc88 */
    uVar11 = FUN_0047c4fc(auVar73._0_8_,*(undefined8 *)(pcVar34 + 0x20));
    pcVar13 = (char *)(ulong)uVar11;
    if (-1 < (int)uVar11) {
LAB_0047ca84:
      if (0 < *(int *)((long)auVar73._0_8_ + 0xc)) {
                    /* try { // try from 0047ca98 to 0047caef has its CatchHandler @ 0047cc90 */
        FUN_00463160(*auVar73._0_8_,*(int *)(pcVar34 + 0x30) + 1);
      }
      if ((DAT_00882e40 != '\0') && (pcVar34[0x49] != '\0')) {
        uVar11 = FUN_0047ff9c(auVar73._0_8_,pcVar34 + 0x28,pcVar34 + 0xc);
        FUN_004624a4(*auVar73._0_8_,0x5d,uVar33,pcVar13,uVar11 >> 8 & 0xffff);
        FUN_004627e4(*auVar73._0_8_,uVar11 >> 8 & 0x100 | uVar11 & 0xff);
LAB_0047cbcc:
        *(uint *)((long)auVar73._0_8_ + 0x64c) = uVar8;
        return;
      }
      unaff_x24 = *(char **)(pcVar34 + 0x28);
      unaff_x25 = (char *)strlen(unaff_x24);
                    /* try { // try from 0047cb08 to 0047cbcb has its CatchHandler @ 0047cc98 */
      uVar11 = FUN_0046187c(*auVar73._0_8_,unaff_x24,unaff_x25);
      uVar22 = (ulong)uVar11;
      if (-1 < (int)uVar11) {
        sVar38 = *auVar73._0_8_;
        uVar10 = FUN_00464810(unaff_x24,unaff_x25);
        FUN_004624a4(sVar38,0xf,uVar33,pcVar13,uVar10);
        FUN_004627e4(*auVar73._0_8_,uVar22);
        lVar18 = *(long *)(pcVar34 + 0x20);
        iVar9 = *(int *)(lVar18 + 8);
        if ((lVar18 == 0) || (iVar9 != DAT_00880d58)) {
          lVar28 = lVar18;
          do {
            if ((iVar9 != DAT_00880d08) && (iVar9 != DAT_00880df8)) {
              FUN_004801bc(auVar73._0_8_,lVar18,(uint)pcVar13 & 0xff,4,2);
              break;
            }
            lVar28 = *(long *)(lVar28 + 0x20);
            iVar9 = *(int *)(lVar28 + 8);
          } while ((lVar28 == 0) || (iVar9 != DAT_00880d58));
        }
        goto LAB_0047cbcc;
      }
                    /* try { // try from 0047cc40 to 0047cc4f has its CatchHandler @ 0047cc98 */
      FUN_0046d2c8(pcVar34 + 0xc,"Exceeded constant limit; simplify the code to compile");
LAB_0047cc50:
      FUN_0046d2c8(pcVar34 + 0xc,"Attempt to access private field of a global");
      goto LAB_0047cc60;
    }
    unaff_x24 = *(char **)(pcVar34 + 0x20);
    uVar20 = uVar33;
    if ((param_4 & 1) != 0) {
LAB_0047ca70:
      uVar22 = FUN_0047fdcc(auVar73._0_8_,unaff_x24,uVar20,0xff);
      pcVar13 = (char *)(uVar22 & 0xffffffff);
      goto LAB_0047ca84;
    }
    uVar11 = FUN_0047c4fc(auVar73._0_8_,unaff_x24,uVar33);
    pcVar13 = (char *)(ulong)uVar11;
    if (-1 < (int)uVar11) goto LAB_0047ca84;
    uVar20 = (ulong)*(uint *)((long)auVar73._0_8_ + 0x64c);
    uVar11 = *(uint *)((long)auVar73._0_8_ + 0x64c) + 1;
    if (uVar11 < 0x100) {
      *(uint *)((long)auVar73._0_8_ + 0x64c) = uVar11;
      uVar50 = (uint)auVar73._0_8_[0xca];
      if ((uint)auVar73._0_8_[0xca] <= uVar11) {
        uVar50 = uVar11;
      }
      *(uint *)(auVar73._0_8_ + 0xca) = uVar50;
      goto LAB_0047ca70;
    }
  }
  else {
    unaff_x25 = pcVar13;
    if (*(int *)(*(char **)(pcVar13 + 0x20) + 8) != DAT_00880d68) goto LAB_0047ca14;
    pcVar13 = *(char **)(pcVar13 + 0x20);
    pcVar41 = pcVar34;
    if ((int)auVar73._0_8_[1] < 1) goto LAB_0047ca14;
LAB_0047c888:
    pcVar13 = *(char **)(pcVar13 + 0x20);
    if (auVar73._0_8_[0x20] != 0) {
      uVar20 = ((ulong)pcVar13 >> 4 ^ (ulong)pcVar13 >> 9) * -0x61c8864680b583eb >>
               ((ulong)(byte)auVar73._0_8_[0x21] & 0x3f);
      if ((*(ulong *)(auVar73._0_8_[0x1e] + (uVar20 >> 3 & 0x1ffffffffffffff8)) >> (uVar20 & 0x3f) &
          1) != 0) {
        do {
          if (*(char **)(auVar73._0_8_[0x1b] + uVar20 * 0x10) == pcVar13) {
            if (*(int *)(auVar73._0_8_[0x1b] + uVar20 * 0x10 + 8) != 0) goto LAB_0047ca14;
            break;
          }
          uVar20 = uVar20 + 1 & auVar73._0_8_[0x1f] - 1;
        } while ((*(ulong *)(auVar73._0_8_[0x1e] + (uVar20 >> 3 & 0x1ffffffffffffff8)) >>
                  (uVar20 & 0x3f) & 1) != 0);
      }
    }
    if ((DAT_00882e40 != '\0') &&
       (((unaff_x25[0x49] & 1U) != 0 || ((pcVar41 != (char *)0x0 && (pcVar41[0x49] != '\0'))))))
    goto LAB_0047cc50;
    sVar36 = *auVar73._0_8_;
    sVar38 = strlen(pcVar13);
    uVar8 = FUN_0046187c(sVar36,pcVar13,sVar38);
    unaff_x25 = *(char **)(unaff_x25 + 0x28);
    sVar36 = *auVar73._0_8_;
    pcVar13 = (char *)(ulong)uVar8;
    sVar38 = strlen(unaff_x25);
    uVar11 = FUN_0046187c(sVar36,unaff_x25,sVar38);
    unaff_x24 = (char *)(ulong)uVar11;
    if (pcVar41 == (char *)0x0) {
      iVar9 = -1;
      bVar7 = false;
    }
    else {
      unaff_x26 = *(char **)(pcVar41 + 0x28);
      unaff_x25 = (char *)*auVar73._0_8_;
      sVar38 = strlen(unaff_x26);
      iVar9 = FUN_0046187c(unaff_x25,unaff_x26,sVar38);
      bVar7 = pcVar41 != (char *)0x0 && iVar9 < 0;
    }
    if ((-1 < (int)(uVar11 | uVar8)) && (!bVar7)) {
      if (((int)uVar8 < 0x400) && (((int)uVar11 < 0x400 && (iVar9 < 0x400)))) {
        if (pcVar41 == (char *)0x0) {
          uVar10 = FUN_004647ec(uVar8,uVar11);
          uVar20 = FUN_004618fc(*auVar73._0_8_,uVar10);
        }
        else {
          uVar10 = FUN_004647fc();
          uVar20 = FUN_004618fc(*auVar73._0_8_,uVar10);
        }
        if ((uVar20 >> 0xf & 0x1ffff) == 0) {
          FUN_00462648(*auVar73._0_8_,0xc,uVar33,uVar20 & 0xffffffff);
          FUN_004627e4(*auVar73._0_8_,uVar10);
          return;
        }
      }
      goto LAB_0047ca14;
    }
LAB_0047cc60:
    FUN_0046d2c8(pcVar34 + 0xc,"Exceeded constant limit; simplify the code to compile");
  }
                    /* try { // try from 0047cc70 to 0047cc87 has its CatchHandler @ 0047cc88 */
  uVar20 = 1;
  FUN_0046d2c8(unaff_x24 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
                    /* catch() { ... } // from try @ 0047ca1c with catch @ 0047cc88
                       catch() { ... } // from try @ 0047cc70 with catch @ 0047cc88 */
  uVar10 = SUB84(pcVar41,0);
  *(undefined4 *)((long)auVar73._0_8_ + 0x64c) = uVar10;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047ca98 with catch @ 0047cc90 */
  *(undefined4 *)((long)auVar73._0_8_ + 0x64c) = uVar10;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047cb08 with catch @ 0047cc98
                       catch() { ... } // from try @ 0047cc40 with catch @ 0047cc98 */
  *(undefined4 *)((long)auVar73._0_8_ + 0x64c) = uVar10;
  auVar73 = FUN_0085cbfc();
  lVar18 = auVar73._8_8_;
  puVar14 = auVar73._0_8_;
  uStack_f8 = 0x47cca0;
  local_f0 = &DAT_00882e40;
  uVar8 = *(uint *)((long)puVar14 + 0x64c);
  uVar40 = (ulong)uVar8;
  uVar20 = uVar20 & 0xffffffff;
  pcVar37 = unaff_x24;
  local_e0 = unaff_x26;
  pcStack_d8 = unaff_x25;
  local_d0 = unaff_x24;
  pcStack_c8 = pcVar13;
  local_c0 = uVar22;
  uStack_b8 = uVar33;
  local_b0 = pcVar34;
  psStack_a8 = auVar73._0_8_;
  if (puVar14[0x2e] != 0) {
    uVar33 = *(ulong *)(lVar18 + 0x28);
    uVar24 = ((ulong)(uint)((int)uVar33 << 3) + 8 ^ uVar33 >> 0x20) * -0x622015f714c7d297;
    uVar24 = (uVar33 >> 0x20 ^ uVar24 >> 0x2f ^ uVar24) * -0x622015f714c7d297;
    uVar24 = (uVar24 ^ uVar24 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puVar14 + 0x2f) & 0x3f);
    if ((*(ulong *)(puVar14[0x2c] + (uVar24 >> 3 & 0x1ffffffffffffff8)) >> (uVar24 & 0x3f) & 1) != 0
       ) {
      do {
        puVar26 = (ulong *)(puVar14[0x29] + uVar24 * 0x30);
        if (*puVar26 == uVar33) {
          pcVar34 = (char *)puVar26[2];
          bVar7 = true;
          bVar6 = false;
          if ((int)puVar26[1] == 3) {
            bVar7 = false;
            bVar6 = true;
            if (!NAN((double)pcVar34)) {
              bVar7 = (double)pcVar34 < 1.0;
              bVar6 = false;
            }
          }
          bVar4 = false;
          bVar5 = true;
          if (bVar7 == bVar6) {
            bVar4 = false;
            bVar5 = true;
            if (!NAN((double)pcVar34)) {
              bVar4 = (double)pcVar34 == 256.0;
              bVar5 = 256.0 <= (double)pcVar34;
            }
          }
          if (bVar5 && !bVar4) {
            if ((int)puVar26[1] == 6) {
              pcVar37 = (char *)(ulong)*(uint *)((long)puVar26 + 0xc);
              local_100 = (undefined1 *)&local_a0;
                    /* try { // try from 0047cdb8 to 0047cdc3 has its CatchHandler @ 0047d23c */
              uVar11 = FUN_0046187c(*puVar14,pcVar34,pcVar37);
              uVar33 = (ulong)uVar11;
              if ((int)uVar11 < 0) goto LAB_0047d1fc;
              unaff_x26 = *(char **)(lVar18 + 0x20);
                    /* try { // try from 0047cdd0 to 0047ce6f has its CatchHandler @ 0047d24c */
              uVar11 = FUN_0047c4fc(puVar14,unaff_x26);
              uVar22 = (ulong)uVar11;
              if ((int)uVar11 < 0) {
                iVar9 = *(int *)((long)puVar14 + 0x64c);
                uVar11 = iVar9 + 1;
                if (0xff < uVar11) goto LAB_0047d224;
                *(uint *)((long)puVar14 + 0x64c) = uVar11;
                uVar50 = *(uint *)(puVar14 + 0xca);
                if (*(uint *)(puVar14 + 0xca) <= uVar11) {
                  uVar50 = uVar11;
                }
                *(uint *)(puVar14 + 0xca) = uVar50;
                uVar22 = FUN_0047fdcc(puVar14,unaff_x26,iVar9,0xff);
                uVar22 = uVar22 & 0xffffffff;
              }
              if (0 < *(int *)((long)puVar14 + 0xc)) {
                FUN_00463160(*puVar14,*(int *)(*(long *)(lVar18 + 0x28) + 0xc) + 1);
              }
              uVar35 = *puVar14;
              uVar10 = FUN_00464810(pcVar34,pcVar37);
              FUN_004624a4(uVar35,0xf,uVar20,uVar22,uVar10);
              FUN_004627e4(*puVar14,uVar33);
              lVar18 = *(long *)(lVar18 + 0x20);
              iVar9 = *(int *)(lVar18 + 8);
              if ((lVar18 != 0) && (iVar9 == DAT_00880d58)) goto LAB_0047d17c;
              lVar28 = lVar18;
              goto LAB_0047ceac;
            }
          }
          else {
            uVar11 = (uint)(double)pcVar34;
            pcVar37 = (char *)(ulong)uVar11;
            if ((double)pcVar34 == (double)(int)uVar11) {
              uVar33 = *(ulong *)(lVar18 + 0x20);
              local_100 = (undefined1 *)&local_a0;
                    /* try { // try from 0047cee8 to 0047cf6b has its CatchHandler @ 0047d244 */
              uVar50 = FUN_0047c4fc(puVar14,uVar33);
              uVar22 = (ulong)uVar50;
              if ((int)uVar50 < 0) {
                iVar9 = *(int *)((long)puVar14 + 0x64c);
                uVar50 = iVar9 + 1;
                pcVar34 = unaff_x25;
                if (0xff < uVar50) goto LAB_0047d20c;
                *(uint *)((long)puVar14 + 0x64c) = uVar50;
                uVar39 = *(uint *)(puVar14 + 0xca);
                if (*(uint *)(puVar14 + 0xca) <= uVar50) {
                  uVar39 = uVar50;
                }
                *(uint *)(puVar14 + 0xca) = uVar39;
                uVar22 = FUN_0047fdcc(puVar14,uVar33,iVar9,0xff);
                uVar22 = uVar22 & 0xffffffff;
              }
              if (0 < *(int *)((long)puVar14 + 0xc)) {
                FUN_00463160(*puVar14,*(int *)(*(long *)(lVar18 + 0x28) + 0xc) + 1);
              }
              FUN_004624a4(*puVar14,0x11,uVar20,uVar22,uVar11 - 1);
              lVar18 = *(long *)(lVar18 + 0x20);
              iVar9 = *(int *)(lVar18 + 8);
              if ((lVar18 != 0) && (iVar9 == DAT_00880d58)) goto LAB_0047d17c;
              lVar28 = lVar18;
              goto LAB_0047cfa8;
            }
          }
          break;
        }
        uVar24 = uVar24 + 1 & puVar14[0x2d] - 1;
      } while ((*(ulong *)(puVar14[0x2c] + (uVar24 >> 3 & 0x1ffffffffffffff8)) >> (uVar24 & 0x3f) &
               1) != 0);
    }
  }
  uVar22 = *(ulong *)(lVar18 + 0x20);
  local_100 = (undefined1 *)&local_a0;
                    /* try { // try from 0047cfd4 to 0047d01b has its CatchHandler @ 0047d254 */
  uVar11 = FUN_0047c4fc(puVar14,uVar22);
  uVar33 = (ulong)uVar11;
  if (-1 < (int)uVar11) {
LAB_0047d020:
    pcVar37 = *(char **)(lVar18 + 0x28);
                    /* try { // try from 0047d024 to 0047d17b has its CatchHandler @ 0047d25c */
    uVar11 = FUN_0047c4fc(puVar14,pcVar37);
    uVar22 = (ulong)uVar11;
    if ((int)uVar11 < 0) {
      iVar9 = *(int *)((long)puVar14 + 0x64c);
      uVar11 = iVar9 + 1;
      if (0xff < uVar11) goto LAB_0047d1e4;
      *(uint *)((long)puVar14 + 0x64c) = uVar11;
      uVar50 = *(uint *)(puVar14 + 0xca);
      if (*(uint *)(puVar14 + 0xca) <= uVar11) {
        uVar50 = uVar11;
      }
      *(uint *)(puVar14 + 0xca) = uVar50;
      uVar22 = FUN_0047fdcc(puVar14,pcVar37,iVar9,0xff);
      uVar22 = uVar22 & 0xffffffff;
    }
    FUN_004624a4(*puVar14,0xd,uVar20,uVar33,uVar22);
    lVar28 = *(long *)(lVar18 + 0x20);
    iVar9 = *(int *)(lVar28 + 8);
    if ((lVar28 == 0) || (iVar9 != DAT_00880d58)) {
      lVar29 = lVar28;
      do {
        if ((iVar9 != DAT_00880d08) && (iVar9 != DAT_00880df8)) {
          FUN_004801bc(puVar14,lVar28,(uint)uVar33 & 0xff,4,1);
          lVar18 = *(long *)(lVar18 + 0x28);
          iVar9 = *(int *)(lVar18 + 8);
          goto joined_r0x0047d118;
        }
        lVar29 = *(long *)(lVar29 + 0x20);
        iVar9 = *(int *)(lVar29 + 8);
      } while ((lVar29 == 0) || (iVar9 != DAT_00880d58));
    }
    lVar18 = *(long *)(lVar18 + 0x28);
    iVar9 = *(int *)(lVar18 + 8);
joined_r0x0047d118:
    if ((lVar18 == 0) || (iVar9 != DAT_00880d58)) {
      lVar28 = lVar18;
      do {
        if ((iVar9 != DAT_00880d08) && (iVar9 != DAT_00880df8)) {
          FUN_004801bc(puVar14,lVar18,(uint)uVar22 & 0xff,2,1);
          break;
        }
        lVar28 = *(long *)(lVar28 + 0x20);
        iVar9 = *(int *)(lVar28 + 8);
      } while ((lVar28 == 0) || (iVar9 != DAT_00880d58));
    }
    goto LAB_0047d17c;
  }
  iVar9 = *(int *)((long)puVar14 + 0x64c);
  uVar11 = iVar9 + 1;
  if (uVar11 < 0x100) {
    *(uint *)((long)puVar14 + 0x64c) = uVar11;
    uVar50 = *(uint *)(puVar14 + 0xca);
    if (*(uint *)(puVar14 + 0xca) <= uVar11) {
      uVar50 = uVar11;
    }
    *(uint *)(puVar14 + 0xca) = uVar50;
    uVar33 = FUN_0047fdcc(puVar14,uVar22,iVar9,0xff);
    uVar33 = uVar33 & 0xffffffff;
    goto LAB_0047d020;
  }
                    /* try { // try from 0047d1cc to 0047d1e3 has its CatchHandler @ 0047d254 */
  FUN_0046d2c8(uVar22 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047d1e4:
                    /* try { // try from 0047d1e4 to 0047d1fb has its CatchHandler @ 0047d25c */
  FUN_0046d2c8(pcVar37 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
  pcVar34 = unaff_x25;
LAB_0047d1fc:
                    /* try { // try from 0047d1fc to 0047d20b has its CatchHandler @ 0047d23c */
  FUN_0046d2c8(lVar18 + 0xc,"Exceeded constant limit; simplify the code to compile");
LAB_0047d20c:
                    /* try { // try from 0047d20c to 0047d223 has its CatchHandler @ 0047d244 */
  FUN_0046d2c8(uVar33 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047d224:
                    /* try { // try from 0047d224 to 0047d23b has its CatchHandler @ 0047d24c */
  uVar24 = 1;
  uVar21 = 0xff;
  FUN_0046d2c8(unaff_x26 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d");
                    /* catch() { ... } // from try @ 0047cdb8 with catch @ 0047d23c
                       catch() { ... } // from try @ 0047d1fc with catch @ 0047d23c */
  *(uint *)((long)puVar14 + 0x64c) = uVar8;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047cee8 with catch @ 0047d244
                       catch() { ... } // from try @ 0047d19c with catch @ 0047d244
                       catch() { ... } // from try @ 0047d20c with catch @ 0047d244 */
  *(uint *)((long)puVar14 + 0x64c) = uVar8;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047cdd0 with catch @ 0047d24c
                       catch() { ... } // from try @ 0047d1b4 with catch @ 0047d24c
                       catch() { ... } // from try @ 0047d224 with catch @ 0047d24c */
  *(uint *)((long)puVar14 + 0x64c) = uVar8;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047cfd4 with catch @ 0047d254
                       catch() { ... } // from try @ 0047d1cc with catch @ 0047d254 */
  *(uint *)((long)puVar14 + 0x64c) = uVar8;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047d024 with catch @ 0047d25c
                       catch() { ... } // from try @ 0047d1e4 with catch @ 0047d25c */
  *(uint *)((long)puVar14 + 0x64c) = uVar8;
  auVar74 = FUN_0085cbfc();
  lVar29 = auVar74._8_8_;
  puVar15 = auVar74._0_8_;
  pcStack_158 = FUN_0047d264;
  lVar28 = tpidr_el0;
  uVar8 = (uint)uVar24;
  lStack_170 = *(long *)(lVar28 + 0x28);
  uVar23 = *(ulong *)(lVar29 + 0x28);
  lStack_2d8 = lVar29;
  pcStack_150 = pcVar41;
  uStack_148 = uVar40;
  pcStack_140 = unaff_x26;
  pcStack_138 = pcVar34;
  pcStack_130 = pcVar37;
  uStack_128 = uVar33;
  uStack_120 = uVar22;
  uStack_118 = uVar20;
  lStack_110 = lVar18;
  puStack_108 = puVar14;
  if (uVar23 == 0) {
    puStack_160 = (undefined1 *)&local_100;
    puVar16 = (undefined4 *)FUN_004802f0(puVar15 + 0x3e,&lStack_2d8);
    uVar10 = *puVar16;
    uVar11 = puVar16[1];
    FUN_0046338c(*puVar15,"allocation: table hash %d",uVar11);
    uVar8 = 0xffffffff;
    do {
      uVar50 = uVar8;
      uVar8 = uVar50 + 1;
    } while ((uint)(1 << (ulong)(uVar8 & 0x1f)) < uVar11);
    iVar9 = 0;
    if (uVar11 != 0) {
      iVar9 = uVar50 + 2;
    }
    FUN_004624a4(*puVar15,0x35,uVar24 & 0xffffffff,iVar9,0);
    FUN_004627e4(*puVar15,uVar10);
    goto LAB_0047dbc8;
  }
  lVar18 = *(long *)(lVar29 + 0x20);
  if (uVar23 < 8) {
    uVar11 = 0;
    uVar50 = 0;
    uVar33 = 0;
    uVar22 = 0;
LAB_0047d400:
    lVar25 = uVar23 - uVar33;
    piVar17 = (int *)(lVar18 + uVar33 * 0x18);
    do {
      iVar9 = *piVar17;
      uVar39 = (uint)uVar22;
      if (iVar9 == 0) {
        uVar39 = uVar39 + 1;
      }
      uVar22 = (ulong)uVar39;
      if (iVar9 != 0) {
        uVar11 = uVar11 + 1;
      }
      if (iVar9 == 1) {
        uVar50 = uVar50 + 1;
      }
      lVar25 = lVar25 + -1;
      piVar17 = piVar17 + 6;
    } while (lVar25 != 0);
  }
  else {
    iVar9 = 0;
    iVar12 = 0;
    iVar43 = 0;
    iVar44 = 0;
    uVar33 = uVar23 & 0xfffffffffffffff8;
    iVar62 = 0;
    iVar63 = 0;
    iVar64 = 0;
    iVar65 = 0;
    iVar54 = 0;
    iVar55 = 0;
    iVar56 = 0;
    iVar57 = 0;
    piVar17 = (int *)(lVar18 + 0x60);
    iVar58 = 0;
    iVar59 = 0;
    iVar60 = 0;
    iVar61 = 0;
    iVar45 = 0;
    iVar46 = 0;
    iVar47 = 0;
    iVar48 = 0;
    iVar49 = 0;
    iVar51 = 0;
    iVar52 = 0;
    iVar53 = 0;
    uVar22 = uVar33;
    do {
      iVar3 = piVar17[-0x18];
      iVar66 = *piVar17;
      uVar22 = uVar22 - 8;
      iVar67 = piVar17[6];
      iVar70 = piVar17[-0x12];
      iVar68 = piVar17[0xc];
      piVar1 = piVar17 + 0x12;
      iVar71 = piVar17[-0xc];
      piVar30 = piVar17 + -6;
      piVar17 = piVar17 + 0x30;
      iVar69 = *piVar1;
      iVar72 = *piVar30;
      iVar49 = iVar49 + (uint)(iVar66 == 0);
      iVar51 = iVar51 + (uint)(iVar67 == 0);
      iVar52 = iVar52 + (uint)(iVar68 == 0);
      iVar53 = iVar53 + (uint)(iVar69 == 0);
      iVar58 = iVar58 + (uint)(iVar66 == 1);
      iVar59 = iVar59 + (uint)(iVar67 == 1);
      iVar60 = iVar60 + (uint)(iVar68 == 1);
      iVar61 = iVar61 + (uint)(iVar69 == 1);
      iVar62 = iVar62 + (uint)(iVar66 != 0);
      iVar63 = iVar63 + (uint)(iVar67 != 0);
      iVar64 = iVar64 + (uint)(iVar68 != 0);
      iVar65 = iVar65 + (uint)(iVar69 != 0);
      iVar45 = iVar45 + (uint)(iVar3 == 0);
      iVar46 = iVar46 + (uint)(iVar70 == 0);
      iVar47 = iVar47 + (uint)(iVar71 == 0);
      iVar48 = iVar48 + (uint)(iVar72 == 0);
      iVar54 = iVar54 + (uint)(iVar3 == 1);
      iVar55 = iVar55 + (uint)(iVar70 == 1);
      iVar56 = iVar56 + (uint)(iVar71 == 1);
      iVar57 = iVar57 + (uint)(iVar72 == 1);
      iVar9 = iVar9 + (uint)(iVar3 != 0);
      iVar12 = iVar12 + (uint)(iVar70 != 0);
      iVar43 = iVar43 + (uint)(iVar71 != 0);
      iVar44 = iVar44 + (uint)(iVar72 != 0);
    } while (uVar22 != 0);
    uVar11 = iVar62 + iVar9 + iVar63 + iVar12 + iVar64 + iVar43 + iVar65 + iVar44;
    uVar50 = iVar58 + iVar54 + iVar59 + iVar55 + iVar60 + iVar56 + iVar61 + iVar57;
    uVar22 = (ulong)(uint)(iVar49 + iVar45 + iVar51 + iVar46 + iVar52 + iVar47 + iVar53 + iVar48);
    if (uVar23 != uVar33) goto LAB_0047d400;
  }
  iVar9 = 0;
  uStack_2e0 = (uint)uVar22;
  uVar39 = uVar11;
  if ((uStack_2e0 == 0) && (uVar11 != 0)) {
    iVar9 = 0;
    if (puVar15[0x2e] != 0) {
      iVar9 = 0;
      uVar33 = 0;
      do {
        uVar24 = *(ulong *)(lVar18 + uVar33 * 0x18 + 8);
        uVar20 = ((ulong)(uint)((int)uVar24 << 3) + 8 ^ uVar24 >> 0x20) * -0x622015f714c7d297;
        uVar20 = (uVar24 >> 0x20 ^ uVar20 >> 0x2f ^ uVar20) * -0x622015f714c7d297;
        uVar20 = (uVar20 ^ uVar20 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(puVar15 + 0x2f) & 0x3f);
        uVar40 = *(ulong *)(puVar15[0x2c] + (uVar20 >> 3 & 0x1ffffffffffffff8)) >> (uVar20 & 0x3f);
        while ((uVar40 & 1) != 0) {
          puVar26 = (ulong *)(puVar15[0x29] + uVar20 * 0x30);
          if (*puVar26 == uVar24) {
            if ((int)puVar26[1] == 3) {
              iVar9 = iVar9 + (uint)((double)puVar26[2] == (double)(iVar9 + 1));
            }
            break;
          }
          uVar20 = uVar20 + 1 & puVar15[0x2d] - 1;
          uVar40 = *(ulong *)(puVar15[0x2c] + (uVar20 >> 3 & 0x1ffffffffffffff8)) >> (uVar20 & 0x3f)
          ;
        }
        uVar33 = uVar33 + 1;
      } while (uVar33 != uVar23);
    }
    uVar39 = uVar50;
    if (uVar11 != iVar9 + uVar50) {
      iVar9 = 0;
      uVar39 = uVar11;
    }
  }
  uVar11 = 0xffffffff;
  do {
    uVar19 = uVar11;
    uVar11 = uVar19 + 1;
  } while ((uint)(1 << (ulong)(uVar11 & 0x1f)) < uVar39);
  uVar11 = *(uint *)((long)puVar15 + 0x64c);
  iVar12 = 0;
  if (uVar39 != 0) {
    iVar12 = uVar19 + 2;
  }
  uStack_2dc = uVar8;
  if ((uVar21 & 1) != 0) {
LAB_0047d5a4:
    lStack_290 = 0;
    uStack_288 = 0x3f800000;
    pvStack_2a8 = (void *)0x0;
    uStack_2b0 = 0;
    puStack_298 = (undefined8 *)0x0;
    uStack_2a0 = 0;
    puStack_2b8 = (undefined4 *)0x0;
    puStack_2c0 = (undefined4 *)0x0;
    if (((uStack_2e0 == 0 && iVar9 == 0) && (uVar50 - 1 < 0x20)) && (uVar39 == uVar50)) {
      uVar33 = 0;
      lStack_2f0 = 0x18;
      uStack_178 = 0;
      uStack_174 = 0;
      puStack_160 = (undefined1 *)&local_100;
LAB_0047d5fc:
      lStack_110 = auVar73._8_8_;
      puStack_108 = auVar73._0_8_;
      lVar25 = *(long *)(lVar29 + 0x20) + uVar33 * 0x18;
      lVar18 = *(long *)(lVar25 + 8);
      if (*(int *)(lVar18 + 8) != DAT_00880d48) {
        lVar18 = 0;
      }
      iVar9 = FUN_0046187c(*puVar15,*(undefined8 *)(lVar18 + 0x20),*(undefined8 *)(lVar18 + 0x28));
      auVar73._8_8_ = lStack_110;
      auVar73._0_8_ = puStack_108;
      puStack_2d0 = (undefined8 *)CONCAT44(puStack_2d0._4_4_,iVar9);
      if (-1 < iVar9) {
        uVar10 = FUN_00473e7c(puVar15,*(undefined8 *)(lVar25 + 0x10));
        if (uStack_2a0 != 0) {
          uVar20 = (ulong)(int)puStack_2d0;
          uVar35 = CONCAT17(POPCOUNT((char)(uStack_2a0 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uStack_2a0 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uStack_2a0 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uStack_2a0 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uStack_2a0 >> 0x18))
                                                                ,CONCAT12(POPCOUNT((char)(uStack_2a0
                                                                                         >> 0x10)),
                                                                          CONCAT11(POPCOUNT((char)(
                                                  uStack_2a0 >> 8)),POPCOUNT((char)uStack_2a0)))))))
                           );
          uVar42 = NEON_uaddlv(uVar35,1);
          uVar40 = CONCAT62((int6)((ulong)uVar35 >> 0x10),uVar42) & 0xffffffff;
          if (uVar40 < 2) {
            uVar24 = uStack_2a0 - 1 & uVar20;
          }
          else {
            uVar24 = uVar20;
            if (uStack_2a0 <= uVar20) {
              uVar24 = 0;
              if (uStack_2a0 != 0) {
                uVar24 = uVar20 / uStack_2a0;
              }
              uVar24 = uVar20 - uVar24 * uStack_2a0;
            }
          }
          plVar27 = *(long **)((long)pvStack_2a8 + uVar24 * 8);
          if ((plVar27 != (long *)0x0) && (plVar27 = (long *)*plVar27, plVar27 != (long *)0x0)) {
            if (uVar40 < 2) {
              do {
                if (plVar27[1] == uVar20) {
                  if ((int)plVar27[2] == (int)puStack_2d0) goto LAB_0047d714;
                }
                else if ((plVar27[1] & uStack_2a0 - 1) != uVar24) break;
                plVar27 = (long *)*plVar27;
              } while (plVar27 != (long *)0x0);
            }
            else {
              do {
                uVar40 = plVar27[1];
                if (uVar40 == uVar20) {
                  if ((int)plVar27[2] == (int)puStack_2d0) goto LAB_0047d714;
                }
                else {
                  if (uStack_2a0 <= uVar40) {
                    uVar21 = 0;
                    if (uStack_2a0 != 0) {
                      uVar21 = uVar40 / uStack_2a0;
                    }
                    uVar40 = uVar40 - uVar21 * uStack_2a0;
                  }
                  if (uVar40 != uVar24) break;
                }
                plVar27 = (long *)*plVar27;
              } while (plVar27 != (long *)0x0);
            }
          }
        }
        goto LAB_0047d72c;
      }
      if (*(long *)(lVar28 + 0x28) != lStack_170) goto LAB_0047ddf4;
      FUN_0046d2c8(lVar18 + 0xc,"Exceeded constant limit; simplify the code to compile");
      uStack_2e0 = param_5;
      goto LAB_0047dcbc;
    }
    lVar18 = lVar18 + uVar23 * 0x18;
    piVar17 = (int *)(lVar18 + -0x18);
    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
      bVar7 = false;
      uVar50 = iVar9 + uStack_2e0;
      if (uVar39 != 0) goto LAB_0047d7d8;
LAB_0047d898:
      uVar35 = *puVar15;
      pcVar34 = "allocation: table array %d";
      uVar39 = uVar50;
LAB_0047d8b4:
      puStack_160 = (undefined1 *)&local_100;
      FUN_0046338c(bVar7,uVar35,pcVar34,uVar39);
    }
    else {
      bVar7 = *(int *)(*(long *)(lVar18 + -8) + 8) == DAT_00880d78;
      uVar50 = (iVar9 + uStack_2e0) - (uint)bVar7;
      if (uVar39 == 0) goto LAB_0047d898;
LAB_0047d7d8:
      uVar35 = *puVar15;
      if (uVar50 == 0) {
        pcVar34 = "allocation: table hash %d";
        goto LAB_0047d8b4;
      }
      puStack_160 = (undefined1 *)&local_100;
      FUN_0046338c(bVar7,uVar35,"allocation: table hash %d array %d",uVar39,uVar50);
    }
    FUN_004624a4(*puVar15,0x35,uStack_2dc,iVar12,0);
    FUN_004627e4(*puVar15,uVar50);
    goto LAB_0047d8dc;
  }
  uVar19 = uVar11 + 1;
  lStack_2f0 = lVar28;
  puStack_160 = (undefined1 *)&local_100;
  if (uVar19 < 0x100) {
    *(uint *)((long)puVar15 + 0x64c) = uVar19;
    uVar2 = *(uint *)(puVar15 + 0xca);
    if (*(uint *)(puVar15 + 0xca) <= uVar19) {
      uVar2 = uVar19;
    }
    *(uint *)(puVar15 + 0xca) = uVar2;
    uStack_2dc = uVar11;
    goto LAB_0047d5a4;
  }
  goto LAB_0047dd14;
  while( true ) {
    lVar28 = *(long *)(lVar28 + 0x20);
    iVar9 = *(int *)(lVar28 + 8);
    if ((lVar28 != 0) && (iVar9 == DAT_00880d58)) break;
LAB_0047ceac:
    if ((iVar9 != DAT_00880d08) && (iVar9 != DAT_00880df8)) {
                    /* try { // try from 0047d1b4 to 0047d1c7 has its CatchHandler @ 0047d24c */
      FUN_004801bc(puVar14,lVar18,(uint)uVar22 & 0xff,4,2);
      break;
    }
  }
  goto LAB_0047d17c;
LAB_0047d714:
  piVar17 = (int *)FUN_0048048c(&puStack_2c0,&puStack_2d0);
  if (*piVar17 != -1) {
LAB_0047d72c:
    puVar16 = (undefined4 *)FUN_0048048c(&puStack_2c0,&puStack_2d0);
    *puVar16 = uVar10;
  }
  auVar73._8_8_ = lStack_110;
  auVar73._0_8_ = puStack_108;
  uVar33 = uVar33 + 1;
  if (*(ulong *)(lVar29 + 0x28) <= uVar33) goto code_r0x0047d74c;
  goto LAB_0047d5fc;
code_r0x0047d74c:
  if (puStack_2c0 != puStack_2b8) {
    puVar16 = puStack_2c0;
    do {
      uVar22 = (ulong)uStack_178;
      auStack_278[uVar22] = *puVar16;
      iVar9 = puVar16[1];
      aiStack_1f8[uVar22] = iVar9;
      if (-1 < iVar9) {
        uStack_174 = 1;
      }
      puVar16 = puVar16 + 2;
      uStack_178 = uStack_178 + 1;
    } while (puVar16 != puStack_2b8);
  }
  uVar22 = FUN_00461970(*puVar15,auStack_278);
  uVar33 = uVar22 & 0xffffffff;
  lStack_2f0 = lVar28;
  if (-1 < (int)uVar22) {
    FUN_0046338c(*puVar15,"allocation: table template %d",uVar50);
    if ((((param_5 ^ 0xffffffff) & 0xff) == 0) || (DAT_00882e40 == '\0')) {
      if ((int)(uVar33 >> 0xf) == 0) {
        FUN_00462648(*puVar15,0x36,uStack_2dc,uVar33);
      }
      else {
        uStack_174 = 0;
        puStack_2b8 = puStack_2c0;
        puVar14 = puStack_298;
        if (lStack_290 != 0) {
          while (puVar14 != (void *)0x0) {
            pvVar32 = (void *)*puVar14;
            free(puVar14);
            puVar14 = pvVar32;
          }
          puStack_298 = (undefined8 *)0x0;
          if (uStack_2a0 != 0) {
            uVar22 = 0;
            do {
              *(undefined8 *)((long)pvStack_2a8 + uVar22 * 8) = 0;
              uVar22 = uVar22 + 1;
            } while (uStack_2a0 != uVar22);
          }
          lStack_290 = 0;
        }
        FUN_004624a4(*puVar15,0x35,uStack_2dc,iVar12,0);
        FUN_004627e4(*puVar15,0);
      }
    }
    else {
      uVar10 = FUN_00461e70(*puVar15,uVar33);
      FUN_004624a4(*puVar15,0x5b,uStack_2dc,param_5,0);
      FUN_004627e4(*puVar15,uVar10);
    }
LAB_0047d8dc:
    uVar50 = *(uint *)((long)puVar15 + 0x64c);
    if (0xf < uStack_2e0) {
      uStack_2e0 = 0x10;
    }
    uVar39 = uVar50 + uStack_2e0;
    lStack_2f0 = lVar28;
    if (uVar39 < 0x100) {
      *(uint *)((long)puVar15 + 0x64c) = uVar39;
      uVar19 = *(uint *)(puVar15 + 0xca);
      if (*(uint *)(puVar15 + 0xca) <= uVar39) {
        uVar19 = uVar39;
      }
      *(uint *)(puVar15 + 0xca) = uVar19;
      if (*(long *)(lVar29 + 0x28) != 0) {
        lVar18 = 0;
        uVar39 = 0;
        uVar33 = 0;
        uVar20 = 0;
        iVar9 = 1;
        do {
          lVar25 = *(long *)(lVar29 + 0x20) + lVar18;
          lStack_2f0 = *(long *)(lVar25 + 8);
          uVar22 = *(ulong *)(lVar25 + 0x10);
          if (((puStack_2b8 == puStack_2c0) || (lStack_2f0 == 0)) ||
             (*(int *)(lStack_2f0 + 8) != DAT_00880d48)) {
LAB_0047d9d0:
            if (0 < *(int *)((long)puVar15 + 0xc)) {
              FUN_00463160(*puVar15,*(int *)(uVar22 + 0xc) + 1);
            }
            if (1 < *(int *)((long)puVar15 + 0x14)) {
              FUN_004624a4(*puVar15,0x45,0,0,0);
            }
            if (uVar39 == 0) {
LAB_0047da64:
              if (lStack_2f0 != 0) {
                uStack_2c8 = *(undefined4 *)((long)puVar15 + 0x64c);
                puStack_2d0 = puVar15;
                FUN_00480824(auStack_278,puVar15,uStack_2dc,lStack_2f0,&puStack_2d0);
                iVar12 = FUN_0047c4fc(puVar15,uVar22);
                if (iVar12 < 0) {
                  iVar12 = *(int *)((long)puVar15 + 0x64c);
                  uVar39 = iVar12 + 1;
                  if (0xff < uVar39) goto LAB_0047dcbc;
                  *(uint *)((long)puVar15 + 0x64c) = uVar39;
                  uVar19 = *(uint *)(puVar15 + 0xca);
                  if (*(uint *)(puVar15 + 0xca) <= uVar39) {
                    uVar19 = uVar39;
                  }
                  *(uint *)(puVar15 + 0xca) = uVar19;
                  iVar12 = FUN_0047fdcc(puVar15,uVar22,iVar12,0xff);
                }
                FUN_00481348(puVar15,auStack_278,iVar12,1,0);
                uVar39 = 0;
                *(undefined4 *)((long)puStack_2d0 + 0x64c) = uStack_2c8;
                goto LAB_0047d960;
              }
              uVar39 = 0;
              uVar19 = uVar50;
              if (uVar33 + 1 != *(long *)(lVar29 + 0x28)) goto LAB_0047d938;
LAB_0047db18:
              uVar20 = FUN_00480a34(puVar15,uVar22);
              uVar20 = uVar20 & 0xffffffff;
            }
            else {
              if ((lStack_2f0 != 0) || (uVar39 == uStack_2e0)) {
                FUN_004624a4(*puVar15,0x37,uStack_2dc,uVar50,uVar39 + 1);
                FUN_004627e4(*puVar15,iVar9);
                iVar9 = uVar39 + iVar9;
                goto LAB_0047da64;
              }
              uVar19 = uVar39 + uVar50;
              if (uVar33 + 1 == *(long *)(lVar29 + 0x28)) goto LAB_0047db18;
LAB_0047d938:
              uVar10 = *(undefined4 *)((long)puVar15 + 0x64c);
              *(uint *)((long)puVar15 + 0x64c) = (uVar19 & 0xff) + 1;
              FUN_0047b688(puVar15,uVar22,uVar19,1);
              *(undefined4 *)((long)puVar15 + 0x64c) = uVar10;
            }
            uVar39 = uVar39 + 1;
          }
          else {
            auStack_278[0] =
                 FUN_0046187c(*puVar15,*(undefined8 *)(lStack_2f0 + 0x20),
                              *(undefined8 *)(lStack_2f0 + 0x28));
            piVar17 = (int *)FUN_00480718(&puStack_2c0,auStack_278);
            if ((piVar17 == (int *)0x0) || (*piVar17 < 0)) goto LAB_0047d9d0;
          }
LAB_0047d960:
          uVar33 = uVar33 + 1;
          lVar18 = lVar18 + 0x18;
        } while (uVar33 < *(ulong *)(lVar29 + 0x28));
        if (uVar39 != 0) {
          iVar12 = 0;
          if ((uVar20 & 1) == 0) {
            iVar12 = uVar39 + 1;
          }
          FUN_004624a4(*puVar15,0x37,uStack_2dc,uVar50,iVar12);
          FUN_004627e4(*puVar15,iVar9);
        }
      }
      pvVar32 = pvStack_2a8;
      puVar14 = puStack_298;
      if ((uStack_2dc & 0xff) != (uVar8 & 0xff)) {
        FUN_004624a4(*puVar15,6,uVar8,uStack_2dc,0);
        pvVar32 = pvStack_2a8;
        puVar14 = puStack_298;
      }
      while (puVar14 != (undefined8 *)0x0) {
        puVar31 = (undefined8 *)*puVar14;
        pvStack_2a8 = pvVar32;
        free(puVar14);
        pvVar32 = pvStack_2a8;
        puVar14 = puVar31;
      }
      pvStack_2a8 = (void *)0x0;
      if (pvVar32 != (void *)0x0) {
        free(pvVar32);
      }
      if (puStack_2c0 != (undefined4 *)0x0) {
        puStack_2b8 = puStack_2c0;
        free(puStack_2c0);
      }
      *(uint *)((long)puVar15 + 0x64c) = uVar11;
LAB_0047dbc8:
      auVar73._8_8_ = lStack_110;
      auVar73._0_8_ = puStack_108;
      if (*(long *)(lVar28 + 0x28) == lStack_170) {
        return;
      }
      goto LAB_0047ddf4;
    }
    goto LAB_0047dce8;
  }
  goto LAB_0047dd40;
  while( true ) {
    lVar28 = *(long *)(lVar28 + 0x20);
    iVar9 = *(int *)(lVar28 + 8);
    if ((lVar28 != 0) && (iVar9 == DAT_00880d58)) break;
LAB_0047cfa8:
    if ((iVar9 != DAT_00880d08) && (iVar9 != DAT_00880df8)) {
                    /* try { // try from 0047d19c to 0047d1af has its CatchHandler @ 0047d244 */
      FUN_004801bc(puVar14,lVar18,(uint)uVar22 & 0xff,4,1);
      break;
    }
  }
LAB_0047d17c:
  *(uint *)((long)puVar14 + 0x64c) = uVar8;
  return;
LAB_0047dcbc:
  auVar73._8_8_ = lStack_110;
  auVar73._0_8_ = puStack_108;
  if (*(long *)(lVar28 + 0x28) != lStack_170) goto LAB_0047ddf4;
  FUN_0046d2c8(uVar22 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047dce8:
  auVar73._8_8_ = lStack_110;
  auVar73._0_8_ = puStack_108;
  if (*(long *)(lStack_2f0 + 0x28) != lStack_170) goto LAB_0047ddf4;
  FUN_0046d2c8(lVar29 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",uStack_2e0
               ,0xff);
  auVar73._8_8_ = lStack_110;
  auVar73._0_8_ = puStack_108;
LAB_0047dd14:
  lStack_110 = auVar73._8_8_;
  puStack_108 = auVar73._0_8_;
  if (*(long *)(lStack_2f0 + 0x28) == lStack_170) {
    FUN_0046d2c8(lVar29 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047dd40:
    auVar73._8_8_ = lStack_110;
    auVar73._0_8_ = puStack_108;
    if (*(long *)(lStack_2f0 + 0x28) == lStack_170) {
      uVar35 = FUN_0046d2c8(lVar29 + 0xc,"Exceeded constant limit; simplify the code to compile");
      FUN_00480b54(&puStack_2c0);
      auVar73._8_8_ = lStack_110;
      auVar73._0_8_ = puStack_108;
      *(uint *)((long)puVar15 + 0x64c) = uVar11;
      if (*(long *)(lStack_2f0 + 0x28) == lStack_170) {
        FUN_0085cbfc(uVar35);
        auVar73._8_8_ = lStack_110;
        auVar73._0_8_ = puStack_108;
      }
    }
  }
LAB_0047ddf4:
  lStack_110 = auVar73._8_8_;
  puStack_108 = auVar73._0_8_;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

