// function: FUN_004821e8
// address: 0x4821e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_004821e8(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  void *pvVar1;
  ulong *puVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 *extraout_x0;
  ulong *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 *extraout_x0_00;
  char cVar16;
  undefined4 uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  void *__src;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  void *unaff_x22;
  ulong uVar27;
  void *unaff_x23;
  ulong uVar28;
  long *plVar29;
  long lVar30;
  undefined8 *puVar31;
  long lVar32;
  undefined1 auVar33 [16];
  undefined8 *puStack_138;
  undefined8 *puStack_130;
  undefined8 uStack_128;
  byte abStack_11c [4];
  long lStack_118;
  undefined1 *puStack_110;
  code *pcStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  ulong uStack_d8;
  long lStack_d0;
  undefined8 *puStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  long lStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  void *pvStack_88;
  void *pvStack_80;
  size_t sStack_78;
  void *pvStack_70;
  undefined8 uStack_68;
  
  plVar29 = (long *)(param_1[1] + -8);
  lVar32 = *plVar29;
  uVar28 = (ulong)*(uint *)(lVar32 + 8);
  puVar12 = param_1;
  if (lVar32 != 0 && *(uint *)(lVar32 + 8) == DAT_00880de8) {
    while (*(int *)(lVar32 + 0x1c) == 7) {
      *plVar29 = *(long *)(lVar32 + 0x20);
      puVar14 = (undefined8 *)param_1[1];
      if (puVar14 < (undefined8 *)param_1[2]) {
        puVar31 = puVar14 + 1;
        *puVar14 = *(undefined8 *)(lVar32 + 0x28);
        uVar24 = param_3;
      }
      else {
        __src = (void *)*param_1;
        uVar24 = (long)puVar14 - (long)__src;
        lVar30 = (long)uVar24 >> 3;
        pvVar1 = (void *)(lVar30 + 1);
        if ((ulong)pvVar1 >> 0x3d != 0) {
          FUN_0045c5d0(param_1);
LAB_00482330:
          auVar33 = FUN_00266a44();
          lVar32 = auVar33._8_8_;
          puVar12 = auVar33._0_8_;
          pcStack_b8 = FUN_00482334;
          uStack_a0 = 0x1fffffffffffffff;
          uStack_98 = 0x7ffffffffffffff8;
          uVar18 = *(ulong *)(lVar32 + 0x20);
          uVar25 = *(ulong *)(lVar32 + 0x28);
          uVar11 = *(uint *)(lVar32 + 0x1c);
          uVar27 = param_3 & 0xffffffff;
          if (puVar12[0x2e] == 0) {
            bVar6 = false;
            uVar19 = (ulong)((uVar11 & 0xfffffffe) != 8);
            goto LAB_00482548;
          }
          uVar19 = ((ulong)(uint)((int)uVar25 << 3) + 8 ^ uVar25 >> 0x20) * -0x622015f714c7d297;
          uVar19 = (uVar25 >> 0x20 ^ uVar19 >> 0x2f ^ uVar19) * -0x622015f714c7d297;
          uVar22 = (uVar19 ^ uVar19 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(puVar12 + 0x2f) & 0x3f);
          lVar26 = puVar12[0x2c];
          uVar21 = puVar12[0x2d] - 1;
          lVar20 = puVar12[0x29];
          if ((*(ulong *)(lVar26 + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f) & 1) == 0)
          goto LAB_00482410;
          uVar19 = uVar22;
          goto LAB_004823e4;
        }
        uVar18 = (long)param_1[2] - (long)__src;
        unaff_x23 = (void *)((long)uVar18 >> 2);
        if (unaff_x23 <= pvVar1) {
          unaff_x23 = pvVar1;
        }
        if (0x7ffffffffffffff7 < uVar18) {
          unaff_x23 = (void *)0x1fffffffffffffff;
        }
        if (unaff_x23 == (void *)0x0) {
          unaff_x22 = (void *)0x0;
        }
        else {
          if ((ulong)unaff_x23 >> 0x3d != 0) goto LAB_00482330;
          unaff_x22 = (void *)FUN_00860984((long)unaff_x23 << 3);
        }
        puVar12 = (undefined8 *)((long)unaff_x22 + lVar30 * 8);
        unaff_x23 = (void *)((long)unaff_x22 + (long)unaff_x23 * 8);
        puVar31 = puVar12 + 1;
        *puVar12 = *(undefined8 *)(lVar32 + 0x28);
        puVar12 = memcpy(unaff_x22,__src,uVar24);
        *param_1 = unaff_x22;
        param_1[1] = puVar31;
        param_1[2] = unaff_x23;
        if (__src != (void *)0x0) {
          free(__src);
          uVar28 = (ulong)DAT_00880de8;
          puVar12 = extraout_x0;
        }
      }
      param_1[1] = puVar31;
      plVar29 = puVar31 + -1;
      lVar32 = *plVar29;
      if (lVar32 == 0) {
        return puVar12;
      }
      param_3 = uVar24;
      if (*(int *)(lVar32 + 8) != (int)uVar28) {
        return puVar12;
      }
    }
  }
  return puVar12;
  while (uVar19 = uVar19 + 1 & uVar21,
        (*(ulong *)(lVar26 + (uVar19 >> 3 & 0x1ffffffffffffff8)) >> (uVar19 & 0x3f) & 1) != 0) {
LAB_004823e4:
    puVar13 = (ulong *)(lVar20 + uVar19 * 0x30);
    if (*puVar13 == uVar25) {
      iVar3 = (int)puVar13[1];
      bVar6 = (uVar11 & 0xfffffffe) != 8;
      uVar19 = (ulong)bVar6;
      if ((!bVar6) && (iVar3 == 0)) goto LAB_00482454;
      uVar23 = uVar18;
      uVar5 = uVar25;
      if (iVar3 == 0) goto LAB_004824cc;
      goto LAB_00482500;
    }
  }
