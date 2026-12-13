// function: FUN_004731a4
// address: 0x4731a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004731a4(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  size_t sVar8;
  char *__s;
  long lVar9;
  byte bVar10;
  byte bVar11;
  undefined8 *puVar12;
  undefined8 *extraout_x8;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  bool bVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *extraout_x14;
  ulong uVar19;
  undefined1 uVar20;
  char *pcVar21;
  long lVar22;
  undefined8 uVar23;
  ulong uVar24;
  undefined1 auVar25 [16];
  uint local_64;
  
  lVar9 = param_1[0xcd];
  if (((((*(byte *)((long)param_1 + 0xcfc) & 1) != 0) || (param_1[0x193] != 0)) ||
      (param_1[0x19a] != 0)) || (param_1[0x19c] != param_1[0x19d])) {
    FUN_004792e8(param_1);
    if (param_1[0x19] == 0) goto LAB_00473354;
    puVar12 = param_1 + 0x186;
    uVar13 = (((((ulong)puVar12 & 0xffffffff) >> 3 & 0x3ffffff) << 6 | 8) ^ (ulong)puVar12 >> 0x20)
             * -0x622015f714c7d297;
    uVar13 = ((ulong)puVar12 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
    uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x1a) & 0x3f);
    if ((*(ulong *)(param_1[0x17] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1) == 0
       ) goto LAB_00473354;
    do {
      puVar18 = (ulong *)(param_1[0x14] + uVar13 * 0x18);
      if ((undefined8 *)*puVar18 == puVar12) goto LAB_00473330;
      uVar13 = uVar13 + 1 & param_1[0x18] - 1;
      if ((*(ulong *)(param_1[0x17] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1) ==
          0) goto LAB_00473354;
    } while( true );
  }
  local_64 = *(uint *)((long)param_1 + 0x64c);
  uVar5 = local_64 + 1;
  if (uVar5 < 0x100) {
    *(uint *)((long)param_1 + 0x64c) = uVar5;
    uVar6 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar5) {
      uVar6 = uVar5;
    }
    *(uint *)(param_1 + 0xca) = uVar6;
    FUN_004624a4(*param_1,0x35,local_64,0,0);
    FUN_004627e4(*param_1,0);
    iVar3 = *(int *)((long)param_1 + 0x64c);
    while (uVar5 = iVar3 + 2, 0xff < uVar5) {
      FUN_0046d2c8(lVar9 + 0xc,
                   "Out of registers when trying to allocate %d registers: exceeded limit %d",2,0xff
                  );
      puVar18 = extraout_x14;
LAB_00473330:
      if (*(char *)((long)puVar18 + 9) == '\0') {
LAB_00473354:
        local_64 = 0xff;
      }
      else {
        local_64 = (uint)(byte)puVar18[1];
      }
      if ((DAT_00882e40 != '\0') && (uVar13 = param_1[400], uVar13 != 0)) {
        puVar18 = (ulong *)param_1[0x191];
        uVar24 = *puVar18;
        if (uVar24 == 0) {
          uVar19 = 0;
          do {
            if (uVar13 - 1 == uVar19) goto LAB_004734bc;
            uVar24 = puVar18[uVar19 + 1];
            uVar19 = uVar19 + 1;
          } while (uVar24 == 0);
        }
        else {
          uVar19 = 0;
        }
        uVar14 = (uVar24 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar24 & 0x5555555555555555) << 1;
        uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
        uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
        uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | uVar19 << 6;
LAB_004733d8:
        do {
          do {
            puVar12 = (undefined8 *)(param_1[0x18e] + uVar14 * 0x10);
            pcVar21 = *(char **)*puVar12;
            sVar8 = strlen(pcVar21);
            iVar3 = FUN_0046187c(*param_1,pcVar21,sVar8);
            if (iVar3 < 0) goto LAB_004738a0;
            uVar23 = *param_1;
            uVar20 = *(undefined1 *)(puVar12 + 1);
            uVar4 = FUN_00464810(pcVar21,sVar8);
            FUN_004624a4(uVar23,0x10,uVar20,local_64,uVar4);
            FUN_004627e4(*param_1,iVar3);
            uVar24 = uVar24 - 1 & uVar24;
            if (uVar24 == 0) {
              uVar15 = uVar19;
              uVar2 = uVar13;
              if (uVar13 <= uVar19 + 1) {
                uVar2 = uVar19 + 1;
              }
              do {
                uVar19 = uVar2;
                uVar1 = uVar15 + 1;
                if (uVar13 <= uVar1) {
                  uVar24 = 0;
                  if (uVar19 == uVar13) goto LAB_004733d4;
                  goto LAB_004733d8;
                }
                uVar24 = puVar18[uVar15 + 1];
                uVar15 = uVar1;
                uVar2 = uVar19;
              } while (uVar24 == 0);
              uVar19 = (uVar24 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar24 & 0x5555555555555555) << 1;
              uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
              uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
              uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
              uVar14 = LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) | uVar1 * 0x40;
              uVar19 = uVar1;
            }
            else {
              uVar14 = (uVar24 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar24 & 0x5555555555555555) << 1;
              uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
              uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
              uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
              uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | uVar19 << 6;
            }
          } while (uVar19 != uVar13);
LAB_004733d4:
        } while (uVar24 != 0);
      }
LAB_004734bc:
      if ((DAT_00883278 != '\0') && (uVar13 = param_1[0x197], uVar13 != 0)) {
        puVar18 = (ulong *)param_1[0x198];
        uVar24 = *puVar18;
        if (uVar24 == 0) {
          uVar19 = 0;
          do {
            if (uVar13 - 1 == uVar19) goto LAB_004736d8;
            uVar24 = puVar18[uVar19 + 1];
            uVar19 = uVar19 + 1;
          } while (uVar24 == 0);
        }
        else {
          uVar19 = 0;
        }
        uVar14 = (uVar24 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar24 & 0x5555555555555555) << 1;
        uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
        uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
        uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | uVar19 << 6;
LAB_00473534:
        do {
          do {
            lVar22 = param_1[0x195];
            uVar23 = *param_1;
            pcVar21 = (char *)**(undefined8 **)(lVar22 + uVar14 * 8);
            sVar8 = strlen(pcVar21);
            iVar3 = FUN_0046187c(uVar23,pcVar21,sVar8);
            puVar12 = *(undefined8 **)(lVar22 + uVar14 * 8);
            if (iVar3 < 0) goto LAB_004738b4;
            if (param_1[0x19] != 0) {
              uVar15 = ((ulong)(uint)((int)puVar12 << 3) + 8 ^ (ulong)puVar12 >> 0x20) *
                       -0x622015f714c7d297;
              uVar15 = ((ulong)puVar12 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
              uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
                       ((ulong)*(byte *)(param_1 + 0x1a) & 0x3f);
              if ((*(ulong *)(param_1[0x17] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f)
                  & 1) != 0) {
                do {
                  puVar17 = (ulong *)(param_1[0x14] + uVar15 * 0x18);
                  if ((undefined8 *)*puVar17 == puVar12) {
                    if (*(char *)((long)puVar17 + 9) != '\0') {
                      uVar20 = (undefined1)puVar17[1];
                      goto LAB_00473634;
                    }
                    break;
                  }
                  uVar15 = uVar15 + 1 & param_1[0x18] - 1;
                } while ((*(ulong *)(param_1[0x17] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >>
                          (uVar15 & 0x3f) & 1) != 0);
              }
            }
            uVar20 = 0xff;
LAB_00473634:
            pcVar21 = (char *)*puVar12;
            uVar23 = *param_1;
            sVar8 = strlen(pcVar21);
            uVar4 = FUN_00464810(pcVar21,sVar8);
            FUN_004624a4(uVar23,0x10,uVar20,local_64,uVar4);
            FUN_004627e4(*param_1,iVar3);
            uVar24 = uVar24 - 1 & uVar24;
            if (uVar24 == 0) {
              uVar15 = uVar19;
              uVar2 = uVar13;
              if (uVar13 <= uVar19 + 1) {
                uVar2 = uVar19 + 1;
              }
              do {
                uVar19 = uVar2;
                uVar1 = uVar15 + 1;
                if (uVar13 <= uVar1) {
                  uVar24 = 0;
                  if (uVar19 == uVar13) goto LAB_00473530;
                  goto LAB_00473534;
                }
                uVar24 = puVar18[uVar15 + 1];
                uVar15 = uVar1;
                uVar2 = uVar19;
              } while (uVar24 == 0);
              uVar19 = (uVar24 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar24 & 0x5555555555555555) << 1;
              uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
              uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
              uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
              uVar14 = LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) | uVar1 * 0x40;
              uVar19 = uVar1;
            }
            else {
              uVar14 = (uVar24 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar24 & 0x5555555555555555) << 1;
              uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
              uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
              uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
              uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | uVar19 << 6;
            }
          } while (uVar19 != uVar13);
LAB_00473530:
        } while (uVar24 != 0);
      }
LAB_004736d8:
      iVar3 = *(int *)((long)param_1 + 0x64c);
    }
    *(uint *)((long)param_1 + 0x64c) = uVar5;
    uVar6 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar5) {
      uVar6 = uVar5;
    }
    *(uint *)(param_1 + 0xca) = uVar6;
    pcVar21 = (char *)FUN_0043d814(param_1[199],"freeze");
    uVar23 = *param_1;
    sVar8 = strlen(pcVar21);
    uVar5 = FUN_0046187c(uVar23,pcVar21,sVar8);
    if (-1 < (int)uVar5) {
      __s = (char *)FUN_0043d814(param_1[199],"table");
      uVar23 = *param_1;
      sVar8 = strlen(__s);
      uVar6 = FUN_0046187c(uVar23,__s,sVar8);
      if (-1 < (int)uVar6) {
        if ((uVar6 | uVar5) < 0x400) {
          uVar7 = FUN_004647ec(uVar6,uVar5);
          uVar13 = FUN_004618fc(*param_1,uVar7);
          if ((uVar13 >> 0xf & 0x1ffff) == 0) {
            FUN_00462648(*param_1,0xc,iVar3,uVar13 & 0xffffffff);
            uVar5 = uVar7;
            goto LAB_00473824;
          }
        }
        uVar23 = *param_1;
        sVar8 = strlen(__s);
        uVar4 = FUN_00464810(__s,sVar8);
        FUN_004624a4(uVar23,7,iVar3,0,uVar4);
        FUN_004627e4(*param_1,uVar6);
        uVar23 = *param_1;
        sVar8 = strlen(pcVar21);
        uVar4 = FUN_00464810(pcVar21,sVar8);
        FUN_004624a4(uVar23,0xf,iVar3,iVar3,uVar4);
LAB_00473824:
        FUN_004627e4(*param_1,uVar5);
        FUN_004624a4(*param_1,6,iVar3 + 1,local_64,0);
        FUN_004624a4(*param_1,0x15,iVar3,2,2);
        FUN_004738e0(param_1,0);
        FUN_004624a4(*param_1,0x16,iVar3,2,0);
        return;
      }
    }
