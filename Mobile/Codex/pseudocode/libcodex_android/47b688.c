// function: FUN_0047b688
// address: 0x47b688
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0047c9c4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0047b688(size_t *param_1,char *param_2,int *param_3,ulong param_4,undefined8 param_5)

{
  int *piVar1;
  void *__s;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  ulong **ppuVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int *piVar17;
  size_t *psVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long *plVar21;
  undefined8 *puVar22;
  ulong uVar23;
  undefined8 uVar24;
  char *pcVar25;
  void *pvVar26;
  uint uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  uint uVar32;
  ulong uVar33;
  undefined8 *puVar34;
  ulong uVar35;
  long *plVar36;
  long lVar37;
  size_t sVar38;
  long *plVar39;
  long lVar40;
  uint uVar41;
  ulong *puVar42;
  int *piVar43;
  ulong uVar44;
  size_t *unaff_x19;
  char *unaff_x20;
  void *__src;
  ulong unaff_x21;
  long lVar45;
  ulong unaff_x22;
  ulong *puVar46;
  ulong uVar47;
  char *unaff_x23;
  char *unaff_x24;
  size_t sVar48;
  char *unaff_x25;
  char *unaff_x26;
  undefined1 *unaff_x27;
  long lVar49;
  char *unaff_x28;
  long lVar50;
  undefined1 *unaff_x29;
  undefined8 unaff_x30;
  undefined2 uVar51;
  double dVar52;
  char *pcVar53;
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
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  byte abStack_260 [300];
  undefined1 auStack_134 [164];
  ulong *puStack_90;
  char *pcStack_88;
  size_t *psStack_80;
  size_t *psStack_78;
  size_t *psStack_70;
  undefined8 uStack_68;
  
  uStack_68 = (size_t *)CONCAT44((int)param_3,(undefined4)uStack_68);
  puVar46 = (ulong *)(param_4 & 0xffffffff);
  uVar30 = param_4;
  do {
    if (0 < *(int *)((long)param_1 + 0xc)) {
      FUN_00463160(*param_1,*(int *)(param_2 + 0xc) + 1);
    }
    if (((1 < *(int *)((long)param_1 + 0x14)) && (*(int *)(param_2 + 8) != DAT_00880e38)) &&
       (*(int *)(param_2 + 8) != DAT_00880f28)) {
      param_3 = (int *)0x0;
      uVar30 = 0;
      param_5 = 0;
      FUN_004624a4(*param_1,0x45,0,0);
    }
    uVar15 = (undefined4)param_5;
    if (param_1[0x2e] != 0) {
      uVar33 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ (ulong)param_2 >> 0x20) * -0x622015f714c7d297
      ;
      uVar33 = ((ulong)param_2 >> 0x20 ^ uVar33 >> 0x2f ^ uVar33) * -0x622015f714c7d297;
      uVar33 = (uVar33 ^ uVar33 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)(byte)param_1[0x2f] & 0x3f);
      if ((*(ulong *)(param_1[0x2c] + (uVar33 >> 3 & 0x1ffffffffffffff8)) >> (uVar33 & 0x3f) & 1) !=
          0) {
        do {
          puVar42 = (ulong *)(param_1[0x29] + uVar33 * 0x30);
          if ((char *)*puVar42 == param_2) {
            if ((int)puVar42[1] != 0) {
              FUN_0047bf10(param_1,param_2,puVar42 + 1,uStack_68._4_4_);
              return;
            }
            break;
          }
          uVar33 = uVar33 + 1 & param_1[0x2d] - 1;
        } while ((*(ulong *)(param_1[0x2c] + (uVar33 >> 3 & 0x1ffffffffffffff8)) >> (uVar33 & 0x3f)
                 & 1) != 0);
      }
    }
    iVar13 = *(int *)(param_2 + 8);
    if ((param_2 == (char *)0x0) || (iVar13 != DAT_00880d08)) {
      if (iVar13 == DAT_00880d18) {
        sVar38 = *param_1;
        uVar24 = 2;
        uVar14 = 0;
        goto LAB_0047be18;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880d28)) {
        sVar38 = *param_1;
        uVar14 = (uint)(byte)param_2[0x1c];
        uVar24 = 3;
        goto LAB_0047be14;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880d38)) {
        uVar33 = FUN_00461724(*(undefined8 *)(param_2 + 0x20),*param_1);
        if ((int)uVar33 < 0) goto LAB_0047bf00;
LAB_0047b9f8:
        uVar30 = uVar33 & 0xffffffff;
        if ((uVar33 >> 0xf & 0x1ffff) == 0) {
          FUN_00462648(*param_1,5,uStack_68._4_4_,uVar30);
          return;
        }
        FUN_00462648(*param_1,0x42,uStack_68._4_4_,0);
        goto LAB_0047ba44;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880d48)) {
        param_3 = *(int **)(param_2 + 0x28);
        uVar33 = FUN_0046187c(*param_1,*(undefined8 *)(param_2 + 0x20));
        if (-1 < (int)uVar33) goto LAB_0047b9f8;
        goto LAB_0047bf00;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880d58)) {
        if (DAT_00882e00 == '\0') goto LAB_0047bb34;
        puVar46 = (ulong *)(param_2 + 0x20);
        puVar34 = (undefined8 *)*puVar46;
        if (*(char *)((long)puVar34 + 0x31) == '\0') goto LAB_0047bb34;
        if (param_1[0x193] == 0) goto LAB_0047bb14;
        uVar33 = ((ulong)(uint)((int)puVar34 << 3) + 8 ^ (ulong)puVar34 >> 0x20) *
                 -0x622015f714c7d297;
        uVar33 = ((ulong)puVar34 >> 0x20 ^ uVar33 >> 0x2f ^ uVar33) * -0x622015f714c7d297;
        uVar33 = (uVar33 ^ uVar33 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)(byte)param_1[0x194] & 0x3f);
        if ((*(ulong *)(param_1[0x191] + (uVar33 >> 3 & 0x1ffffffffffffff8)) >> (uVar33 & 0x3f) & 1)
            == 0) goto LAB_0047bb14;
        goto LAB_0047bae8;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880d68)) {
        FUN_0047c620(param_1,param_2,uStack_68._4_4_);
        return;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880d78)) {
        if (0 < *(int *)((long)param_1 + 0xc)) {
          FUN_00463160(*param_1,*(int *)(param_2 + 0xc) + 1);
        }
        sVar38 = *param_1;
        uVar24 = 0x3f;
        uVar14 = 2;
        goto LAB_0047be18;
      }
      uVar14 = (uint)param_4;
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880d88)) {
        if (((param_4 & 1) == 0) ||
           (*(int *)((long)param_1 + 0x64c) - 1U != (uStack_68._4_4_ & 0xff))) {
          uVar24 = 0;
        }
        else {
          uVar24 = 1;
        }
        FUN_00476208(param_1,param_2,uStack_68._4_4_,1,uVar24,0);
        return;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880d98)) {
        unaff_x22 = (ulong)(uVar14 & 1);
        unaff_x21 = (ulong)uStack_68._4_4_;
        puVar4 = auStack_134 + 0xd4;
        unaff_x29 = auStack_134 + 0xd4;
        if (0 < *(int *)((long)param_1 + 0xc)) {
          FUN_00463160(*param_1,*(int *)(param_2 + 0xc) + 1);
        }
        pcVar25 = *(char **)(param_2 + 0x20);
        unaff_x27 = &DAT_00882e40;
        if ((pcVar25 == (char *)0x0) || (*(int *)(pcVar25 + 8) != DAT_00880d98)) {
          if (*(int *)(pcVar25 + 8) != DAT_00880d68) goto LAB_0047ca14;
          iVar13 = (int)param_1[1];
          pcVar53 = pcVar25;
          unaff_x28 = (char *)0x0;
          unaff_x25 = param_2;
        }
        else {
          pcVar53 = *(char **)(pcVar25 + 0x20);
          unaff_x25 = pcVar25;
          if (*(int *)(pcVar53 + 8) != DAT_00880d68) goto LAB_0047ca14;
          iVar13 = (int)param_1[1];
          unaff_x28 = param_2;
        }
        if (iVar13 < 1) goto LAB_0047ca14;
        unaff_x23 = *(char **)(pcVar53 + 0x20);
        if (param_1[0x20] == 0) goto LAB_0047c918;
        uVar30 = ((ulong)unaff_x23 >> 4 ^ (ulong)unaff_x23 >> 9) * -0x61c8864680b583eb >>
                 ((ulong)(byte)param_1[0x21] & 0x3f);
        if ((*(ulong *)(param_1[0x1e] + (uVar30 >> 3 & 0x1ffffffffffffff8)) >> (uVar30 & 0x3f) & 1)
            == 0) goto LAB_0047c918;
        goto LAB_0047c8dc;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880da8)) {
        uVar30 = (ulong)uStack_68._4_4_;
        puVar4 = (undefined1 *)register0x00000008;
        psVar18 = param_1;
        pcVar25 = param_2;
        param_1 = unaff_x19;
        param_2 = unaff_x20;
        goto LAB_0047cca0;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880db8)) {
        FUN_00479488(param_1,param_2,uStack_68._4_4_,0xff);
        return;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880dc8)) {
        FUN_0047d264(param_1,param_2,uStack_68._4_4_,uVar14 & 1,0xff);
        return;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880dd8)) {
        FUN_0047ddf8(param_1,param_2,uStack_68._4_4_);
        return;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880de8)) {
        unaff_x21 = (ulong)uStack_68._4_4_;
        ppuVar5 = &puStack_90;
        unaff_x29 = auStack_134 + 0xe4;
        unaff_x25 = (char *)tpidr_el0;
        lVar37 = *(long *)(unaff_x25 + 0x28);
        uVar11 = *(uint *)(param_2 + 0x1c);
        uVar12 = *(uint *)((long)param_1 + 0x64c);
        unaff_x26 = (char *)(ulong)uVar12;
        uStack_68 = param_1;
        if ((int)uVar11 < 8) {
          if (6 < uVar11) {
            if (uVar11 != 7) goto LAB_0047e5c0;
            pcStack_88 = *(char **)(param_2 + 0x28);
            puStack_90 = *(ulong **)(param_2 + 0x20);
            psStack_80 = (size_t *)FUN_00860984(0x10);
            psStack_78 = psStack_80 + 2;
            psStack_80[1] = (size_t)pcStack_88;
            *psStack_80 = (size_t)puStack_90;
            psStack_70 = psStack_78;
            FUN_004821e8(&psStack_80);
            uVar11 = *(uint *)((long)param_1 + 0x64c);
            unaff_x22 = (ulong)uVar11;
            uVar14 = uVar11 + (int)((ulong)((long)psStack_78 - (long)psStack_80) >> 3);
            unaff_x23 = (char *)(ulong)uVar14;
            if (uVar14 < 0x100) {
              *(uint *)((long)param_1 + 0x64c) = uVar14;
              uVar32 = (uint)param_1[0xca];
              if ((uint)param_1[0xca] <= uVar14) {
                uVar32 = uVar14;
              }
              *(uint *)(param_1 + 0xca) = uVar32;
              if (psStack_78 == psStack_80) {
                uVar30 = (long)psStack_78 - (long)psStack_80 >> 3;
              }
              else {
                uVar33 = 0;
                do {
                  uVar32 = (int)uVar33 + uVar11;
                  sVar38 = psStack_80[uVar33];
                  *(uint *)((long)param_1 + 0x64c) = (uVar32 & 0xff) + 1;
                  FUN_0047b688(param_1,sVar38,uVar32,1);
                  uVar33 = uVar33 + 1;
                  *(uint *)((long)param_1 + 0x64c) = uVar14;
                  uVar30 = (long)psStack_78 - (long)psStack_80 >> 3;
                } while (uVar33 < uVar30);
              }
              FUN_004624a4(*param_1,0x31,unaff_x21,uVar11,uVar11 + (int)uVar30 + -1);
              if (psStack_80 == (size_t *)0x0) goto LAB_0047e5c0;
              psStack_78 = psStack_80;
              free(psStack_80);
              *(uint *)((long)param_1 + 0x64c) = uVar12;
              lVar45 = *(long *)(unaff_x25 + 0x28);
              goto joined_r0x0047e660;
            }
LAB_0047e690:
            if (*(long *)(unaff_x25 + 0x28) != lVar37) goto LAB_0047e664;
            FUN_0046d2c8(param_2 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d")
            ;
            goto LAB_0047e6b4;
          }
          uVar14 = FUN_00482018(param_1,*(undefined8 *)(param_2 + 0x28));
          unaff_x23 = (char *)(ulong)uVar14;
          if (0xff < uVar14) goto LAB_0047dff0;
          unaff_x24 = *(char **)(param_2 + 0x20);
          uVar14 = FUN_0047c4fc(param_1,unaff_x24);
          unaff_x22 = (ulong)uVar14;
          if ((int)uVar14 < 0) {
            iVar13 = *(int *)((long)param_1 + 0x64c);
            uVar14 = iVar13 + 1;
            if (0xff < uVar14) {
              if (*(long *)(unaff_x25 + 0x28) == lVar37) {
                FUN_0046d2c8(unaff_x24 + 0xc,
                             "Out of registers when trying to allocate %d registers: exceeded limit %d"
                             ,1,0xff);
                goto LAB_0047e690;
              }
              goto LAB_0047e664;
            }
            *(uint *)((long)param_1 + 0x64c) = uVar14;
            uVar11 = (uint)param_1[0xca];
            if ((uint)param_1[0xca] <= uVar14) {
              uVar11 = uVar14;
            }
            *(uint *)(param_1 + 0xca) = uVar11;
            uVar30 = FUN_0047fdcc(param_1,unaff_x24,iVar13,0xff);
            unaff_x22 = uVar30 & 0xffffffff;
            uVar14 = *(uint *)(param_2 + 0x1c);
            sVar38 = *param_1;
            if (6 < uVar14) goto LAB_0047e208;
LAB_0047df50:
            uVar15 = *(undefined4 *)(&DAT_00171784 + (ulong)uVar14 * 4);
          }
          else {
            uVar14 = *(uint *)(param_2 + 0x1c);
            sVar38 = *param_1;
            if (uVar14 < 7) goto LAB_0047df50;
LAB_0047e208:
            uVar15 = 0;
          }
          FUN_004624a4(sVar38,uVar15,unaff_x21,unaff_x22,unaff_x23);
          lVar45 = *(long *)(param_2 + 0x20);
          iVar13 = *(int *)(lVar45 + 8);
          if ((lVar45 != 0) && (iVar13 == DAT_00880d58)) goto LAB_0047e5c0;
          lVar49 = lVar45;
          goto LAB_0047e258;
        }
        if (5 < uVar11 - 8) {
          if (uVar11 - 0xe < 2) {
            FUN_004828dc(param_1,param_2,unaff_x21,uVar14 & 1);
          }
          goto LAB_0047e5c0;
        }
        uVar24 = FUN_00482334(param_1,param_2,0);
        FUN_004624a4(*param_1,3,unaff_x21,0,1);
        uVar19 = FUN_00462ae4(*param_1);
        FUN_004624a4(*param_1,3,unaff_x21,1,0);
        uVar30 = FUN_00462af4(*param_1,uVar24,uVar19);
        if ((uVar30 & 1) != 0) goto LAB_0047e5c0;
        if (*(long *)(unaff_x25 + 0x28) != lVar37) goto LAB_0047e664;
        FUN_0046d2c8(param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
LAB_0047dff0:
        uVar14 = *(uint *)(param_2 + 0x1c);
        if ((uVar14 | 2) != 3) {
          if ((((int)param_1[1] < 2) || ((uVar14 | 2) != 2)) || (param_1[0x66] == 0))
          goto LAB_0047e3f4;
          uVar30 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ (ulong)param_2 >> 0x20) *
                   -0x622015f714c7d297;
          uVar30 = ((ulong)param_2 >> 0x20 ^ uVar30 >> 0x2f ^ uVar30) * -0x622015f714c7d297;
          uVar30 = (uVar30 ^ uVar30 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)(byte)param_1[0x67] & 0x3f);
          if ((*(ulong *)(param_1[100] + (uVar30 >> 3 & 0x1ffffffffffffff8)) >> (uVar30 & 0x3f) & 1)
              == 0) goto LAB_0047e3f4;
          goto LAB_0047e314;
        }
        uVar14 = FUN_00482018(param_1,*(undefined8 *)(param_2 + 0x20));
        unaff_x23 = (char *)(ulong)uVar14;
        if (0xff < uVar14) goto LAB_0047e3f4;
        unaff_x24 = *(char **)(param_2 + 0x28);
        uVar14 = FUN_0047c4fc(param_1,unaff_x24);
        unaff_x22 = (ulong)uVar14;
        if ((int)uVar14 < 0) {
          iVar13 = *(int *)((long)param_1 + 0x64c);
          uVar14 = iVar13 + 1;
          if (0xff < uVar14) goto LAB_0047e704;
          *(uint *)((long)param_1 + 0x64c) = uVar14;
          uVar11 = (uint)param_1[0xca];
          if ((uint)param_1[0xca] <= uVar14) {
            uVar11 = uVar14;
          }
          *(uint *)(param_1 + 0xca) = uVar11;
          uVar30 = FUN_0047fdcc(param_1,unaff_x24,iVar13,0xff);
          unaff_x22 = uVar30 & 0xffffffff;
        }
        uVar15 = 0x47;
        if (*(int *)(param_2 + 0x1c) != 1) {
          uVar15 = 0x48;
        }
        FUN_004624a4(*param_1,uVar15,unaff_x21,unaff_x23,unaff_x22);
        lVar45 = *(long *)(param_2 + 0x28);
        iVar13 = *(int *)(lVar45 + 8);
        if ((lVar45 != 0) && (iVar13 == DAT_00880d58)) goto LAB_0047e5c0;
        lVar49 = lVar45;
        goto LAB_0047e0c8;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880df8)) goto LAB_0047b700;
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880e08)) {
        uVar14 = uVar14 & 1;
        uVar30 = (ulong)uStack_68._4_4_;
        ppuVar5 = (ulong **)register0x00000008;
        psVar18 = param_1;
        param_1 = unaff_x19;
        goto LAB_0047e7ac;
      }
      if ((param_2 != (char *)0x0) && (iVar13 == DAT_00880e18)) {
        FUN_0047ed20(param_1,param_2,uStack_68._4_4_,uVar14 & 1);
        return;
      }
      if (param_2 == (char *)0x0) {
        return;
      }
      if (iVar13 != DAT_00880e28) {
        return;
      }
    }