LAB_00482410:
  if ((uVar11 & 0xfffffffe) == 8) {
LAB_00482454:
    uVar19 = ((ulong)(uint)((int)uVar18 << 3) + 8 ^ uVar18 >> 0x20) * -0x622015f714c7d297;
    uVar19 = (uVar18 >> 0x20 ^ uVar19 >> 0x2f ^ uVar19) * -0x622015f714c7d297;
    uVar22 = (uVar19 ^ uVar19 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puVar12 + 0x2f) & 0x3f);
    if ((*(ulong *)(lVar26 + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f) & 1) != 0) {
      uVar19 = uVar22;
      do {
        puVar13 = (ulong *)(lVar20 + uVar19 * 0x30);
        if (*puVar13 == uVar18) {
          uVar19 = 0;
          bVar6 = false;
          uVar23 = uVar25;
          uVar5 = uVar18;
          if ((int)puVar13[1] != 0) goto LAB_00482500;
          goto LAB_00482548;
        }
        uVar19 = uVar19 + 1 & uVar21;
      } while ((*(ulong *)(lVar26 + (uVar19 >> 3 & 0x1ffffffffffffff8)) >> (uVar19 & 0x3f) & 1) != 0
              );
    }
    uVar19 = 0;
LAB_004824cc:
    bVar6 = false;
  }
  else {
    bVar6 = false;
    uVar19 = 1;
  }
  goto LAB_00482548;
  while( true ) {
    uVar22 = uVar22 + 1 & uVar21;
    uVar23 = uVar18;
    uVar5 = uVar25;
    if ((*(ulong *)(lVar26 + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f) & 1) == 0)
    break;
LAB_00482500:
    uVar25 = uVar5;
    uVar18 = uVar23;
    puVar13 = (ulong *)(lVar20 + uVar22 * 0x30);
    if (*puVar13 == uVar25) {
      bVar6 = (puVar13[1] & 0xfffffffe) != 4;
      goto LAB_00482548;
    }
  }
  bVar6 = true;