LAB_004738a0:
    FUN_0046d2c8(lVar9 + 0xc,"Exceeded constant limit; simplify the code to compile");
    puVar12 = extraout_x8;
LAB_004738b4:
    FUN_0046d2c8(puVar12 + 1,"Exceeded constant limit; simplify the code to compile");
  }
  auVar25 = FUN_0046d2c8(lVar9 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d",
                         1,0xff);
  uVar13 = auVar25._8_8_;
  puVar12 = auVar25._0_8_;
  uVar24 = (long)(puVar12[0xd1] - puVar12[0xd0]) >> 3;
  if ((uVar13 < uVar24) && (puVar12[0x19] != 0)) {
    bVar16 = false;
    bVar11 = 0xff;
    do {
      uVar14 = *(ulong *)(puVar12[0xd0] + uVar13 * 8);
      uVar19 = ((ulong)(uint)((int)uVar14 << 3) + 8 ^ uVar14 >> 0x20) * -0x622015f714c7d297;
      uVar19 = (uVar14 >> 0x20 ^ uVar19 >> 0x2f ^ uVar19) * -0x622015f714c7d297;
      uVar19 = (uVar19 ^ uVar19 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(puVar12 + 0x1a) & 0x3f);
      uVar15 = *(ulong *)(puVar12[0x17] + (uVar19 >> 3 & 0x1ffffffffffffff8)) >> (uVar19 & 0x3f);
      while ((uVar15 & 1) != 0) {
        puVar18 = (ulong *)(puVar12[0x14] + uVar19 * 0x18);
        if (*puVar18 == uVar14) goto LAB_004739c0;
        uVar19 = uVar19 + 1 & puVar12[0x18] - 1;
        uVar15 = *(ulong *)(puVar12[0x17] + (uVar19 >> 3 & 0x1ffffffffffffff8)) >> (uVar19 & 0x3f);
      }
      puVar18 = (ulong *)0x0;
LAB_004739c0:
      puVar17 = (ulong *)0x0;
      if (puVar18 != (ulong *)0x0) {
        puVar17 = puVar18 + 1;
      }
      bVar10 = bVar11;
      if (*(byte *)((long)puVar17 + 2) != 0) {
        bVar10 = (byte)*puVar17;
        if (bVar11 <= (byte)*puVar17) {
          bVar10 = bVar11;
        }
        bVar16 = true;
      }
      uVar13 = uVar13 + 1;
      bVar11 = bVar10;
    } while (uVar13 != uVar24);
    if (bVar16) {
      FUN_004624a4(*puVar12,0xb,bVar10,0,0);
      return;
    }
  }
  return;
}