LAB_0047b700:
    param_2 = *(char **)(param_2 + 0x20);
  } while( true );
  while( true ) {
    lVar45 = *(long *)(lVar45 + 0x20);
    iVar13 = *(int *)(lVar45 + 8);
    if ((lVar45 != 0) && (iVar13 == DAT_00880d58)) break;
LAB_0047ceac:
    if ((iVar13 != DAT_00880d08) && (iVar13 != DAT_00880df8)) {
      FUN_004801bc(psVar18,lVar37,(uint)unaff_x22 & 0xff,4,2);
      break;
    }
  }
  goto LAB_0047d17c;
LAB_0047d714:
  piVar17 = (int *)FUN_0048048c(puVar4 + -0x220,puVar4 + -0x230);
  if (*piVar17 != -1) {
LAB_0047d72c:
    puVar16 = (undefined4 *)FUN_0048048c(puVar4 + -0x220,puVar4 + -0x230);
    *puVar16 = uVar15;
  }
  uVar30 = uVar30 + 1;
  if (*(ulong *)(lVar45 + 0x28) <= uVar30) goto code_r0x0047d74c;
  goto LAB_0047d5fc;
code_r0x0047d74c:
  puVar16 = *(undefined4 **)(puVar4 + -0x220);
  puVar2 = *(undefined4 **)(puVar4 + -0x218);
  lVar37 = *(long *)(puVar4 + -0x250);
  uVar14 = *(uint *)(puVar4 + -0x248);
  uVar11 = *(uint *)(puVar4 + -0x240);
  if (puVar16 != puVar2) {
    uVar27 = *(uint *)(puVar4 + -0xd8);
    do {
      *(undefined4 *)(puVar4 + (ulong)uVar27 * 4 + -0x1d8) = *puVar16;
      iVar13 = puVar16[1];
      *(int *)(puVar4 + (ulong)uVar27 * 4 + -0x158) = iVar13;
      if (-1 < iVar13) {
        puVar4[-0xd4] = 1;
      }
      puVar16 = puVar16 + 2;
      uVar27 = *(int *)(puVar4 + -0xd8) + 1;
      *(uint *)(puVar4 + -0xd8) = uVar27;
    } while (puVar16 != puVar2);
  }
  uVar30 = FUN_00461970(*puVar34,puVar4 + -0x1d8);
  uVar33 = uVar30 & 0xffffffff;
  if (-1 < (int)uVar30) {
    FUN_0046338c(*puVar34,"allocation: table template %d",uVar12);
    if ((((uVar11 ^ 0xffffffff) & 0xff) == 0) || (DAT_00882e40 == '\0')) {
      if ((int)(uVar33 >> 0xf) == 0) {
        FUN_00462648(*puVar34,0x36,*(undefined4 *)(puVar4 + -0x23c),uVar33);
      }
      else {
        puVar4[-0xd4] = 0;
        *(undefined8 *)(puVar4 + -0x218) = *(undefined8 *)(puVar4 + -0x220);
        if (*(long *)(puVar4 + -0x1f0) != 0) {
          puVar22 = *(void **)(puVar4 + -0x1f8);
          while (puVar22 != (void *)0x0) {
            pvVar26 = (void *)*puVar22;
            free(puVar22);
            puVar22 = pvVar26;
          }
          lVar49 = *(long *)(puVar4 + -0x200);
          *(undefined8 *)(puVar4 + -0x1f8) = 0;
          if (lVar49 != 0) {
            lVar50 = 0;
            do {
              *(undefined8 *)(*(long *)(puVar4 + -0x208) + lVar50 * 8) = 0;
              lVar50 = lVar50 + 1;
            } while (lVar49 != lVar50);
          }
          uVar14 = *(uint *)(puVar4 + -0x248);
          *(undefined8 *)(puVar4 + -0x1f0) = 0;
        }
        FUN_004624a4(*puVar34,0x35,*(undefined4 *)(puVar4 + -0x23c),iVar54,0);
        FUN_004627e4(*puVar34,0);
      }
    }
    else {
      uVar15 = FUN_00461e70(*puVar34,uVar33);
      FUN_004624a4(*puVar34,0x5b,*(undefined4 *)(puVar4 + -0x23c),uVar11,0);
      FUN_004627e4(*puVar34,uVar15);
    }
LAB_0047d8dc:
    uVar11 = *(uint *)((long)puVar34 + 0x64c);
    if (0xf < uVar32) {
      uVar32 = 0x10;
    }
    *(uint *)(puVar4 + -0x240) = uVar32;
    uVar32 = uVar11 + uVar32;
    if (uVar32 < 0x100) {
      *(uint *)((long)puVar34 + 0x64c) = uVar32;
      uVar12 = *(uint *)(puVar34 + 0xca);
      if (*(uint *)(puVar34 + 0xca) <= uVar32) {
        uVar12 = uVar32;
      }
      *(uint *)(puVar34 + 0xca) = uVar12;
      if (*(long *)(lVar45 + 0x28) != 0) {
        *(uint *)(puVar4 + -0x248) = uVar14;
        lVar49 = 0;
        iVar13 = 0;
        uVar30 = 0;
        uVar35 = 0;
        iVar54 = 1;
        *(long *)(puVar4 + -0x250) = lVar37;
        do {
          lVar50 = *(long *)(lVar45 + 0x20) + lVar49;
          lVar37 = *(long *)(lVar50 + 8);
          uVar33 = *(ulong *)(lVar50 + 0x10);
          if (((*(long *)(puVar4 + -0x218) == *(long *)(puVar4 + -0x220)) || (lVar37 == 0)) ||
             (*(int *)(lVar37 + 8) != DAT_00880d48)) {
LAB_0047d9d0:
            if (0 < *(int *)((long)puVar34 + 0xc)) {
              FUN_00463160(*puVar34,*(int *)(uVar33 + 0xc) + 1);
            }
            if (1 < *(int *)((long)puVar34 + 0x14)) {
              FUN_004624a4(*puVar34,0x45,0,0,0);
            }
            if (iVar13 == 0) {
LAB_0047da64:
              if (lVar37 != 0) {
                uVar15 = *(undefined4 *)((long)puVar34 + 0x64c);
                *(undefined8 **)(puVar4 + -0x230) = puVar34;
                *(undefined4 *)(puVar4 + -0x228) = uVar15;
                FUN_00480824(puVar4 + -0x1d8,puVar34,*(undefined4 *)(puVar4 + -0x23c),lVar37,
                             puVar4 + -0x230);
                iVar13 = FUN_0047c4fc(puVar34,uVar33);
                if (iVar13 < 0) {
                  iVar13 = *(int *)((long)puVar34 + 0x64c);
                  uVar14 = iVar13 + 1;
                  if (0xff < uVar14) goto LAB_0047dcbc;
                  *(uint *)((long)puVar34 + 0x64c) = uVar14;
                  uVar12 = *(uint *)(puVar34 + 0xca);
                  if (*(uint *)(puVar34 + 0xca) <= uVar14) {
                    uVar12 = uVar14;
                  }
                  *(uint *)(puVar34 + 0xca) = uVar12;
                  iVar13 = FUN_0047fdcc(puVar34,uVar33,iVar13,0xff);
                }
                FUN_00481348(puVar34,puVar4 + -0x1d8,iVar13,1,0);
                iVar13 = 0;
                *(undefined4 *)(*(long *)(puVar4 + -0x230) + 0x64c) =
                     *(undefined4 *)(puVar4 + -0x228);
                goto LAB_0047d960;
              }
              iVar13 = 0;
              uVar14 = uVar11;
              if (uVar30 + 1 != *(long *)(lVar45 + 0x28)) goto LAB_0047d938;
LAB_0047db18:
              uVar35 = FUN_00480a34(puVar34,uVar33);
              uVar35 = uVar35 & 0xffffffff;
            }
            else {
              if ((lVar37 != 0) || (iVar13 == *(int *)(puVar4 + -0x240))) {
                FUN_004624a4(*puVar34,0x37,*(undefined4 *)(puVar4 + -0x23c),uVar11,iVar13 + 1);
                FUN_004627e4(*puVar34,iVar54);
                iVar54 = iVar13 + iVar54;
                goto LAB_0047da64;
              }
              uVar14 = iVar13 + uVar11;
              if (uVar30 + 1 == *(long *)(lVar45 + 0x28)) goto LAB_0047db18;
LAB_0047d938:
              uVar15 = *(undefined4 *)((long)puVar34 + 0x64c);
              *(uint *)((long)puVar34 + 0x64c) = (uVar14 & 0xff) + 1;
              FUN_0047b688(puVar34,uVar33,uVar14,1);
              *(undefined4 *)((long)puVar34 + 0x64c) = uVar15;
            }
            iVar13 = iVar13 + 1;
          }
          else {
            uVar15 = FUN_0046187c(*puVar34,*(undefined8 *)(lVar37 + 0x20),
                                  *(undefined8 *)(lVar37 + 0x28));
            *(undefined4 *)(puVar4 + -0x1d8) = uVar15;
            piVar17 = (int *)FUN_00480718(puVar4 + -0x220,puVar4 + -0x1d8);
            if ((piVar17 == (int *)0x0) || (*piVar17 < 0)) goto LAB_0047d9d0;
          }
LAB_0047d960:
          uVar30 = uVar30 + 1;
          lVar49 = lVar49 + 0x18;
        } while (uVar30 < *(ulong *)(lVar45 + 0x28));
        lVar37 = *(long *)(puVar4 + -0x250);
        uVar14 = *(uint *)(puVar4 + -0x248);
        if (iVar13 != 0) {
          iVar55 = 0;
          if ((uVar35 & 1) == 0) {
            iVar55 = iVar13 + 1;
          }
          FUN_004624a4(*puVar34,0x37,*(undefined4 *)(puVar4 + -0x23c),uVar11,iVar55);
          FUN_004627e4(*puVar34,iVar54);
        }
      }
      if ((*(uint *)(puVar4 + -0x23c) & 0xff) != (uVar14 & 0xff)) {
        FUN_004624a4(*puVar34,6,uVar14,*(undefined4 *)(puVar4 + -0x23c),0);
      }
      puVar22 = *(void **)(puVar4 + -0x1f8);
      while (puVar22 != (void *)0x0) {
        pvVar26 = (void *)*puVar22;
        free(puVar22);
        puVar22 = pvVar26;
      }
      pvVar26 = *(void **)(puVar4 + -0x208);
      uVar15 = *(undefined4 *)(puVar4 + -0x244);
      *(undefined8 *)(puVar4 + -0x208) = 0;
      if (pvVar26 != (void *)0x0) {
        free(pvVar26);
      }
      pvVar26 = *(void **)(puVar4 + -0x220);
      if (pvVar26 != (void *)0x0) {
        *(void **)(puVar4 + -0x218) = pvVar26;
        free(pvVar26);
      }
      *(undefined4 *)((long)puVar34 + 0x64c) = uVar15;
LAB_0047dbc8:
      if (*(long *)(lVar37 + 0x28) == *(long *)(puVar4 + -0xd0)) {
        return;
      }
      goto LAB_0047ddf4;
    }
    goto LAB_0047dce8;
  }
  goto LAB_0047dd40;