LAB_00482548:
  uVar11 = *(uint *)((long)puVar12 + 0x64c);
  puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
  lStack_b0 = lVar30;
  uStack_90 = uVar28;
  pvStack_88 = unaff_x23;
  pvStack_80 = unaff_x22;
  sStack_78 = uVar24;
  pvStack_70 = __src;
  uStack_68 = param_1;
  uVar7 = FUN_0047c4fc(puVar12,uVar18);
  uVar28 = (ulong)uVar7;
  if (-1 < (int)uVar7) {
    if ((int)uVar19 == 0 && bVar6) goto LAB_004825dc;
LAB_0048256c:
    iVar3 = *(int *)(lVar32 + 0x1c);
    uVar18 = 0;
    if (iVar3 < 0xb) {
      if (iVar3 == 8) {
        bVar6 = (param_3 & 1) == 0;
        uVar8 = 0x1e;
        uVar7 = 0x1b;
      }
      else {
        if (iVar3 != 9) {
          if (iVar3 != 10) goto LAB_004827b0;
          goto LAB_0048272c;
        }
        bVar6 = (param_3 & 1) == 0;
        uVar8 = 0x1b;
        uVar7 = 0x1e;
      }
LAB_004827ac:
      if (bVar6) {
        uVar7 = uVar8;
      }
      uVar18 = (ulong)uVar7;
    }
    else {
      if (iVar3 == 0xb) {
LAB_004826f4:
        bVar6 = (param_3 & 1) == 0;
        uVar8 = 0x1c;
        uVar7 = 0x1f;
        goto LAB_004827ac;
      }
      if (iVar3 == 0xc) {
LAB_0048272c:
        bVar6 = (param_3 & 1) == 0;
        uVar8 = 0x1d;
        uVar7 = 0x20;
        goto LAB_004827ac;
      }
      if (iVar3 == 0xd) goto LAB_004826f4;
    }
LAB_004827b0:
    uVar7 = FUN_0047c4fc(puVar12,uVar25);
    uVar27 = (ulong)uVar7;
    if ((int)uVar7 < 0) {
      iVar3 = *(int *)((long)puVar12 + 0x64c);
      uVar7 = iVar3 + 1;
      if (0xff < uVar7) goto LAB_0048289c;
      *(uint *)((long)puVar12 + 0x64c) = uVar7;
      uVar8 = *(uint *)(puVar12 + 0xca);
      if (*(uint *)(puVar12 + 0xca) <= uVar7) {
        uVar8 = uVar7;
      }
      *(uint *)(puVar12 + 0xca) = uVar8;
      uVar27 = FUN_0047fdcc(puVar12,uVar25,iVar3,0xff);
      uVar27 = uVar27 & 0xffffffff;
    }
    puVar14 = (undefined8 *)FUN_00462ae4(*puVar12);
    if ((*(uint *)(lVar32 + 0x1c) & 0xfffffffe) == 0xc) {
      FUN_00462648(*puVar12,uVar18,uVar27,0);
      uVar27 = uVar28;
    }
    else {
      FUN_00462648(*puVar12,uVar18,uVar28,0);
    }
    FUN_004627e4(*puVar12,(uint)uVar27 & 0xff);
LAB_00482850:
    *(uint *)((long)puVar12 + 0x64c) = uVar11;
    return puVar14;
  }
  iVar3 = *(int *)((long)puVar12 + 0x64c);
  uVar7 = iVar3 + 1;
  if (uVar7 < 0x100) {
    *(uint *)((long)puVar12 + 0x64c) = uVar7;
    uVar8 = *(uint *)(puVar12 + 0xca);
    if (*(uint *)(puVar12 + 0xca) <= uVar7) {
      uVar8 = uVar7;
    }
    *(uint *)(puVar12 + 0xca) = uVar8;
    uVar28 = FUN_0047fdcc(puVar12,uVar18,iVar3,0xff);
    uVar28 = uVar28 & 0xffffffff;
    if ((int)uVar19 != 0 || !bVar6) goto LAB_0048256c;
LAB_004825dc:
    if (puVar12[0x2e] != 0) {
      uVar24 = ((ulong)(uint)((int)uVar25 << 3) + 8 ^ uVar25 >> 0x20) * -0x622015f714c7d297;
      uVar24 = (uVar25 >> 0x20 ^ uVar24 >> 0x2f ^ uVar24) * -0x622015f714c7d297;
      uVar24 = (uVar24 ^ uVar24 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(puVar12 + 0x2f) & 0x3f);
      if ((*(ulong *)(puVar12[0x2c] + (uVar24 >> 3 & 0x1ffffffffffffff8)) >> (uVar24 & 0x3f) & 1) !=
          0) {
        do {
          puVar13 = (ulong *)(puVar12[0x29] + uVar24 * 0x30);
          if (*puVar13 == uVar25) goto LAB_0048268c;
          uVar24 = uVar24 + 1 & puVar12[0x2d] - 1;
        } while ((*(ulong *)(puVar12[0x2c] + (uVar24 >> 3 & 0x1ffffffffffffff8)) >> (uVar24 & 0x3f)
                 & 1) != 0);
      }
    }
    puVar13 = (ulong *)0x0;
LAB_0048268c:
    puVar2 = (ulong *)0x0;
    if (puVar13 != (ulong *)0x0) {
      puVar2 = puVar13 + 1;
    }
    iVar3 = (int)*puVar2;
    uVar7 = 0x80000000;
    if ((((uint)(*(int *)(lVar32 + 0x1c) != 9) ^ (uint)param_3) & 1) == 0) {
      uVar7 = 0;
    }
    uVar19 = (ulong)uVar7;
    if (iVar3 < 3) {
      if (iVar3 == 1) {
        uVar8 = 0;
        uVar18 = 0x4d;
      }
      else {
        if (iVar3 != 2) goto LAB_0048288c;
        uVar8 = (uint)(byte)puVar2[1];
        uVar18 = 0x4e;
      }
    }
    else {
      if (iVar3 == 3) {
        uVar8 = FUN_00473e7c(puVar12,uVar25);
        uVar18 = 0x4f;
      }
      else {
        if (iVar3 != 6) goto LAB_0048288c;
        uVar8 = FUN_00473e7c(puVar12,uVar25);
        uVar18 = 0x50;
      }
      uVar27 = (ulong)uVar8;
      if ((int)uVar8 < 0) goto LAB_0048288c;
    }
    puVar14 = (undefined8 *)FUN_00462ae4(*puVar12);
    FUN_00462648(*puVar12,uVar18,uVar28,0);
    FUN_004627e4(*puVar12,uVar8 | uVar7);
    goto LAB_00482850;
  }
  FUN_0046d2c8(uVar18 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0048288c:
  FUN_0046d2c8(lVar32 + 0xc,"Exceeded constant limit; simplify the code to compile");
LAB_0048289c:
  uVar21 = 1;
  uVar22 = 0xff;
  FUN_0046d2c8(uVar25 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d");
  *(uint *)((long)puVar12 + 0x64c) = uVar11;
  FUN_0085cbfc();
  *(uint *)((long)puVar12 + 0x64c) = uVar11;
  FUN_0085cbfc();
  *(uint *)((long)puVar12 + 0x64c) = uVar11;
  FUN_0085cbfc();
  *(uint *)((long)puVar12 + 0x64c) = uVar11;
  FUN_0085cbfc();
  *(uint *)((long)puVar12 + 0x64c) = uVar11;
  auVar33 = FUN_0085cbfc();
  lVar26 = auVar33._8_8_;
  puVar14 = auVar33._0_8_;
  pcStack_108 = FUN_004828dc;
  lVar30 = tpidr_el0;
  lStack_118 = *(long *)(lVar30 + 0x28);
  uVar23 = uVar21 & 0xffffffff;
  iVar3 = *(int *)(lVar26 + 0x1c);
  uVar4 = *(undefined4 *)((long)puVar14 + 0x64c);
  uVar24 = *(ulong *)(lVar26 + 0x20);
  uStack_100 = uVar19;
  uStack_f8 = (ulong)uVar11;
  uStack_f0 = uVar18;
  uStack_e8 = uVar28;
  uStack_e0 = uVar27;
  uStack_d8 = uVar25;
  lStack_d0 = lVar32;
  puStack_c8 = puVar12;
  if (puVar14[0x2e] != 0) {
    uVar28 = ((ulong)(uint)((int)uVar24 << 3) + 8 ^ uVar24 >> 0x20) * -0x622015f714c7d297;
    uVar28 = (uVar24 >> 0x20 ^ uVar28 >> 0x2f ^ uVar28) * -0x622015f714c7d297;
    uVar28 = (uVar28 ^ uVar28 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puVar14 + 0x2f) & 0x3f);
    if ((*(ulong *)(puVar14[0x2c] + (uVar28 >> 3 & 0x1ffffffffffffff8)) >> (uVar28 & 0x3f) & 1) != 0
       ) {
      do {
        puVar13 = (ulong *)(puVar14[0x29] + uVar28 * 0x30);
        if (*puVar13 == uVar24) {
          iVar9 = (int)puVar13[1];
          if (iVar9 != 0) {
            if (iVar9 == 1) {
              cVar16 = '\0';
            }
            else if (iVar9 == 2) {
              cVar16 = (char)puVar13[2];
            }
            else {
              cVar16 = '\x01';
            }
            lVar32 = 0x20;
            if ((iVar3 == 0xe) == (bool)cVar16) {
              lVar32 = 0x28;
            }
            puStack_110 = (undefined1 *)&puStack_c0;
            puVar12 = (undefined8 *)
                      FUN_0047b688(puVar14,*(undefined8 *)(lVar26 + lVar32),uVar23,(uint)uVar22 & 1)
            ;
            goto LAB_00482c18;
          }
          break;
        }
        uVar28 = uVar28 + 1 & puVar14[0x2d] - 1;
      } while ((*(ulong *)(puVar14[0x2c] + (uVar28 >> 3 & 0x1ffffffffffffff8)) >> (uVar28 & 0x3f) &
               1) != 0);
    }
  }
  puStack_110 = (undefined1 *)&puStack_c0;
  uVar28 = FUN_00482d5c(puVar14);
  if ((uVar28 & 1) == 0) {
    iVar9 = FUN_0047c4fc(puVar14,*(undefined8 *)(lVar26 + 0x28));
    if (iVar9 < 0) {
      uVar11 = FUN_00473e7c(puVar14,*(undefined8 *)(lVar26 + 0x28));
      if (0xff < uVar11) goto LAB_004829fc;
      lVar26 = *(long *)(lVar26 + 0x20);
      iVar9 = FUN_0047c4fc(puVar14,lVar26);
      if (iVar9 < 0) {
        iVar9 = *(int *)((long)puVar14 + 0x64c);
        uVar7 = iVar9 + 1;
        if (0xff < uVar7) goto LAB_00482cb8;
        *(uint *)((long)puVar14 + 0x64c) = uVar7;
        uVar8 = *(uint *)(puVar14 + 0xca);
        if (*(uint *)(puVar14 + 0xca) <= uVar7) {
          uVar8 = uVar7;
        }
        *(uint *)(puVar14 + 0xca) = uVar8;
        iVar9 = FUN_0047fdcc(puVar14,lVar26,iVar9,0xff);
      }
      uVar17 = 0x2f;
      if (iVar3 != 0xe) {
        uVar17 = 0x30;
      }
      puVar12 = (undefined8 *)FUN_004624a4(*puVar14,uVar17,uVar23,iVar9,uVar11);
    }
    else {
      lVar26 = *(long *)(lVar26 + 0x20);
      iVar10 = FUN_0047c4fc(puVar14,lVar26);
      if (iVar10 < 0) {
        iVar10 = *(int *)((long)puVar14 + 0x64c);
        uVar11 = iVar10 + 1;
        if (0xff < uVar11) goto LAB_00482c90;
        *(uint *)((long)puVar14 + 0x64c) = uVar11;
        uVar7 = *(uint *)(puVar14 + 0xca);
        if (*(uint *)(puVar14 + 0xca) <= uVar11) {
          uVar7 = uVar11;
        }
        *(uint *)(puVar14 + 0xca) = uVar7;
        iVar10 = FUN_0047fdcc(puVar14,lVar26,iVar10,0xff);
      }
      uVar17 = 0x2d;
      if (iVar3 != 0xe) {
        uVar17 = 0x2e;
      }
      puVar12 = (undefined8 *)FUN_004624a4(*puVar14,uVar17,uVar23,iVar10,iVar9);
    }
  }
  else {
LAB_004829fc:
    uVar28 = uVar23;
    if ((uVar22 & 1) == 0) {
      uVar28 = (ulong)*(uint *)((long)puVar14 + 0x64c);
      uVar11 = *(uint *)((long)puVar14 + 0x64c) + 1;
      if (0xff < uVar11) {
LAB_00482c68:
        if (*(long *)(lVar30 + 0x28) != lStack_118) goto LAB_00482d58;
        FUN_0046d2c8(lVar26 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                     0xff);
LAB_00482c90:
        if (*(long *)(lVar30 + 0x28) != lStack_118) goto LAB_00482d58;
        FUN_0046d2c8(lVar26 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                     0xff);
LAB_00482cb8:
        if (*(long *)(lVar30 + 0x28) == lStack_118) {
          uVar15 = FUN_0046d2c8(lVar26 + 0xc,
                                "Out of registers when trying to allocate %d registers: exceeded limit %d"
                                ,1,0xff);
          *(undefined4 *)((long)puVar14 + 0x64c) = uVar4;
          if (*(long *)(lVar30 + 0x28) == lStack_118) {
            FUN_0085cbfc(uVar15);
          }
        }
        goto LAB_00482d58;
      }
      *(uint *)((long)puVar14 + 0x64c) = uVar11;
      uVar7 = *(uint *)(puVar14 + 0xca);
      if (*(uint *)(puVar14 + 0xca) <= uVar11) {
        uVar7 = uVar11;
      }
      *(uint *)(puVar14 + 0xca) = uVar7;
    }
    abStack_11c[0] = (byte)uVar28;
    puStack_138 = (undefined8 *)0x0;
    puStack_130 = (undefined8 *)0x0;
    uStack_128 = 0;
    FUN_0047aeb4(puVar14,*(undefined8 *)(lVar26 + 0x20),abStack_11c,&puStack_138,iVar3 != 0xe);
    FUN_0047b688(puVar14,*(undefined8 *)(lVar26 + 0x28),abStack_11c[0],1);
    uVar15 = FUN_00462ae4(*puVar14);
    puVar31 = puStack_130;
    for (puVar12 = puStack_138; puVar12 != puVar31; puVar12 = puVar12 + 1) {
      uVar28 = FUN_00462af4(*puVar14,*puVar12,uVar15);
      if ((uVar28 & 1) == 0) {
        if (*(long *)(lVar30 + 0x28) != lStack_118) goto LAB_00482d58;
        FUN_0046d2c8(lVar26 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
        goto LAB_00482c68;
      }
    }
    if ((uint)abStack_11c[0] != ((uint)uVar21 & 0xff)) {
      FUN_004624a4(*puVar14,6,uVar23,abStack_11c[0],0);
    }
    puVar12 = (undefined8 *)0x0;
    if (puStack_138 != (undefined8 *)0x0) {
      puStack_130 = puStack_138;
      free(puStack_138);
      puVar12 = extraout_x0_00;
    }
  }
LAB_00482c18:
  *(undefined4 *)((long)puVar14 + 0x64c) = uVar4;
  if (*(long *)(lVar30 + 0x28) == lStack_118) {
    return puVar12;
  }
LAB_00482d58:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