LAB_0047dcbc:
  if (*(long *)(*(long *)(puVar4 + -0x250) + 0x28) != *(long *)(puVar4 + -0xd0)) goto LAB_0047ddf4;
  FUN_0046d2c8(uVar33 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047dce8:
  *(long *)(puVar4 + -0x250) = lVar37;
  if (*(long *)(lVar37 + 0x28) != *(long *)(puVar4 + -0xd0)) goto LAB_0047ddf4;
  FUN_0046d2c8(lVar45 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",
               *(undefined4 *)(puVar4 + -0x240),0xff);
  goto LAB_0047dd14;
  while( true ) {
    lVar49 = *(long *)(lVar49 + 0x20);
    iVar13 = *(int *)(lVar49 + 8);
    if ((lVar49 != 0) && (iVar13 == DAT_00880d58)) break;
LAB_0047e258:
    if ((iVar13 != DAT_00880d08) && (iVar13 != DAT_00880df8)) {
      FUN_004801bc(param_1,lVar45,(uint)unaff_x22 & 0xff,2,1);
      break;
    }
  }
  goto LAB_0047e5c0;
  while (uVar30 = uVar30 + 1 & param_1[0x65] - 1,
        (*(ulong *)(param_1[100] + (uVar30 >> 3 & 0x1ffffffffffffff8)) >> (uVar30 & 0x3f) & 1) != 0)
  {
LAB_0047e314:
    if (*(char **)(param_1[0x61] + uVar30 * 0x10) == param_2) {
      iVar13 = *(int *)(param_1[0x61] + uVar30 * 0x10 + 8);
      if (((iVar13 == 2) || ((iVar13 == 8 && (uVar14 == 2)))) &&
         (uVar14 = FUN_00482018(param_1,*(undefined8 *)(param_2 + 0x20)), uVar14 < 0x100)) {
        uVar11 = FUN_0047febc(param_1,*(undefined8 *)(param_2 + 0x28),&uStack_68);
        sVar38 = *param_1;
        uVar15 = FUN_0048212c(param_1,*(undefined4 *)(param_2 + 0x1c),1);
        FUN_004624a4(sVar38,uVar15,unaff_x21,uVar11,uVar14);
        FUN_0047ff38(param_1,*(undefined8 *)(param_2 + 0x28),uVar11 & 0xff,2,1);
        *(uint *)((long)uStack_68 + 0x64c) = uVar12;
        lVar45 = *(long *)(unaff_x25 + 0x28);
        goto joined_r0x0047e660;
      }
      break;
    }
  }
LAB_0047e3f4:
  unaff_x22 = *(ulong *)(param_2 + 0x20);
  uVar14 = FUN_0047c4fc(param_1,unaff_x22);
  unaff_x23 = (char *)(ulong)uVar14;
  if ((int)uVar14 < 0) {
    iVar13 = *(int *)((long)param_1 + 0x64c);
    uVar14 = iVar13 + 1;
    if (uVar14 < 0x100) {
      *(uint *)((long)param_1 + 0x64c) = uVar14;
      uVar11 = (uint)param_1[0xca];
      if ((uint)param_1[0xca] <= uVar14) {
        uVar11 = uVar14;
      }
      *(uint *)(param_1 + 0xca) = uVar11;
      uVar30 = FUN_0047fdcc(param_1,unaff_x22,iVar13,0xff);
      unaff_x23 = (char *)(uVar30 & 0xffffffff);
      goto LAB_0047e444;
    }
LAB_0047e6b4:
    if (*(long *)(unaff_x25 + 0x28) != lVar37) goto LAB_0047e664;
    FUN_0046d2c8(unaff_x22 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047e6dc:
    if (*(long *)(unaff_x25 + 0x28) != lVar37) goto LAB_0047e664;
    FUN_0046d2c8(unaff_x24 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047e704:
    if (*(long *)(unaff_x25 + 0x28) != lVar37) goto LAB_0047e664;
    uVar30 = 1;
    uVar14 = 0xff;
    unaff_x20 = (char *)FUN_0046d2c8(unaff_x24 + 0xc,
                                     "Out of registers when trying to allocate %d registers: exceeded limit %d"
                                     ,1,0xff);
    *(uint *)((long)param_1 + 0x64c) = uVar12;
    if (*(long *)(unaff_x25 + 0x28) != lVar37) goto LAB_0047e664;
    unaff_x30 = 0x47e7ac;
    auVar84 = FUN_0085cbfc(unaff_x20);
    param_2 = auVar84._8_8_;
    psVar18 = auVar84._0_8_;
LAB_0047e7ac:
    *(undefined1 **)((long)ppuVar5 + -0x50) = unaff_x29;
    *(undefined8 *)((long)ppuVar5 + -0x48) = unaff_x30;
    *(char **)((long)ppuVar5 + -0x40) = unaff_x26;
    *(char **)((long)ppuVar5 + -0x38) = unaff_x25;
    *(char **)((long)ppuVar5 + -0x30) = unaff_x24;
    *(char **)((long)ppuVar5 + -0x28) = unaff_x23;
    *(ulong *)((long)ppuVar5 + -0x20) = unaff_x22;
    *(ulong *)((long)ppuVar5 + -0x18) = unaff_x21;
    *(char **)((long)ppuVar5 + -0x10) = unaff_x20;
    *(size_t **)((long)ppuVar5 + -8) = param_1;
    lVar37 = tpidr_el0;
    uVar30 = uVar30 & 0xffffffff;
    *(undefined8 *)((long)ppuVar5 + -0x58) = *(undefined8 *)(lVar37 + 0x28);
    if ((DAT_00882ea0 != '\0') && (*(long *)(param_2 + 0x48) != 0)) {
      if (*(long *)(lVar37 + 0x28) == *(long *)((long)ppuVar5 + -0x58)) {
        FUN_00482ea0(psVar18,param_2,uVar30,uVar14 & 1);
        return;
      }
      goto LAB_0047ed1c;
    }
    uVar33 = *(ulong *)(param_2 + 0x20);
    if (psVar18[0x2e] != 0) {
      uVar35 = ((ulong)(uint)((int)uVar33 << 3) + 8 ^ uVar33 >> 0x20) * -0x622015f714c7d297;
      uVar35 = (uVar33 >> 0x20 ^ uVar35 >> 0x2f ^ uVar35) * -0x622015f714c7d297;
      uVar35 = (uVar35 ^ uVar35 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)(byte)psVar18[0x2f] & 0x3f);
      sVar38 = psVar18[0x2c];
      if ((*(ulong *)(sVar38 + (uVar35 >> 3 & 0x1ffffffffffffff8)) >> (uVar35 & 0x3f) & 1) != 0) {
        uVar44 = uVar35;
        do {
          puVar46 = (ulong *)(psVar18[0x29] + uVar44 * 0x30);
          if (*puVar46 == uVar33) {
            if ((int)puVar46[1] != 0) goto LAB_0047e8fc;
            break;
          }
          uVar44 = uVar44 + 1 & psVar18[0x2d] - 1;
        } while ((*(ulong *)(sVar38 + (uVar44 >> 3 & 0x1ffffffffffffff8)) >> (uVar44 & 0x3f) & 1) !=
                 0);
      }
    }
    uVar11 = FUN_0047c4fc(psVar18);
    if (-1 < (int)uVar11) {
      uVar35 = (ulong)uVar11;
      uVar12 = FUN_0047c4fc(psVar18,*(undefined8 *)(param_2 + 0x30));
      uVar33 = *(ulong *)(param_2 + 0x40);
      if (uVar11 == uVar12) {
        iVar13 = FUN_0047c4fc(psVar18,uVar33);
        uVar33 = *(ulong *)(param_2 + 0x40);
        if (iVar13 < 0) {
          if (psVar18[0x2e] != 0) {
            uVar44 = ((ulong)(uint)((int)uVar33 << 3) + 8 ^ uVar33 >> 0x20) * -0x622015f714c7d297;
            uVar44 = (uVar33 >> 0x20 ^ uVar44 >> 0x2f ^ uVar44) * -0x622015f714c7d297;
            uVar44 = (uVar44 ^ uVar44 >> 0x2f) * -0x6b622cb0470b6a63 >>
                     ((ulong)(byte)psVar18[0x2f] & 0x3f);
            if ((*(ulong *)(psVar18[0x2c] + (uVar44 >> 3 & 0x1ffffffffffffff8)) >> (uVar44 & 0x3f) &
                1) != 0) {
              do {
                puVar46 = (ulong *)(psVar18[0x29] + uVar44 * 0x30);
                if (*puVar46 == uVar33) {
                  if ((int)puVar46[1] != 0) goto LAB_0047e968;
                  break;
                }
                uVar44 = uVar44 + 1 & psVar18[0x2d] - 1;
              } while ((*(ulong *)(psVar18[0x2c] + (uVar44 >> 3 & 0x1ffffffffffffff8)) >>
                        (uVar44 & 0x3f) & 1) != 0);
            }
          }
          goto LAB_0047eaa8;
        }
LAB_0047e968:
        if (*(long *)(lVar37 + 0x28) != *(long *)((long)ppuVar5 + -0x58)) goto LAB_0047ed1c;
        pvVar26 = (void *)0x0;
LAB_0047eae8:
        uVar24 = *(undefined8 *)((long)ppuVar5 + -0x40);
        plVar21 = *(long **)((long)ppuVar5 + -0x38);
        *(undefined8 *)((long)ppuVar5 + -0x40) = *(undefined8 *)((long)ppuVar5 + -0x50);
        *(undefined8 *)((long)ppuVar5 + -0x38) = *(undefined8 *)((long)ppuVar5 + -0x48);
        *(undefined8 *)((long)ppuVar5 + -0x30) = *(undefined8 *)((long)ppuVar5 + -0x30);
        *(undefined8 *)((long)ppuVar5 + -0x28) = *(undefined8 *)((long)ppuVar5 + -0x28);
        *(undefined8 *)((long)ppuVar5 + -0x20) = *(undefined8 *)((long)ppuVar5 + -0x20);
        *(undefined8 *)((long)ppuVar5 + -0x18) = *(undefined8 *)((long)ppuVar5 + -0x18);
        *(undefined8 *)((long)ppuVar5 + -0x10) = *(undefined8 *)((long)ppuVar5 + -0x10);
        *(undefined8 *)((long)ppuVar5 + -8) = *(undefined8 *)((long)ppuVar5 + -8);
        uVar14 = FUN_00473e7c(psVar18,uVar33);
        if (uVar14 < 0x100) {
          uVar15 = 0x2f;
          if ((int)pvVar26 == 0) {
            uVar15 = 0x30;
          }
          FUN_004624a4(*psVar18,uVar15,uVar30,uVar35,uVar14);
          return;
        }
        uVar14 = *(uint *)((long)psVar18 + 0x64c);
        uVar11 = FUN_0047c4fc(psVar18,uVar33);
        uVar44 = (ulong)uVar11;
        if (-1 < (int)uVar11) {
LAB_004831f4:
          uVar15 = 0x2d;
          if (pvVar26 == (void *)0x0) {
            uVar15 = 0x2e;
          }
          FUN_004624a4(*psVar18,uVar15,uVar30,uVar35,uVar44);
          *(uint *)((long)psVar18 + 0x64c) = uVar14;
          return;
        }
        iVar13 = *(int *)((long)psVar18 + 0x64c);
        uVar11 = iVar13 + 1;
        if (uVar11 < 0x100) {
          *(uint *)((long)psVar18 + 0x64c) = uVar11;
          uVar12 = (uint)psVar18[0xca];
          if ((uint)psVar18[0xca] <= uVar11) {
            uVar12 = uVar11;
          }
          *(uint *)(psVar18 + 0xca) = uVar12;
          uVar44 = FUN_0047fdcc(psVar18,uVar33,iVar13,0xff);
          uVar44 = uVar44 & 0xffffffff;
          goto LAB_004831f4;
        }
        uVar28 = 1;
        uVar31 = 0xff;
        FUN_0046d2c8(uVar33 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d");
        *(uint *)((long)psVar18 + 0x64c) = uVar14;
        auVar84 = FUN_0085cbfc();
        lVar37 = auVar84._8_8_;
        puVar34 = auVar84._0_8_;
        *(undefined1 **)((long)ppuVar5 + -0xa0) = (undefined1 *)((long)ppuVar5 + -0x40);
        *(undefined8 *)((long)ppuVar5 + -0x98) = 0x483248;
        *(char **)((long)ppuVar5 + -0x90) = unaff_x28;
        *(undefined1 **)((long)ppuVar5 + -0x88) = unaff_x27;
        *(undefined8 *)((long)ppuVar5 + -0x80) = uVar24;
        *(long **)((long)ppuVar5 + -0x78) = plVar21;
        *(ulong *)((long)ppuVar5 + -0x70) = (ulong)uVar14;
        *(ulong *)((long)ppuVar5 + -0x68) = uVar33;
        *(void **)((long)ppuVar5 + -0x60) = pvVar26;
        *(ulong *)((long)ppuVar5 + -0x58) = uVar30;
        *(ulong *)((long)ppuVar5 + -0x50) = uVar35;
        *(size_t **)((long)ppuVar5 + -0x48) = psVar18;
        if (puVar34[0x2e] != 0) {
          uVar30 = *(ulong *)(lVar37 + 0x20);
          uVar35 = ((ulong)(uint)((int)uVar30 << 3) + 8 ^ uVar30 >> 0x20) * -0x622015f714c7d297;
          uVar35 = (uVar30 >> 0x20 ^ uVar35 >> 0x2f ^ uVar35) * -0x622015f714c7d297;
          uVar35 = (uVar35 ^ uVar35 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(puVar34 + 0x2f) & 0x3f);
          if ((*(ulong *)(puVar34[0x2c] + (uVar35 >> 3 & 0x1ffffffffffffff8)) >> (uVar35 & 0x3f) & 1
              ) != 0) {
            do {
              puVar46 = (ulong *)(puVar34[0x29] + uVar35 * 0x30);
              if (*puVar46 == uVar30) {
                if ((int)puVar46[1] == 1) {
                  return;
                }
                if (((int)puVar46[1] == 2) && ((char)puVar46[2] == '\0')) {
                  return;
                }
                break;
              }
              uVar35 = uVar35 + 1 & puVar34[0x2d] - 1;
            } while ((*(ulong *)(puVar34[0x2c] + (uVar35 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar35 & 0x3f) & 1) != 0);
          }
        }
        plVar36 = (long *)puVar34[0xfb];
        plVar39 = (long *)puVar34[0xfc];
        uVar14 = *(uint *)((long)puVar34 + 0x64c);
        uVar30 = (ulong)uVar14;
        lVar49 = puVar34[0xf8];
        lVar50 = puVar34[0xf7];
        lVar45 = (long)(puVar34[0xd1] - puVar34[0xd0]) >> 3;
        if (plVar36 < plVar39) {
          *plVar36 = lVar45;
          plVar36[1] = lVar45;
          plVar21 = plVar36 + 3;
          plVar36[2] = 0;
          uVar35 = uVar30;
LAB_0048346c:
          uVar11 = (int)uVar35 + 1;
          puVar34[0xfb] = plVar21;
          *(undefined1 *)(puVar34 + 0xcc) = 1;
          if (uVar11 < 0x100) {
            *(uint *)((long)puVar34 + 0x64c) = uVar11;
            uVar12 = *(uint *)(puVar34 + 0xca);
            if (*(uint *)(puVar34 + 0xca) <= uVar11) {
              uVar12 = uVar11;
            }
            *(uint *)(puVar34 + 0xca) = uVar12;
            uVar15 = FUN_0046337c(*puVar34);
            pvVar26 = (void *)FUN_00462ae4(*puVar34);
            FUN_0047b688(puVar34,*(undefined8 *)(lVar37 + 0x20),uVar35,1);
            FUN_004720f0(puVar34,*(undefined8 *)(lVar37 + 0x48),uVar35,uVar15);
            uVar33 = FUN_00462ae4(*puVar34);
            FUN_00462648(*puVar34,0x1a,uVar35,0);
            FUN_00472670(puVar34,*(undefined8 *)(lVar37 + 0x28));
            FUN_004738e0(puVar34,lVar45);
            FUN_00473a08(puVar34,lVar45);
            lVar45 = FUN_00462ae4(*puVar34);
            uVar35 = FUN_00462ae4(*puVar34);
            if (0 < *(int *)((long)puVar34 + 0xc)) {
              FUN_00463160(*puVar34,*(int *)(*(long *)(lVar37 + 0x20) + 0xc) + 1);
            }
            FUN_00462648(*puVar34,0x18,0,0);
            plVar21 = (long *)FUN_00462ae4(*puVar34);
            uVar28 = FUN_00462af4(*puVar34,uVar35,pvVar26);
            if (((uVar28 & 1) != 0) &&
               (uVar28 = FUN_00462af4(*puVar34,uVar33,plVar21), (uVar28 & 1) != 0)) {
              lVar49 = lVar49 - lVar50;
              uVar33 = lVar49 >> 4;
              FUN_0048368c(puVar34,lVar37,uVar33,plVar21,lVar45);
              uVar30 = (long)(puVar34[0xf8] - puVar34[0xf7]) >> 4;
              if (uVar33 < uVar30 || uVar33 - uVar30 == 0) {
                if (uVar33 < uVar30) {
                  puVar34[0xf8] = puVar34[0xf7] + lVar49;
                }
              }
              else {
                FUN_00483768(puVar34 + 0xf7,uVar33 - uVar30);
              }
              *(uint *)((long)puVar34 + 0x64c) = uVar14;
              puVar34[0xfb] = puVar34[0xfb] + -0x18;
              return;
            }
            FUN_0046d2c8(lVar37 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
          }
          uVar28 = 1;
          uVar31 = 0xff;
          FUN_0046d2c8(lVar37 + 0xc,
                       "Out of registers when trying to allocate %d registers: exceeded limit %d");
        }
        else {
          pvVar26 = (void *)puVar34[0xfa];
          uVar33 = (long)plVar36 - (long)pvVar26;
          uVar35 = ((long)uVar33 >> 3) * -0x5555555555555555;
          plVar36 = (long *)(uVar35 + 1);
          if (plVar36 < (long *)0xaaaaaaaaaaaaaab) {
            *(long *)((long)ppuVar5 + -0xa8) = lVar50;
            lVar40 = (long)plVar39 - (long)pvVar26 >> 3;
            plVar21 = (long *)(lVar40 * 0x5555555555555556);
            if (plVar21 <= plVar36) {
              plVar21 = plVar36;
            }
            if (0x555555555555554 < (ulong)(lVar40 * -0x5555555555555555)) {
              plVar21 = (long *)0xaaaaaaaaaaaaaaa;
            }
            if (plVar21 == (long *)0x0) {
              lVar50 = 0;
            }
            else {
              if ((long *)0xaaaaaaaaaaaaaaa < plVar21) goto LAB_00483648;
              lVar50 = FUN_00860984((long)plVar21 * 0x18);
            }
            plVar36 = (long *)(lVar50 + ((long)uVar33 >> 3) * 8);
            lVar40 = (long)plVar21 * 0x18;
            *plVar36 = lVar45;
            plVar36[1] = lVar45;
            plVar21 = plVar36 + 3;
            plVar36[2] = 0;
            memcpy((void *)((long)plVar36 - uVar33),pvVar26,uVar33);
            puVar34[0xfa] = (void *)((long)plVar36 - uVar33);
            puVar34[0xfb] = plVar21;
            puVar34[0xfc] = lVar50 + lVar40;
            if (pvVar26 == (void *)0x0) {
              uVar35 = uVar30;
            }
            else {
              free(pvVar26);
              uVar35 = (ulong)*(uint *)((long)puVar34 + 0x64c);
            }
            lVar50 = *(long *)((long)ppuVar5 + -0xa8);
            goto LAB_0048346c;
          }
        }
        FUN_00483754();
LAB_00483648:
        FUN_00266a44();
        *(uint *)((long)puVar34 + 0x64c) = uVar14;
        FUN_0085cbfc();
        *(uint *)((long)puVar34 + 0x64c) = uVar14;
        FUN_0085cbfc();
        *(uint *)((long)puVar34 + 0x64c) = uVar14;
        FUN_0085cbfc();
        *(uint *)((long)puVar34 + 0x64c) = uVar14;
        FUN_0085cbfc();
        *(uint *)((long)puVar34 + 0x64c) = uVar14;
        FUN_0085cbfc();
        *(uint *)((long)puVar34 + 0x64c) = uVar14;
        FUN_0085cbfc();
        *(uint *)((long)puVar34 + 0x64c) = uVar14;
        FUN_0085cbfc();
        *(uint *)((long)puVar34 + 0x64c) = uVar14;
        auVar84 = FUN_0085cbfc();
        puVar22 = auVar84._0_8_;
        *(undefined1 **)((long)ppuVar5 + -0xf0) = (undefined1 *)((long)ppuVar5 + -0xa0);
        *(code **)((long)ppuVar5 + -0xe8) = FUN_0048368c;
        *(ulong *)((long)ppuVar5 + -0xe0) = uVar35;
        *(ulong *)((long)ppuVar5 + -0xd8) = uVar33;
        *(void **)((long)ppuVar5 + -0xd0) = pvVar26;
        *(long *)((long)ppuVar5 + -200) = lVar45;
        *(long *)((long)ppuVar5 + -0xc0) = lVar37;
        *(undefined8 **)((long)ppuVar5 + -0xb8) = puVar34;
        lVar37 = puVar22[0xf7];
        if (uVar28 < (ulong)(puVar22[0xf8] - lVar37 >> 4)) {
          uVar33 = uVar28 << 4;
          uVar47 = uVar31;
          uVar35 = uVar44;
          do {
            if (*(int *)(lVar37 + uVar33) == 1) {
              uVar29 = uVar44;
              uVar23 = FUN_00462af4(*puVar22,*(undefined8 *)(lVar37 + uVar33 + 8));
joined_r0x004836e4:
              if ((uVar23 & 1) == 0) {
                FUN_0046d2c8(auVar84._8_8_ + 0xc,
                             "Exceeded jump distance limit; simplify the code to compile");
                *(undefined1 **)((long)ppuVar5 + -0x100) = (undefined1 *)((long)ppuVar5 + -0xf0);
                *(code **)((long)ppuVar5 + -0xf8) = FUN_00483754;
                auVar85 = FUN_001f47d0("vector");
                uVar23 = auVar85._8_8_;
                puVar34 = auVar85._0_8_;
                *(undefined1 **)((long)ppuVar5 + -0x150) = (undefined1 *)((long)ppuVar5 + -0x100);
                *(code **)((long)ppuVar5 + -0x148) = FUN_00483768;
                *(long **)((long)ppuVar5 + -0x140) = plVar21;
                *(ulong *)((long)ppuVar5 + -0x130) = uVar33;
                *(undefined1 (*) [16])((long)ppuVar5 + -0x128) = auVar84;
                *(ulong *)((long)ppuVar5 + -0x118) = uVar28;
                *(ulong *)((long)ppuVar5 + -0x110) = uVar31;
                *(ulong *)((long)ppuVar5 + -0x108) = uVar44;
                pvVar26 = (void *)puVar34[1];
                if ((ulong)(puVar34[2] - (long)pvVar26 >> 4) < uVar23) {
                  __src = (void *)*puVar34;
                  sVar38 = (long)pvVar26 - (long)__src;
                  lVar37 = (long)sVar38 >> 4;
                  uVar44 = lVar37 + uVar23;
                  if (uVar44 >> 0x3c != 0) {
                    FUN_00483894(puVar34);
LAB_00483890:
                    FUN_00266a44();
                    *(undefined1 **)((long)ppuVar5 + -0x160) =
                         (undefined1 *)((long)ppuVar5 + -0x150);
                    *(code **)((long)ppuVar5 + -0x158) = FUN_00483894;
                    auVar85 = FUN_001f47d0("vector");
                    *(undefined1 **)((long)ppuVar5 + -0x1c0) =
                         (undefined1 *)((long)ppuVar5 + -0x160);
                    *(code **)((long)ppuVar5 + -0x1b8) = FUN_004838a8;
                    *(long *)((long)ppuVar5 + -0x1b0) = lVar50;
                    *(long *)((long)ppuVar5 + -0x1a8) = lVar49;
                    *(ulong *)((long)ppuVar5 + -0x1a0) = uVar30;
                    *(long **)((long)ppuVar5 + -0x198) = plVar21;
                    *(ulong *)((long)ppuVar5 + -400) = uVar33;
                    *(long *)((long)ppuVar5 + -0x188) = lVar37;
                    *(long *)((long)ppuVar5 + -0x180) = auVar84._8_8_;
                    *(size_t *)((long)ppuVar5 + -0x178) = sVar38;
                    *(void **)((long)ppuVar5 + -0x170) = __src;
                    *(undefined8 **)((long)ppuVar5 + -0x168) = puVar34;
                    *(long *)((long)ppuVar5 + -0x230) = auVar85._8_8_;
                    *(ulong *)((long)ppuVar5 + -0x228) = uVar29;
                    lVar37 = tpidr_el0;
                    *(long *)((long)ppuVar5 + -0x220) = lVar37;
                    *(undefined8 *)((long)ppuVar5 + -0x1c8) = *(undefined8 *)(lVar37 + 0x28);
                    *(undefined ***)((long)ppuVar5 + -0x218) = &PTR_FUN_0086b7c8;
                    *(long *)((long)ppuVar5 + -0x210) = auVar85._0_8_;
                    uVar30 = *(ulong *)(uVar47 + 0x28);
                    *(undefined8 *)((long)ppuVar5 + -0x200) = 0;
                    *(undefined8 *)((long)ppuVar5 + -0x208) = 0;
                    *(undefined8 *)((long)ppuVar5 + -0x1f0) = 0;
                    *(undefined8 *)((long)ppuVar5 + -0x1f8) = 0;
                    *(undefined8 *)((long)ppuVar5 + -0x1e0) = 0;
                    *(undefined8 *)((long)ppuVar5 + -0x1e8) = 0;
                    *(undefined8 *)((long)ppuVar5 + -0x1d8) = 0;
                    *(undefined1 *)((long)ppuVar5 + -0x1d0) = 0x40;
                    if (uVar35 < uVar30) {
                      do {
                        lVar37 = *(long *)(*(long *)(uVar47 + 0x20) + uVar35 * 8);
                        iVar13 = *(int *)(lVar37 + 8);
                        if (lVar37 == 0 || iVar13 != DAT_00880eb8) {
                          if ((lVar37 == 0) || (iVar13 != DAT_00880f18)) {
                            if ((lVar37 != 0) &&
                               ((iVar13 == DAT_00880f68 && (*(int *)(lVar37 + 0x40) != 0)))) {
                              FUN_00483c28((undefined1 *)((long)ppuVar5 + -0x200),lVar37 + 0x20);
                            }
                          }
                          else {
                            FUN_00483c28((undefined1 *)((long)ppuVar5 + -0x200),lVar37 + 0x20);
                          }
                        }
                        else if (*(long *)(lVar37 + 0x28) != 0) {
                          puVar46 = *(ulong **)(lVar37 + 0x20);
                          puVar42 = puVar46 + *(long *)(lVar37 + 0x28);
                          do {
                            lVar37 = *(long *)((long)ppuVar5 + -0x1e0);
                            uVar33 = *puVar46;
                            uVar30 = uVar33 >> 0x20;
                            if ((ulong)(lVar37 * 3) >> 2 <= *(ulong *)((long)ppuVar5 + -0x1d8)) {
                              if (*(ulong *)((long)ppuVar5 + -0x1d8) != 0) {
                                uVar44 = ((ulong)(uint)((int)uVar33 << 3) + 8 ^ uVar30) *
                                         -0x622015f714c7d297;
                                uVar44 = (uVar30 ^ uVar44 >> 0x2f ^ uVar44) * -0x622015f714c7d297;
                                uVar44 = (uVar44 ^ uVar44 >> 0x2f) * -0x6b622cb0470b6a63 >>
                                         ((ulong)*(byte *)((long)ppuVar5 + -0x1d0) & 0x3f);
                                if ((*(ulong *)(*(long *)((long)ppuVar5 + -0x1e8) +
                                               (uVar44 >> 3 & 0x1ffffffffffffff8)) >>
                                     (uVar44 & 0x3f) & 1) != 0) {
                                  do {
                                    if (*(ulong *)(*(long *)((long)ppuVar5 + -0x200) + uVar44 * 8)
                                        == uVar33) goto LAB_00483aa4;
                                    uVar44 = uVar44 + 1 & lVar37 - 1U;
                                  } while ((*(ulong *)(*(long *)((long)ppuVar5 + -0x1e8) +
                                                      (uVar44 >> 3 & 0x1ffffffffffffff8)) >>
                                            (uVar44 & 0x3f) & 1) != 0);
                                }
                              }
                              FUN_004840f4((undefined1 *)((long)ppuVar5 + -0x200));
                              lVar37 = *(long *)((long)ppuVar5 + -0x1e0);
                            }
LAB_00483aa4:
                            lVar49 = *(long *)((long)ppuVar5 + -0x200);
                            uVar44 = ((ulong)(uint)((int)uVar33 << 3) + 8 ^ uVar30) *
                                     -0x622015f714c7d297;
                            uVar30 = (uVar30 ^ uVar44 >> 0x2f ^ uVar44) * -0x622015f714c7d297;
                            uVar30 = (uVar30 ^ uVar30 >> 0x2f) * -0x6b622cb0470b6a63 >>
                                     ((ulong)*(byte *)((long)ppuVar5 + -0x1d0) & 0x3f);
                            lVar45 = *(long *)((long)ppuVar5 + -0x1e8);
                            uVar44 = uVar30 >> 6;
                            uVar31 = 1L << (uVar30 & 0x3f);
                            uVar28 = *(ulong *)(lVar45 + uVar44 * 8);
                            if ((uVar31 & uVar28) != 0) {
                              do {
                                if (*(ulong *)(lVar49 + uVar30 * 8) == uVar33) goto LAB_004839fc;
                                uVar30 = uVar30 + 1 & lVar37 - 1U;
                                uVar44 = uVar30 >> 6;
                                uVar31 = 1L << (uVar30 & 0x3f);
                                uVar28 = *(ulong *)(lVar45 + uVar44 * 8);
                              } while ((uVar28 & uVar31) != 0);
                            }
                            *(ulong *)(lVar45 + uVar44 * 8) = uVar28 | uVar31;
                            lVar37 = *(long *)((long)ppuVar5 + -0x1d8);
                            *(ulong *)(lVar49 + uVar30 * 8) = uVar33;
                            *(long *)((long)ppuVar5 + -0x1d8) = lVar37 + 1;
LAB_004839fc:
                            puVar46 = puVar46 + 1;
                          } while (puVar46 != puVar42);
                        }
                        uVar35 = uVar35 + 1;
                      } while (uVar35 < *(ulong *)(uVar47 + 0x28));
                    }
                    (**(code **)**(undefined8 **)((long)ppuVar5 + -0x228))
                              (*(undefined8 **)((long)ppuVar5 + -0x228),
                               (undefined1 *)((long)ppuVar5 + -0x218));
                    if (*(undefined8 **)((long)ppuVar5 + -0x208) == (undefined8 *)0x0) {
                      *(undefined ***)((long)ppuVar5 + -0x218) = &PTR_FUN_0086b7c8;
                      if (*(void **)((long)ppuVar5 + -0x200) != (void *)0x0) {
                        free(*(void **)((long)ppuVar5 + -0x200));
                        *(undefined8 *)((long)ppuVar5 + -0x200) = 0;
                        free(*(void **)((long)ppuVar5 + -0x1e8));
                        *(undefined8 *)((long)ppuVar5 + -0x1f8) = 0;
                        *(undefined8 *)((long)ppuVar5 + -0x1f0) = 0;
                        *(undefined8 *)((long)ppuVar5 + -0x1e8) = 0;
                        free((void *)0x0);
                        *(undefined8 *)((long)ppuVar5 + -0x1e0) = 0;
                        *(undefined1 *)((long)ppuVar5 + -0x1d0) = 0x40;
                      }
                      free(*(void **)((long)ppuVar5 + -0x1e8));
                      if (*(long *)(*(long *)((long)ppuVar5 + -0x220) + 0x28) ==
                          *(long *)((long)ppuVar5 + -0x1c8)) {
                        return;
                      }
                    }
                    else if (*(long *)(*(long *)((long)ppuVar5 + -0x220) + 0x28) ==
                             *(long *)((long)ppuVar5 + -0x1c8)) {
                      uVar24 = FUN_0046d2c8(*(long *)((long)ppuVar5 + -0x228) + 0xc,
                                            "Local %s used in the repeat..until condition is undefined because continue statement on line %d jumps over it"
                                            ,**(undefined8 **)((long)ppuVar5 + -0x208),
                                            *(int *)(*(long *)((long)ppuVar5 + -0x230) + 0xc) + 1);
                      FUN_00483db0((undefined1 *)((long)ppuVar5 + -0x218));
                      if (*(long *)(*(long *)((long)ppuVar5 + -0x220) + 0x28) ==
                          *(long *)((long)ppuVar5 + -0x1c8)) {
                        FUN_0085cbfc(uVar24);
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    __stack_chk_fail();
                  }
                  uVar28 = puVar34[2] - (long)__src;
                  uVar33 = (long)uVar28 >> 3;
                  if (uVar33 <= uVar44) {
                    uVar33 = uVar44;
                  }
                  if (0x7fffffffffffffef < uVar28) {
                    uVar33 = 0xfffffffffffffff;
                  }
                  if (uVar33 == 0) {
                    pvVar26 = (void *)0x0;
                  }
                  else {
                    if (uVar33 >> 0x3c != 0) goto LAB_00483890;
                    pvVar26 = (void *)FUN_00860984(uVar33 << 4);
                  }
                  __s = (void *)((long)pvVar26 + lVar37 * 0x10);
                  memset(__s,0,uVar23 * 0x10);
                  memcpy(pvVar26,__src,sVar38);
                  *puVar34 = pvVar26;
                  puVar34[1] = (void *)((long)__s + uVar23 * 0x10);
                  puVar34[2] = (void *)((long)pvVar26 + uVar33 * 0x10);
                  if (__src != (void *)0x0) {
                    free(__src);
                    return;
                  }
                }
                else {
                  if (uVar23 != 0) {
                    memset(pvVar26,0,uVar23 * 0x10);
                    pvVar26 = (void *)((long)pvVar26 + uVar23 * 0x10);
                  }
                  puVar34[1] = pvVar26;
                }
                return;
              }
            }
            else if (*(int *)(lVar37 + uVar33) == 0) {
              uVar29 = uVar31;
              uVar23 = FUN_00462af4(*puVar22,*(undefined8 *)(lVar37 + uVar33 + 8));
              goto joined_r0x004836e4;
            }
            lVar37 = puVar22[0xf7];
            uVar28 = uVar28 + 1;
            uVar33 = uVar33 + 0x10;
          } while (uVar28 < (ulong)(puVar22[0xf8] - lVar37 >> 4));
        }
        return;
      }
LAB_0047eaa8:
      uVar12 = FUN_0047c4fc(psVar18,uVar33);
      if (uVar11 == uVar12) {
        iVar13 = FUN_0047c4fc(psVar18,*(undefined8 *)(param_2 + 0x30));
        uVar33 = *(ulong *)(param_2 + 0x30);
        if (-1 < iVar13) {
LAB_0047ead0:
          if (*(long *)(lVar37 + 0x28) != *(long *)((long)ppuVar5 + -0x58)) goto LAB_0047ed1c;
          pvVar26 = (void *)0x1;
          goto LAB_0047eae8;
        }
        if (psVar18[0x2e] != 0) {
          uVar44 = ((ulong)(uint)((int)uVar33 << 3) + 8 ^ uVar33 >> 0x20) * -0x622015f714c7d297;
          uVar44 = (uVar33 >> 0x20 ^ uVar44 >> 0x2f ^ uVar44) * -0x622015f714c7d297;
          uVar44 = (uVar44 ^ uVar44 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)(byte)psVar18[0x2f] & 0x3f);
          if ((*(ulong *)(psVar18[0x2c] + (uVar44 >> 3 & 0x1ffffffffffffff8)) >> (uVar44 & 0x3f) & 1
              ) != 0) {
            do {
              puVar46 = (ulong *)(psVar18[0x29] + uVar44 * 0x30);
              if (*puVar46 == uVar33) {
                if ((int)puVar46[1] != 0) goto LAB_0047ead0;
                break;
              }
              uVar44 = uVar44 + 1 & psVar18[0x2d] - 1;
            } while ((*(ulong *)(psVar18[0x2c] + (uVar44 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar44 & 0x3f) & 1) != 0);
          }
        }
      }
    }
    uVar24 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)((long)ppuVar5 + -0x70) = 0;
    *(undefined8 *)((long)ppuVar5 + -0x68) = 0;
    *(undefined8 *)((long)ppuVar5 + -0x60) = 0;
    FUN_0047aeb4(psVar18,uVar24,0,(undefined1 *)((long)ppuVar5 + -0x70),0);
    FUN_0047b688(psVar18,*(undefined8 *)(param_2 + 0x30),uVar30,uVar14 & 1);
    uVar24 = FUN_00462ae4(*psVar18);
    FUN_00462648(*psVar18,0x17,0,0);
    uVar19 = FUN_00462ae4(*psVar18);
    FUN_0047b688(psVar18,*(undefined8 *)(param_2 + 0x40),uVar30,uVar14 & 1);
    uVar20 = FUN_00462ae4(*psVar18);
    puVar22 = *(undefined8 **)((long)ppuVar5 + -0x68);
    for (puVar34 = *(undefined8 **)((long)ppuVar5 + -0x70); puVar34 != puVar22;
        puVar34 = puVar34 + 1) {
      uVar30 = FUN_00462af4(*psVar18,*puVar34,uVar19);
      if ((uVar30 & 1) == 0) goto LAB_0047ecc0;
    }
    uVar30 = FUN_00462af4(*psVar18,uVar24,uVar20);
    if ((uVar30 & 1) == 0) {
LAB_0047ecc0:
      if (*(long *)(lVar37 + 0x28) == *(long *)((long)ppuVar5 + -0x58)) {
        uVar24 = FUN_0046d2c8(param_2 + 0xc,
                              "Exceeded jump distance limit; simplify the code to compile");
        pvVar26 = *(void **)((long)ppuVar5 + -0x70);
        if (pvVar26 != (void *)0x0) {
          *(void **)((long)ppuVar5 + -0x68) = pvVar26;
          free(pvVar26);
        }
        if (*(long *)(lVar37 + 0x28) == *(long *)((long)ppuVar5 + -0x58)) {
          FUN_0085cbfc(uVar24);
        }
      }
    }
    else {
      pvVar26 = *(void **)((long)ppuVar5 + -0x70);
      if (pvVar26 != (void *)0x0) {
        *(void **)((long)ppuVar5 + -0x68) = pvVar26;
        free(pvVar26);
      }
      if (*(long *)(lVar37 + 0x28) == *(long *)((long)ppuVar5 + -0x58)) {
        return;
      }
    }
LAB_0047ed1c:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_0047e444:
  unaff_x24 = *(char **)(param_2 + 0x28);
  uVar14 = FUN_0047c4fc(param_1,unaff_x24);
  unaff_x22 = (ulong)uVar14;
  if ((int)uVar14 < 0) {
    iVar13 = *(int *)((long)param_1 + 0x64c);
    uVar14 = iVar13 + 1;
    if (0xff < uVar14) goto LAB_0047e6dc;
    *(uint *)((long)param_1 + 0x64c) = uVar14;
    uVar11 = (uint)param_1[0xca];
    if ((uint)param_1[0xca] <= uVar14) {
      uVar11 = uVar14;
    }
    *(uint *)(param_1 + 0xca) = uVar11;
    uVar30 = FUN_0047fdcc(param_1,unaff_x24,iVar13,0xff);
    unaff_x22 = uVar30 & 0xffffffff;
    uVar14 = *(uint *)(param_2 + 0x1c);
    sVar38 = *param_1;
    if (uVar14 < 7) goto LAB_0047e46c;
LAB_0047e4c4:
    uVar15 = 0;
  }
  else {
    uVar14 = *(uint *)(param_2 + 0x1c);
    sVar38 = *param_1;
    if (6 < uVar14) goto LAB_0047e4c4;
LAB_0047e46c:
    uVar15 = *(undefined4 *)(&DAT_001717a0 + (ulong)uVar14 * 4);
  }
  FUN_004624a4(sVar38,uVar15,unaff_x21,unaff_x23,unaff_x22);
  lVar45 = *(long *)(param_2 + 0x20);
  iVar13 = *(int *)(lVar45 + 8);
  if ((lVar45 == 0) || (iVar13 != DAT_00880d58)) {
    lVar49 = lVar45;
    do {
      if ((iVar13 != DAT_00880d08) && (iVar13 != DAT_00880df8)) {
        FUN_004801bc(param_1,lVar45,(uint)unaff_x23 & 0xff,2,1);
        break;
      }
      lVar49 = *(long *)(lVar49 + 0x20);
      iVar13 = *(int *)(lVar49 + 8);
    } while ((lVar49 == 0) || (iVar13 != DAT_00880d58));
  }
  lVar45 = *(long *)(param_2 + 0x28);
  iVar13 = *(int *)(lVar45 + 8);
  if ((lVar45 == 0) || (iVar13 != DAT_00880d58)) {
    lVar49 = lVar45;
    do {
      if ((iVar13 != DAT_00880d08) && (iVar13 != DAT_00880df8)) {
        FUN_004801bc(param_1,lVar45,(uint)unaff_x22 & 0xff,2,1);
        break;
      }
      lVar49 = *(long *)(lVar49 + 0x20);
      iVar13 = *(int *)(lVar49 + 8);
    } while ((lVar49 == 0) || (iVar13 != DAT_00880d58));
  }
  goto LAB_0047e5c0;
  while (uVar35 = uVar35 + 1 & psVar18[0x2d] - 1,
        (*(ulong *)(sVar38 + (uVar35 >> 3 & 0x1ffffffffffffff8)) >> (uVar35 & 0x3f) & 1) != 0) {
LAB_0047e8fc:
    puVar46 = (ulong *)(psVar18[0x29] + uVar35 * 0x30);
    if (*puVar46 == uVar33) {
      if ((1 < (uint)puVar46[1]) && (((uint)puVar46[1] != 2 || ((char)puVar46[2] != '\0')))) {
        uVar24 = *(undefined8 *)(param_2 + 0x30);
        if (*(long *)(lVar37 + 0x28) == *(long *)((long)ppuVar5 + -0x58)) goto LAB_0047ea78;
        goto LAB_0047ed1c;
      }
      break;
    }
  }
  uVar24 = *(undefined8 *)(param_2 + 0x40);
  if (*(long *)(lVar37 + 0x28) == *(long *)((long)ppuVar5 + -0x58)) {
LAB_0047ea78:
    FUN_0047b688(psVar18,uVar24,uVar30,uVar14 & 1);
    return;
  }
  goto LAB_0047ed1c;
  while (uVar33 = uVar33 + 1 & param_1[0x192] - 1,
        (*(ulong *)(param_1[0x191] + (uVar33 >> 3 & 0x1ffffffffffffff8)) >> (uVar33 & 0x3f) & 1) !=
        0) {
LAB_0047bae8:
    if (*(undefined8 **)(param_1[0x18e] + uVar33 * 0x10) == puVar34) goto LAB_0047bb34;
  }
LAB_0047bb14:
  if (DAT_00883278 != '\0') {
    uVar33 = FUN_0047c0e4(param_1 + 0x195,puVar46);
    if ((uVar33 & 1) != 0) {
LAB_0047bb34:
      uVar14 = FUN_0047c4fc(param_1,param_2);
      if ((int)uVar14 < 0) {
        uVar14 = FUN_0047c264(param_1,*(undefined8 *)(param_2 + 0x20));
        sVar38 = *param_1;
        uVar24 = 9;
      }
      else {
        if ((uVar14 == (uStack_68._4_4_ & 0xff)) && ((int)param_1[1] != 0)) {
          return;
        }
        sVar38 = *param_1;
        uVar24 = 6;
      }
LAB_0047be14:
LAB_0047be18:
      FUN_004624a4(sVar38,uVar24,uStack_68._4_4_,uVar14,0);
      return;
    }
    puVar34 = (undefined8 *)*puVar46;
  }
  pcVar25 = (char *)*puVar34;
  piVar17 = (int *)strlen(pcVar25);
  param_3 = piVar17;
  uVar14 = FUN_0046187c(*param_1,pcVar25);
  if (-1 < (int)uVar14) {
    uVar30 = (ulong)uVar14;
    iVar13 = FUN_0047c19c(param_1,param_1 + 0x186);
    if (iVar13 < 0) {
      uVar15 = FUN_0047c264(param_1,param_1 + 0x186);
      iVar54 = uStack_68._4_4_;
      FUN_004624a4(*param_1,9,uStack_68._4_4_,uVar15,0);
      sVar38 = *param_1;
      uVar15 = FUN_00464810(pcVar25,piVar17);
      iVar13 = iVar54;
    }
    else {
      sVar38 = *param_1;
      uVar15 = FUN_00464810(pcVar25,piVar17);
      iVar54 = uStack_68._4_4_;
    }
    FUN_004624a4(sVar38,0xf,iVar54,iVar13,uVar15);
LAB_0047ba44:
    FUN_004627e4(*param_1,uVar30);
    return;
  }
LAB_0047bf00:
  auVar84 = FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
  puVar34 = auVar84._0_8_;
  psStack_78 = (size_t *)0x30;
  iVar13 = *param_3;
  uVar30 = uVar30 & 0xffffffff;
  puStack_90 = puVar46;
  pcStack_88 = param_2;
  psStack_80 = param_1;
  if (iVar13 < 4) {
    if (iVar13 == 1) {
      FUN_004624a4(*puVar34,2,uVar30,0,0);
      return;
    }
    if (iVar13 == 2) {
      FUN_004624a4(*puVar34,3,uVar30,(char)param_3[2],0);
      return;
    }
    if (iVar13 != 3) {
      return;
    }
    dVar52 = *(double *)(param_3 + 2);
    if ((((-32768.0 <= dVar52) && (dVar52 <= 32767.0)) && (dVar52 == (double)(int)dVar52)) &&
       ((dVar52 != 0.0 || (-1 < (long)dVar52)))) goto LAB_0047c0c8;
    uVar33 = FUN_00461724(*puVar34);
    iVar13 = (int)uVar33;
  }
  else if (iVar13 == 4) {
    uVar33 = FUN_00461798(param_3[2],param_3[3],param_3[4],param_3[5],*puVar34);
    iVar13 = (int)uVar33;
  }
  else if (iVar13 == 5) {
    uVar33 = FUN_00461810(*(undefined8 *)(param_3 + 2),*(undefined8 *)(param_3 + 4),
                          *(undefined8 *)(param_3 + 6),*(undefined8 *)(param_3 + 8),*puVar34);
    iVar13 = (int)uVar33;
  }
  else {
    if (iVar13 != 6) {
      return;
    }
    uVar33 = FUN_0046187c(*puVar34,*(undefined8 *)(param_3 + 2),param_3[1]);
    iVar13 = (int)uVar33;
  }
  if (-1 < iVar13) {
    if ((uVar33 >> 0xf & 0x1ffff) == 0) {
      FUN_00462648(*puVar34,5,uVar30,uVar33 & 0xffffffff);
      return;
    }
    FUN_00462648(*puVar34,0x42,uVar30,0);
    FUN_004627e4(*puVar34,uVar33 & 0xffffffff);
    return;
  }
  FUN_0046d2c8(auVar84._8_8_ + 0xc,"Exceeded constant limit; simplify the code to compile");
LAB_0047c0c8:
  FUN_00462648(*puVar34,4,uVar30);
  return;
  while( true ) {
    lVar45 = *(long *)(lVar45 + 0x20);
    iVar13 = *(int *)(lVar45 + 8);
    if ((lVar45 != 0) && (iVar13 == DAT_00880d58)) break;
LAB_0047cfa8:
    if ((iVar13 != DAT_00880d08) && (iVar13 != DAT_00880df8)) {
      FUN_004801bc(psVar18,lVar37,(uint)unaff_x22 & 0xff,4,1);
      break;
    }
  }
LAB_0047d17c:
  *(uint *)((long)psVar18 + 0x64c) = uVar14;
  return;
  while (uVar30 = uVar30 + 1 & param_1[0x1f] - 1,
        (*(ulong *)(param_1[0x1e] + (uVar30 >> 3 & 0x1ffffffffffffff8)) >> (uVar30 & 0x3f) & 1) != 0
        ) {
LAB_0047c8dc:
    if (*(char **)(param_1[0x1b] + uVar30 * 0x10) == unaff_x23) {
      if (*(int *)(param_1[0x1b] + uVar30 * 0x10 + 8) != 0) goto LAB_0047ca14;
      break;
    }
  }
LAB_0047c918:
  if ((DAT_00882e40 == '\0') ||
     (((unaff_x25[0x49] & 1U) == 0 && ((unaff_x28 == (char *)0x0 || (unaff_x28[0x49] == '\0')))))) {
    sVar48 = *param_1;
    sVar38 = strlen(unaff_x23);
    uVar14 = FUN_0046187c(sVar48,unaff_x23,sVar38);
    unaff_x25 = *(char **)(unaff_x25 + 0x28);
    sVar48 = *param_1;
    unaff_x23 = (char *)(ulong)uVar14;
    sVar38 = strlen(unaff_x25);
    uVar11 = FUN_0046187c(sVar48,unaff_x25,sVar38);
    unaff_x24 = (char *)(ulong)uVar11;
    if (unaff_x28 == (char *)0x0) {
      iVar13 = -1;
      bVar9 = false;
      if (-1 < (int)(uVar11 | uVar14)) goto LAB_0047c9d0;
      goto LAB_0047cc60;
    }
    unaff_x26 = *(char **)(unaff_x28 + 0x28);
    unaff_x25 = (char *)*param_1;
    sVar38 = strlen(unaff_x26);
    iVar13 = FUN_0046187c(unaff_x25,unaff_x26,sVar38);
    bVar9 = unaff_x28 != (char *)0x0 && iVar13 < 0;
    if ((int)(uVar11 | uVar14) < 0) goto LAB_0047cc60;
LAB_0047c9d0:
    if (bVar9) goto LAB_0047cc60;
    if ((((int)uVar14 < 0x400) && ((int)uVar11 < 0x400)) && (iVar13 < 0x400)) {
      if (unaff_x28 == (char *)0x0) {
        uVar10 = FUN_004647ec(uVar14,uVar11);
        uVar30 = FUN_004618fc(*param_1,uVar10);
      }
      else {
        uVar10 = FUN_004647fc();
        uVar30 = FUN_004618fc(*param_1,uVar10);
      }
      if ((uVar30 >> 0xf & 0x1ffff) == 0) {
        FUN_00462648(*param_1,0xc,unaff_x21,uVar30 & 0xffffffff);
        FUN_004627e4(*param_1,uVar10);
        return;
      }
    }
LAB_0047ca14:
    uVar14 = *(uint *)((long)param_1 + 0x64c);
    unaff_x28 = (char *)(ulong)uVar14;
    uVar11 = FUN_0047c4fc(param_1,*(undefined8 *)(param_2 + 0x20));
    unaff_x23 = (char *)(ulong)uVar11;
    if (-1 < (int)uVar11) {
LAB_0047ca84:
      if (0 < *(int *)((long)param_1 + 0xc)) {
        FUN_00463160(*param_1,*(int *)(param_2 + 0x30) + 1);
      }
      if ((DAT_00882e40 != '\0') && (param_2[0x49] != '\0')) {
        uVar11 = FUN_0047ff9c(param_1,param_2 + 0x28,param_2 + 0xc);
        FUN_004624a4(*param_1,0x5d,unaff_x21,unaff_x23,uVar11 >> 8 & 0xffff);
        FUN_004627e4(*param_1,uVar11 >> 8 & 0x100 | uVar11 & 0xff);
LAB_0047cbcc:
        *(uint *)((long)param_1 + 0x64c) = uVar14;
        return;
      }
      unaff_x24 = *(char **)(param_2 + 0x28);
      unaff_x25 = (char *)strlen(unaff_x24);
      uVar11 = FUN_0046187c(*param_1,unaff_x24,unaff_x25);
      unaff_x22 = (ulong)uVar11;
      if (-1 < (int)uVar11) {
        sVar38 = *param_1;
        uVar15 = FUN_00464810(unaff_x24,unaff_x25);
        FUN_004624a4(sVar38,0xf,unaff_x21,unaff_x23,uVar15);
        FUN_004627e4(*param_1,unaff_x22);
        lVar37 = *(long *)(param_2 + 0x20);
        iVar13 = *(int *)(lVar37 + 8);
        if ((lVar37 == 0) || (iVar13 != DAT_00880d58)) {
          lVar45 = lVar37;
          do {
            if ((iVar13 != DAT_00880d08) && (iVar13 != DAT_00880df8)) {
              FUN_004801bc(param_1,lVar37,(uint)unaff_x23 & 0xff,4,2);
              break;
            }
            lVar45 = *(long *)(lVar45 + 0x20);
            iVar13 = *(int *)(lVar45 + 8);
          } while ((lVar45 == 0) || (iVar13 != DAT_00880d58));
        }
        goto LAB_0047cbcc;
      }
      FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
      goto LAB_0047cc50;
    }
    unaff_x24 = *(char **)(param_2 + 0x20);
    uVar30 = unaff_x21;
    if ((param_4 & 1) != 0) {
LAB_0047ca70:
      uVar30 = FUN_0047fdcc(param_1,unaff_x24,uVar30,0xff);
      unaff_x23 = (char *)(uVar30 & 0xffffffff);
      goto LAB_0047ca84;
    }
    uVar11 = FUN_0047c4fc(param_1,unaff_x24,unaff_x21);
    unaff_x23 = (char *)(ulong)uVar11;
    if (-1 < (int)uVar11) goto LAB_0047ca84;
    uVar30 = (ulong)*(uint *)((long)param_1 + 0x64c);
    uVar11 = *(uint *)((long)param_1 + 0x64c) + 1;
    if (uVar11 < 0x100) {
      *(uint *)((long)param_1 + 0x64c) = uVar11;
      uVar12 = (uint)param_1[0xca];
      if ((uint)param_1[0xca] <= uVar11) {
        uVar12 = uVar11;
      }
      *(uint *)(param_1 + 0xca) = uVar12;
      goto LAB_0047ca70;
    }
  }
  else {
LAB_0047cc50:
    FUN_0046d2c8(param_2 + 0xc,"Attempt to access private field of a global");
LAB_0047cc60:
    FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
  }
  uVar30 = 1;
  FUN_0046d2c8(unaff_x24 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
  uVar10 = SUB84(unaff_x28,0);
  *(undefined4 *)((long)param_1 + 0x64c) = uVar10;
  FUN_0085cbfc();
  *(undefined4 *)((long)param_1 + 0x64c) = uVar10;
  FUN_0085cbfc();
  *(undefined4 *)((long)param_1 + 0x64c) = uVar10;
  unaff_x30 = 0x47cca0;
  auVar84 = FUN_0085cbfc();
  pcVar25 = auVar84._8_8_;
  psVar18 = auVar84._0_8_;
LAB_0047cca0:
  *(undefined1 **)(puVar4 + -0x60) = unaff_x29;
  *(undefined8 *)(puVar4 + -0x58) = unaff_x30;
  *(undefined1 **)(puVar4 + -0x50) = unaff_x27;
  *(char **)(puVar4 + -0x40) = unaff_x26;
  *(char **)(puVar4 + -0x38) = unaff_x25;
  *(char **)(puVar4 + -0x30) = unaff_x24;
  *(char **)(puVar4 + -0x28) = unaff_x23;
  *(ulong *)(puVar4 + -0x20) = unaff_x22;
  *(ulong *)(puVar4 + -0x18) = unaff_x21;
  *(char **)(puVar4 + -0x10) = param_2;
  *(size_t **)(puVar4 + -8) = param_1;
  uVar14 = *(uint *)((long)psVar18 + 0x64c);
  uVar30 = uVar30 & 0xffffffff;
  if (psVar18[0x2e] != 0) {
    uVar33 = *(ulong *)(pcVar25 + 0x28);
    uVar35 = ((ulong)(uint)((int)uVar33 << 3) + 8 ^ uVar33 >> 0x20) * -0x622015f714c7d297;
    uVar35 = (uVar33 >> 0x20 ^ uVar35 >> 0x2f ^ uVar35) * -0x622015f714c7d297;
    uVar35 = (uVar35 ^ uVar35 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)(byte)psVar18[0x2f] & 0x3f);
    if ((*(ulong *)(psVar18[0x2c] + (uVar35 >> 3 & 0x1ffffffffffffff8)) >> (uVar35 & 0x3f) & 1) != 0
       ) {
      do {
        puVar46 = (ulong *)(psVar18[0x29] + uVar35 * 0x30);
        if (*puVar46 == uVar33) {
          pcVar53 = (char *)puVar46[2];
          bVar9 = true;
          bVar8 = false;
          if ((int)puVar46[1] == 3) {
            bVar9 = false;
            bVar8 = true;
            if (!NAN((double)pcVar53)) {
              bVar9 = (double)pcVar53 < 1.0;
              bVar8 = false;
            }
          }
          bVar6 = false;
          bVar7 = true;
          if (bVar9 == bVar8) {
            bVar6 = false;
            bVar7 = true;
            if (!NAN((double)pcVar53)) {
              bVar6 = (double)pcVar53 == 256.0;
              bVar7 = 256.0 <= (double)pcVar53;
            }
          }
          if (bVar7 && !bVar6) {
            if ((int)puVar46[1] == 6) {
              unaff_x24 = (char *)(ulong)*(uint *)((long)puVar46 + 0xc);
              uVar11 = FUN_0046187c(*psVar18,pcVar53,unaff_x24);
              uVar33 = (ulong)uVar11;
              if ((int)uVar11 < 0) goto LAB_0047d1fc;
              unaff_x26 = *(char **)(pcVar25 + 0x20);
              uVar11 = FUN_0047c4fc(psVar18,unaff_x26);
              unaff_x22 = (ulong)uVar11;
              if ((int)uVar11 < 0) {
                iVar13 = *(int *)((long)psVar18 + 0x64c);
                uVar11 = iVar13 + 1;
                if (0xff < uVar11) goto LAB_0047d224;
                *(uint *)((long)psVar18 + 0x64c) = uVar11;
                uVar12 = (uint)psVar18[0xca];
                if ((uint)psVar18[0xca] <= uVar11) {
                  uVar12 = uVar11;
                }
                *(uint *)(psVar18 + 0xca) = uVar12;
                uVar35 = FUN_0047fdcc(psVar18,unaff_x26,iVar13,0xff);
                unaff_x22 = uVar35 & 0xffffffff;
              }
              if (0 < *(int *)((long)psVar18 + 0xc)) {
                FUN_00463160(*psVar18,*(int *)(*(long *)(pcVar25 + 0x28) + 0xc) + 1);
              }
              sVar38 = *psVar18;
              uVar15 = FUN_00464810(pcVar53,unaff_x24);
              FUN_004624a4(sVar38,0xf,uVar30,unaff_x22,uVar15);
              FUN_004627e4(*psVar18,uVar33);
              lVar37 = *(long *)(pcVar25 + 0x20);
              iVar13 = *(int *)(lVar37 + 8);
              if ((lVar37 != 0) && (iVar13 == DAT_00880d58)) goto LAB_0047d17c;
              lVar45 = lVar37;
              goto LAB_0047ceac;
            }
          }
          else {
            uVar11 = (uint)(double)pcVar53;
            unaff_x24 = (char *)(ulong)uVar11;
            if ((double)pcVar53 == (double)(int)uVar11) {
              uVar33 = *(ulong *)(pcVar25 + 0x20);
              uVar12 = FUN_0047c4fc(psVar18,uVar33);
              unaff_x22 = (ulong)uVar12;
              if ((int)uVar12 < 0) {
                iVar13 = *(int *)((long)psVar18 + 0x64c);
                uVar12 = iVar13 + 1;
                pcVar53 = unaff_x25;
                if (0xff < uVar12) goto LAB_0047d20c;
                *(uint *)((long)psVar18 + 0x64c) = uVar12;
                uVar32 = (uint)psVar18[0xca];
                if ((uint)psVar18[0xca] <= uVar12) {
                  uVar32 = uVar12;
                }
                *(uint *)(psVar18 + 0xca) = uVar32;
                uVar33 = FUN_0047fdcc(psVar18,uVar33,iVar13,0xff);
                unaff_x22 = uVar33 & 0xffffffff;
              }
              if (0 < *(int *)((long)psVar18 + 0xc)) {
                FUN_00463160(*psVar18,*(int *)(*(long *)(pcVar25 + 0x28) + 0xc) + 1);
              }
              FUN_004624a4(*psVar18,0x11,uVar30,unaff_x22,uVar11 - 1);
              lVar37 = *(long *)(pcVar25 + 0x20);
              iVar13 = *(int *)(lVar37 + 8);
              if ((lVar37 != 0) && (iVar13 == DAT_00880d58)) goto LAB_0047d17c;
              lVar45 = lVar37;
              goto LAB_0047cfa8;
            }
          }
          break;
        }
        uVar35 = uVar35 + 1 & psVar18[0x2d] - 1;
      } while ((*(ulong *)(psVar18[0x2c] + (uVar35 >> 3 & 0x1ffffffffffffff8)) >> (uVar35 & 0x3f) &
               1) != 0);
    }
  }
  unaff_x22 = *(ulong *)(pcVar25 + 0x20);
  uVar11 = FUN_0047c4fc(psVar18,unaff_x22);
  uVar33 = (ulong)uVar11;
  if (-1 < (int)uVar11) {
LAB_0047d020:
    unaff_x24 = *(char **)(pcVar25 + 0x28);
    uVar11 = FUN_0047c4fc(psVar18,unaff_x24);
    unaff_x22 = (ulong)uVar11;
    if ((int)uVar11 < 0) {
      iVar13 = *(int *)((long)psVar18 + 0x64c);
      uVar11 = iVar13 + 1;
      if (0xff < uVar11) goto LAB_0047d1e4;
      *(uint *)((long)psVar18 + 0x64c) = uVar11;
      uVar12 = (uint)psVar18[0xca];
      if ((uint)psVar18[0xca] <= uVar11) {
        uVar12 = uVar11;
      }
      *(uint *)(psVar18 + 0xca) = uVar12;
      uVar35 = FUN_0047fdcc(psVar18,unaff_x24,iVar13,0xff);
      unaff_x22 = uVar35 & 0xffffffff;
    }
    FUN_004624a4(*psVar18,0xd,uVar30,uVar33,unaff_x22);
    lVar37 = *(long *)(pcVar25 + 0x20);
    iVar13 = *(int *)(lVar37 + 8);
    if ((lVar37 == 0) || (iVar13 != DAT_00880d58)) {
      lVar45 = lVar37;
      do {
        if ((iVar13 != DAT_00880d08) && (iVar13 != DAT_00880df8)) {
          FUN_004801bc(psVar18,lVar37,(uint)uVar33 & 0xff,4,1);
          lVar37 = *(long *)(pcVar25 + 0x28);
          iVar13 = *(int *)(lVar37 + 8);
          goto joined_r0x0047d118;
        }
        lVar45 = *(long *)(lVar45 + 0x20);
        iVar13 = *(int *)(lVar45 + 8);
      } while ((lVar45 == 0) || (iVar13 != DAT_00880d58));
    }
    lVar37 = *(long *)(pcVar25 + 0x28);
    iVar13 = *(int *)(lVar37 + 8);
joined_r0x0047d118:
    if ((lVar37 == 0) || (iVar13 != DAT_00880d58)) {
      lVar45 = lVar37;
      do {
        if ((iVar13 != DAT_00880d08) && (iVar13 != DAT_00880df8)) {
          FUN_004801bc(psVar18,lVar37,(uint)unaff_x22 & 0xff,2,1);
          break;
        }
        lVar45 = *(long *)(lVar45 + 0x20);
        iVar13 = *(int *)(lVar45 + 8);
      } while ((lVar45 == 0) || (iVar13 != DAT_00880d58));
    }
    goto LAB_0047d17c;
  }
  iVar13 = *(int *)((long)psVar18 + 0x64c);
  uVar11 = iVar13 + 1;
  if (uVar11 < 0x100) {
    *(uint *)((long)psVar18 + 0x64c) = uVar11;
    uVar12 = (uint)psVar18[0xca];
    if ((uint)psVar18[0xca] <= uVar11) {
      uVar12 = uVar11;
    }
    *(uint *)(psVar18 + 0xca) = uVar12;
    uVar33 = FUN_0047fdcc(psVar18,unaff_x22,iVar13,0xff);
    uVar33 = uVar33 & 0xffffffff;
    goto LAB_0047d020;
  }
  FUN_0046d2c8(unaff_x22 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047d1e4:
  FUN_0046d2c8(unaff_x24 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
  pcVar53 = unaff_x25;
LAB_0047d1fc:
  FUN_0046d2c8(pcVar25 + 0xc,"Exceeded constant limit; simplify the code to compile");
LAB_0047d20c:
  FUN_0046d2c8(uVar33 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047d224:
  uVar35 = 1;
  uVar44 = 0xff;
  FUN_0046d2c8(unaff_x26 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d");
  *(uint *)((long)psVar18 + 0x64c) = uVar14;
  FUN_0085cbfc();
  *(uint *)((long)psVar18 + 0x64c) = uVar14;
  FUN_0085cbfc();
  *(uint *)((long)psVar18 + 0x64c) = uVar14;
  FUN_0085cbfc();
  *(uint *)((long)psVar18 + 0x64c) = uVar14;
  FUN_0085cbfc();
  *(uint *)((long)psVar18 + 0x64c) = uVar14;
  auVar84 = FUN_0085cbfc();
  lVar45 = auVar84._8_8_;
  puVar34 = auVar84._0_8_;
  *(undefined1 **)(puVar4 + -0xc0) = puVar4 + -0x60;
  *(code **)(puVar4 + -0xb8) = FUN_0047d264;
  *(char **)(puVar4 + -0xb0) = unaff_x28;
  *(ulong *)(puVar4 + -0xa8) = (ulong)uVar14;
  *(char **)(puVar4 + -0xa0) = unaff_x26;
  *(char **)(puVar4 + -0x98) = pcVar53;
  *(char **)(puVar4 + -0x90) = unaff_x24;
  *(ulong *)(puVar4 + -0x88) = uVar33;
  *(ulong *)(puVar4 + -0x80) = unaff_x22;
  *(ulong *)(puVar4 + -0x78) = uVar30;
  *(char **)(puVar4 + -0x70) = pcVar25;
  *(size_t **)(puVar4 + -0x68) = psVar18;
  lVar37 = tpidr_el0;
  uVar14 = (uint)uVar35;
  *(undefined8 *)(puVar4 + -0xd0) = *(undefined8 *)(lVar37 + 0x28);
  uVar30 = *(ulong *)(lVar45 + 0x28);
  *(long *)(puVar4 + -0x238) = lVar45;
  if (uVar30 == 0) {
    puVar16 = (undefined4 *)FUN_004802f0(puVar34 + 0x3e,puVar4 + -0x238);
    uVar15 = *puVar16;
    uVar11 = puVar16[1];
    FUN_0046338c(*puVar34,"allocation: table hash %d",uVar11);
    uVar14 = 0xffffffff;
    do {
      uVar12 = uVar14;
      uVar14 = uVar12 + 1;
    } while ((uint)(1 << (ulong)(uVar14 & 0x1f)) < uVar11);
    iVar13 = 0;
    if (uVar11 != 0) {
      iVar13 = uVar12 + 2;
    }
    FUN_004624a4(*puVar34,0x35,uVar35 & 0xffffffff,iVar13,0);
    FUN_004627e4(*puVar34,uVar15);
    goto LAB_0047dbc8;
  }
  lVar49 = *(long *)(lVar45 + 0x20);
  if (uVar30 < 8) {
    uVar11 = 0;
    uVar12 = 0;
    uVar35 = 0;
    uVar33 = 0;
LAB_0047d400:
    lVar50 = uVar30 - uVar35;
    piVar17 = (int *)(lVar49 + uVar35 * 0x18);
    do {
      iVar13 = *piVar17;
      uVar32 = (uint)uVar33;
      if (iVar13 == 0) {
        uVar32 = uVar32 + 1;
      }
      uVar33 = (ulong)uVar32;
      if (iVar13 != 0) {
        uVar11 = uVar11 + 1;
      }
      if (iVar13 == 1) {
        uVar12 = uVar12 + 1;
      }
      lVar50 = lVar50 + -1;
      piVar17 = piVar17 + 6;
    } while (lVar50 != 0);
  }
  else {
    iVar13 = 0;
    iVar54 = 0;
    iVar55 = 0;
    iVar56 = 0;
    uVar35 = uVar30 & 0xfffffffffffffff8;
    iVar73 = 0;
    iVar74 = 0;
    iVar75 = 0;
    iVar76 = 0;
    iVar65 = 0;
    iVar66 = 0;
    iVar67 = 0;
    iVar68 = 0;
    piVar17 = (int *)(lVar49 + 0x60);
    iVar69 = 0;
    iVar70 = 0;
    iVar71 = 0;
    iVar72 = 0;
    iVar57 = 0;
    iVar58 = 0;
    iVar59 = 0;
    iVar60 = 0;
    iVar61 = 0;
    iVar62 = 0;
    iVar63 = 0;
    iVar64 = 0;
    uVar33 = uVar35;
    do {
      iVar3 = piVar17[-0x18];
      iVar77 = *piVar17;
      uVar33 = uVar33 - 8;
      iVar78 = piVar17[6];
      iVar81 = piVar17[-0x12];
      iVar79 = piVar17[0xc];
      piVar1 = piVar17 + 0x12;
      iVar82 = piVar17[-0xc];
      piVar43 = piVar17 + -6;
      piVar17 = piVar17 + 0x30;
      iVar80 = *piVar1;
      iVar83 = *piVar43;
      iVar61 = iVar61 + (uint)(iVar77 == 0);
      iVar62 = iVar62 + (uint)(iVar78 == 0);
      iVar63 = iVar63 + (uint)(iVar79 == 0);
      iVar64 = iVar64 + (uint)(iVar80 == 0);
      iVar69 = iVar69 + (uint)(iVar77 == 1);
      iVar70 = iVar70 + (uint)(iVar78 == 1);
      iVar71 = iVar71 + (uint)(iVar79 == 1);
      iVar72 = iVar72 + (uint)(iVar80 == 1);
      iVar73 = iVar73 + (uint)(iVar77 != 0);
      iVar74 = iVar74 + (uint)(iVar78 != 0);
      iVar75 = iVar75 + (uint)(iVar79 != 0);
      iVar76 = iVar76 + (uint)(iVar80 != 0);
      iVar57 = iVar57 + (uint)(iVar3 == 0);
      iVar58 = iVar58 + (uint)(iVar81 == 0);
      iVar59 = iVar59 + (uint)(iVar82 == 0);
      iVar60 = iVar60 + (uint)(iVar83 == 0);
      iVar65 = iVar65 + (uint)(iVar3 == 1);
      iVar66 = iVar66 + (uint)(iVar81 == 1);
      iVar67 = iVar67 + (uint)(iVar82 == 1);
      iVar68 = iVar68 + (uint)(iVar83 == 1);
      iVar13 = iVar13 + (uint)(iVar3 != 0);
      iVar54 = iVar54 + (uint)(iVar81 != 0);
      iVar55 = iVar55 + (uint)(iVar82 != 0);
      iVar56 = iVar56 + (uint)(iVar83 != 0);
    } while (uVar33 != 0);
    uVar11 = iVar73 + iVar13 + iVar74 + iVar54 + iVar75 + iVar55 + iVar76 + iVar56;
    uVar12 = iVar69 + iVar65 + iVar70 + iVar66 + iVar71 + iVar67 + iVar72 + iVar68;
    uVar33 = (ulong)(uint)(iVar61 + iVar57 + iVar62 + iVar58 + iVar63 + iVar59 + iVar64 + iVar60);
    if (uVar30 != uVar35) goto LAB_0047d400;
  }
  iVar13 = 0;
  uVar32 = (uint)uVar33;
  uVar27 = uVar11;
  if ((uVar32 == 0) && (uVar11 != 0)) {
    iVar13 = 0;
    if (puVar34[0x2e] != 0) {
      iVar13 = 0;
      uVar35 = 0;
      do {
        uVar47 = *(ulong *)(lVar49 + uVar35 * 0x18 + 8);
        uVar28 = ((ulong)(uint)((int)uVar47 << 3) + 8 ^ uVar47 >> 0x20) * -0x622015f714c7d297;
        uVar28 = (uVar47 >> 0x20 ^ uVar28 >> 0x2f ^ uVar28) * -0x622015f714c7d297;
        uVar28 = (uVar28 ^ uVar28 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(puVar34 + 0x2f) & 0x3f);
        uVar31 = *(ulong *)(puVar34[0x2c] + (uVar28 >> 3 & 0x1ffffffffffffff8)) >> (uVar28 & 0x3f);
        while ((uVar31 & 1) != 0) {
          puVar46 = (ulong *)(puVar34[0x29] + uVar28 * 0x30);
          if (*puVar46 == uVar47) {
            if ((int)puVar46[1] == 3) {
              iVar13 = iVar13 + (uint)((double)puVar46[2] == (double)(iVar13 + 1));
            }
            break;
          }
          uVar28 = uVar28 + 1 & puVar34[0x2d] - 1;
          uVar31 = *(ulong *)(puVar34[0x2c] + (uVar28 >> 3 & 0x1ffffffffffffff8)) >> (uVar28 & 0x3f)
          ;
        }
        uVar35 = uVar35 + 1;
      } while (uVar35 != uVar30);
    }
    uVar27 = uVar12;
    if (uVar11 != iVar13 + uVar12) {
      iVar13 = 0;
      uVar27 = uVar11;
    }
  }
  uVar11 = 0xffffffff;
  do {
    uVar41 = uVar11;
    uVar11 = uVar41 + 1;
  } while ((uint)(1 << (ulong)(uVar11 & 0x1f)) < uVar27);
  iVar55 = *(int *)((long)puVar34 + 0x64c);
  *(uint *)(puVar4 + -0x23c) = uVar14;
  iVar54 = 0;
  if (uVar27 != 0) {
    iVar54 = uVar41 + 2;
  }
  *(int *)(puVar4 + -0x244) = iVar55;
  if ((uVar44 & 1) != 0) {
LAB_0047d5a4:
    *(undefined8 *)(puVar4 + -0x1f0) = 0;
    *(undefined4 *)(puVar4 + -0x1e8) = 0x3f800000;
    *(undefined8 *)(puVar4 + -0x208) = 0;
    *(undefined8 *)(puVar4 + -0x210) = 0;
    *(undefined8 *)(puVar4 + -0x1f8) = 0;
    *(undefined8 *)(puVar4 + -0x200) = 0;
    *(undefined8 *)(puVar4 + -0x218) = 0;
    *(undefined8 *)(puVar4 + -0x220) = 0;
    if (((uVar32 == 0 && iVar13 == 0) && (uVar12 - 1 < 0x20)) && (uVar27 == uVar12)) {
      *(undefined4 *)(puVar4 + -0x240) = uVar15;
      *(uint *)(puVar4 + -0x248) = uVar14;
      uVar30 = 0;
      *(long *)(puVar4 + -0x250) = lVar37;
      lVar37 = 0x18;
      *(undefined4 *)(puVar4 + -0xd8) = 0;
      puVar4[-0xd4] = 0;
LAB_0047d5fc:
      lVar50 = *(long *)(lVar45 + 0x20) + uVar30 * 0x18;
      lVar49 = *(long *)(lVar50 + 8);
      if (*(int *)(lVar49 + 8) != DAT_00880d48) {
        lVar49 = 0;
      }
      iVar13 = FUN_0046187c(*puVar34,*(undefined8 *)(lVar49 + 0x20),*(undefined8 *)(lVar49 + 0x28));
      *(int *)(puVar4 + -0x230) = iVar13;
      if (-1 < iVar13) {
        uVar15 = FUN_00473e7c(puVar34,*(undefined8 *)(lVar50 + 0x10));
        uVar35 = *(ulong *)(puVar4 + -0x200);
        if (uVar35 != 0) {
          iVar13 = *(int *)(puVar4 + -0x230);
          uVar44 = (ulong)iVar13;
          uVar24 = CONCAT17(POPCOUNT((char)(uVar35 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar35 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar35 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar35 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar35 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar35 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar35 >> 8)),POPCOUNT((char)uVar35))))))));
          uVar51 = NEON_uaddlv(uVar24,1);
          uVar28 = CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar51) & 0xffffffff;
          if (uVar28 < 2) {
            uVar31 = uVar35 - 1 & uVar44;
          }
          else {
            uVar31 = uVar44;
            if (uVar35 <= uVar44) {
              uVar31 = 0;
              if (uVar35 != 0) {
                uVar31 = uVar44 / uVar35;
              }
              uVar31 = uVar44 - uVar31 * uVar35;
            }
          }
          if ((*(long **)(*(long *)(puVar4 + -0x208) + uVar31 * 8) != (long *)0x0) &&
             (plVar21 = (long *)**(long **)(*(long *)(puVar4 + -0x208) + uVar31 * 8),
             plVar21 != (long *)0x0)) {
            if (uVar28 < 2) {
              do {
                if (plVar21[1] == uVar44) {
                  if ((int)plVar21[2] == iVar13) goto LAB_0047d714;
                }
                else if ((plVar21[1] & uVar35 - 1) != uVar31) break;
                plVar21 = (long *)*plVar21;
              } while (plVar21 != (long *)0x0);
            }
            else {
              do {
                uVar28 = plVar21[1];
                if (uVar28 == uVar44) {
                  if ((int)plVar21[2] == iVar13) goto LAB_0047d714;
                }
                else {
                  if (uVar35 <= uVar28) {
                    uVar47 = 0;
                    if (uVar35 != 0) {
                      uVar47 = uVar28 / uVar35;
                    }
                    uVar28 = uVar28 - uVar47 * uVar35;
                  }
                  if (uVar28 != uVar31) break;
                }
                plVar21 = (long *)*plVar21;
              } while (plVar21 != (long *)0x0);
            }
          }
        }
        goto LAB_0047d72c;
      }
      if (*(long *)(*(long *)(puVar4 + -0x250) + 0x28) != *(long *)(puVar4 + -0xd0))
      goto LAB_0047ddf4;
      FUN_0046d2c8(lVar49 + 0xc,"Exceeded constant limit; simplify the code to compile");
      goto LAB_0047dcbc;
    }
    lVar49 = lVar49 + uVar30 * 0x18;
    piVar17 = (int *)(lVar49 + -0x18);
    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
      bVar9 = false;
      uVar11 = iVar13 + uVar32;
      if (uVar27 != 0) goto LAB_0047d7d8;
LAB_0047d898:
      uVar24 = *puVar34;
      pcVar25 = "allocation: table array %d";
      uVar27 = uVar11;
LAB_0047d8b4:
      FUN_0046338c(bVar9,uVar24,pcVar25,uVar27);
    }
    else {
      bVar9 = *(int *)(*(long *)(lVar49 + -8) + 8) == DAT_00880d78;
      uVar11 = (iVar13 + uVar32) - (uint)bVar9;
      if (uVar27 == 0) goto LAB_0047d898;
LAB_0047d7d8:
      uVar24 = *puVar34;
      if (uVar11 == 0) {
        pcVar25 = "allocation: table hash %d";
        goto LAB_0047d8b4;
      }
      FUN_0046338c(bVar9,uVar24,"allocation: table hash %d array %d",uVar27,uVar11);
    }
    FUN_004624a4(*puVar34,0x35,*(undefined4 *)(puVar4 + -0x23c),iVar54,0);
    FUN_004627e4(*puVar34,uVar11);
    goto LAB_0047d8dc;
  }
  uVar11 = iVar55 + 1;
  if (uVar11 < 0x100) {
    uVar41 = *(uint *)(puVar34 + 0xca);
    *(uint *)((long)puVar34 + 0x64c) = uVar11;
    *(int *)(puVar4 + -0x23c) = iVar55;
    if (uVar41 <= uVar11) {
      uVar41 = uVar11;
    }
    *(uint *)(puVar34 + 0xca) = uVar41;
    goto LAB_0047d5a4;
  }
LAB_0047dd14:
  *(long *)(puVar4 + -0x250) = lVar37;
  if (*(long *)(lVar37 + 0x28) == *(long *)(puVar4 + -0xd0)) {
    FUN_0046d2c8(lVar45 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047dd40:
    if (*(long *)(lVar37 + 0x28) == *(long *)(puVar4 + -0xd0)) {
      uVar24 = FUN_0046d2c8(lVar45 + 0xc,"Exceeded constant limit; simplify the code to compile");
      FUN_00480b54(puVar4 + -0x220);
      *(undefined4 *)((long)puVar34 + 0x64c) = *(undefined4 *)(puVar4 + -0x244);
      if (*(long *)(*(long *)(puVar4 + -0x250) + 0x28) == *(long *)(puVar4 + -0xd0)) {
        FUN_0085cbfc(uVar24);
      }
    }
  }
LAB_0047ddf4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
  while( true ) {
    lVar49 = *(long *)(lVar49 + 0x20);
    iVar13 = *(int *)(lVar49 + 8);
    if ((lVar49 != 0) && (iVar13 == DAT_00880d58)) break;
LAB_0047e0c8:
    if ((iVar13 != DAT_00880d08) && (iVar13 != DAT_00880df8)) {
      FUN_004801bc(param_1,lVar45,(uint)unaff_x22 & 0xff,2,1);
      break;
    }
  }
LAB_0047e5c0:
  *(uint *)((long)param_1 + 0x64c) = uVar12;
  lVar45 = *(long *)(unaff_x25 + 0x28);
joined_r0x0047e660:
  if (lVar45 == lVar37) {
    return;
  }
LAB_0047e664:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

