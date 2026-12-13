// function: FUN_00482334
// address: 0x482334
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00482334(undefined8 *param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ulong *puVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 extraout_x0;
  ulong uVar17;
  ulong uVar18;
  char cVar19;
  undefined4 uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  undefined8 *puStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  byte abStack_bc [4];
  long lStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  uVar28 = *(ulong *)(param_2 + 0x20);
  uVar26 = *(ulong *)(param_2 + 0x28);
  uVar13 = *(uint *)(param_2 + 0x1c);
  uVar27 = (ulong)param_3;
  if (param_1[0x2e] == 0) {
    bVar8 = false;
    uVar21 = (ulong)((uVar13 & 0xfffffffe) != 8);
  }
  else {
    uVar21 = ((ulong)(uint)((int)uVar26 << 3) + 8 ^ uVar26 >> 0x20) * -0x622015f714c7d297;
    uVar21 = (uVar26 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
    uVar24 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
    lVar4 = param_1[0x2c];
    uVar23 = param_1[0x2d] - 1;
    lVar22 = param_1[0x29];
    if ((*(ulong *)(lVar4 + (uVar24 >> 3 & 0x1ffffffffffffff8)) >> (uVar24 & 0x3f) & 1) != 0) {
      uVar21 = uVar24;
      do {
        puVar14 = (ulong *)(lVar22 + uVar21 * 0x30);
        if (*puVar14 == uVar26) {
          iVar5 = (int)puVar14[1];
          bVar8 = (uVar13 & 0xfffffffe) != 8;
          uVar21 = (ulong)bVar8;
          if ((!bVar8) && (iVar5 == 0)) goto LAB_00482454;
          uVar17 = uVar28;
          uVar18 = uVar26;
          if (iVar5 != 0) goto LAB_00482500;
          goto LAB_004824cc;
        }
        uVar21 = uVar21 + 1 & uVar23;
      } while ((*(ulong *)(lVar4 + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f) & 1) != 0)
      ;
    }
    if ((uVar13 & 0xfffffffe) == 8) {
LAB_00482454:
      uVar21 = ((ulong)(uint)((int)uVar28 << 3) + 8 ^ uVar28 >> 0x20) * -0x622015f714c7d297;
      uVar21 = (uVar28 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
      uVar24 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
      if ((*(ulong *)(lVar4 + (uVar24 >> 3 & 0x1ffffffffffffff8)) >> (uVar24 & 0x3f) & 1) != 0) {
        uVar21 = uVar24;
        do {
          puVar14 = (ulong *)(lVar22 + uVar21 * 0x30);
          if (*puVar14 == uVar28) {
            uVar21 = 0;
            bVar8 = false;
            uVar17 = uVar26;
            uVar18 = uVar28;
            if ((int)puVar14[1] == 0) goto LAB_00482548;
            goto LAB_00482500;
          }
          uVar21 = uVar21 + 1 & uVar23;
        } while ((*(ulong *)(lVar4 + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f) & 1) !=
                 0);
      }
      uVar21 = 0;
LAB_004824cc:
      bVar8 = false;
    }
    else {
      bVar8 = false;
      uVar21 = 1;
    }
  }
  goto LAB_00482548;
  while( true ) {
    uVar24 = uVar24 + 1 & uVar23;
    uVar17 = uVar28;
    uVar18 = uVar26;
    if ((*(ulong *)(lVar4 + (uVar24 >> 3 & 0x1ffffffffffffff8)) >> (uVar24 & 0x3f) & 1) == 0) break;
LAB_00482500:
    uVar26 = uVar18;
    uVar28 = uVar17;
    puVar14 = (ulong *)(lVar22 + uVar24 * 0x30);
    if (*puVar14 == uVar26) {
      bVar8 = (puVar14[1] & 0xfffffffe) != 4;
      goto LAB_00482548;
    }
  }
  bVar8 = true;
LAB_00482548:
  uVar13 = *(uint *)((long)param_1 + 0x64c);
                    /* try { // try from 0048254c to 004825cb has its CatchHandler @ 004828d4 */
  uVar9 = FUN_0047c4fc(param_1,uVar28);
  uVar23 = (ulong)uVar9;
  if (-1 < (int)uVar9) {
    if ((int)uVar21 == 0 && bVar8) goto LAB_004825dc;
LAB_0048256c:
    iVar5 = *(int *)(param_2 + 0x1c);
    uVar28 = 0;
    if (iVar5 < 0xb) {
      if (iVar5 == 8) {
        bVar8 = (param_3 & 1) == 0;
        uVar10 = 0x1e;
        uVar9 = 0x1b;
      }
      else {
        if (iVar5 != 9) {
          if (iVar5 != 10) goto LAB_004827b0;
          goto LAB_0048272c;
        }
        bVar8 = (param_3 & 1) == 0;
        uVar10 = 0x1b;
        uVar9 = 0x1e;
      }
LAB_004827ac:
      if (bVar8) {
        uVar9 = uVar10;
      }
      uVar28 = (ulong)uVar9;
    }
    else {
      if (iVar5 == 0xb) {
LAB_004826f4:
        bVar8 = (param_3 & 1) == 0;
        uVar10 = 0x1c;
        uVar9 = 0x1f;
        goto LAB_004827ac;
      }
      if (iVar5 == 0xc) {
LAB_0048272c:
        bVar8 = (param_3 & 1) == 0;
        uVar10 = 0x1d;
        uVar9 = 0x20;
        goto LAB_004827ac;
      }
      if (iVar5 == 0xd) goto LAB_004826f4;
    }
LAB_004827b0:
                    /* try { // try from 004827b0 to 004827f7 has its CatchHandler @ 004828bc */
    uVar9 = FUN_0047c4fc(param_1,uVar26);
    uVar27 = (ulong)uVar9;
    if ((int)uVar9 < 0) {
      iVar5 = *(int *)((long)param_1 + 0x64c);
      uVar9 = iVar5 + 1;
      if (0xff < uVar9) goto LAB_0048289c;
      *(uint *)((long)param_1 + 0x64c) = uVar9;
      uVar10 = *(uint *)(param_1 + 0xca);
      if (*(uint *)(param_1 + 0xca) <= uVar9) {
        uVar10 = uVar9;
      }
      *(uint *)(param_1 + 0xca) = uVar10;
      uVar27 = FUN_0047fdcc(param_1,uVar26,iVar5,0xff);
      uVar27 = uVar27 & 0xffffffff;
    }
                    /* try { // try from 00482800 to 0048284f has its CatchHandler @ 004828c4 */
    uVar15 = FUN_00462ae4(*param_1);
    if ((*(uint *)(param_2 + 0x1c) & 0xfffffffe) == 0xc) {
      FUN_00462648(*param_1,uVar28,uVar27,0);
      uVar27 = uVar23;
    }
    else {
      FUN_00462648(*param_1,uVar28,uVar23,0);
    }
    FUN_004627e4(*param_1,(uint)uVar27 & 0xff);
LAB_00482850:
    *(uint *)((long)param_1 + 0x64c) = uVar13;
    return uVar15;
  }
  iVar5 = *(int *)((long)param_1 + 0x64c);
  uVar9 = iVar5 + 1;
  if (uVar9 < 0x100) {
    *(uint *)((long)param_1 + 0x64c) = uVar9;
    uVar10 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar9) {
      uVar10 = uVar9;
    }
    *(uint *)(param_1 + 0xca) = uVar10;
    uVar23 = FUN_0047fdcc(param_1,uVar28,iVar5,0xff);
    uVar23 = uVar23 & 0xffffffff;
    if ((int)uVar21 != 0 || !bVar8) goto LAB_0048256c;
LAB_004825dc:
    if (param_1[0x2e] != 0) {
      uVar21 = ((ulong)(uint)((int)uVar26 << 3) + 8 ^ uVar26 >> 0x20) * -0x622015f714c7d297;
      uVar21 = (uVar26 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
      uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
      if ((*(ulong *)(param_1[0x2c] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f) & 1) !=
          0) {
        do {
          puVar14 = (ulong *)(param_1[0x29] + uVar21 * 0x30);
          if (*puVar14 == uVar26) goto LAB_0048268c;
          uVar21 = uVar21 + 1 & param_1[0x2d] - 1;
        } while ((*(ulong *)(param_1[0x2c] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f)
                 & 1) != 0);
      }
    }
    puVar14 = (ulong *)0x0;
LAB_0048268c:
    puVar2 = (ulong *)0x0;
    if (puVar14 != (ulong *)0x0) {
      puVar2 = puVar14 + 1;
    }
    iVar5 = (int)*puVar2;
    uVar9 = 0x80000000;
    if (((*(int *)(param_2 + 0x1c) != 9 ^ param_3) & 1) == 0) {
      uVar9 = 0;
    }
    uVar21 = (ulong)uVar9;
    if (iVar5 < 3) {
      if (iVar5 == 1) {
        uVar10 = 0;
        uVar28 = 0x4d;
      }
      else {
        if (iVar5 != 2) goto LAB_0048288c;
        uVar10 = (uint)(byte)puVar2[1];
        uVar28 = 0x4e;
      }
    }
    else {
      if (iVar5 == 3) {
        uVar10 = FUN_00473e7c(param_1,uVar26);
        uVar28 = 0x4f;
      }
      else {
        if (iVar5 != 6) goto LAB_0048288c;
                    /* try { // try from 00482714 to 00482753 has its CatchHandler @ 004828b4 */
        uVar10 = FUN_00473e7c(param_1,uVar26);
        uVar28 = 0x50;
      }
      uVar27 = (ulong)uVar10;
      if ((int)uVar10 < 0) goto LAB_0048288c;
    }
                    /* try { // try from 00482764 to 0048278b has its CatchHandler @ 004828cc */
    uVar15 = FUN_00462ae4(*param_1);
    FUN_00462648(*param_1,uVar28,uVar23,0);
    FUN_004627e4(*param_1,uVar10 | uVar9);
    goto LAB_00482850;
  }
                    /* try { // try from 00482874 to 0048288b has its CatchHandler @ 004828d4 */
  FUN_0046d2c8(uVar28 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0048288c:
                    /* try { // try from 0048288c to 0048289b has its CatchHandler @ 004828b4 */
  FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
LAB_0048289c:
                    /* try { // try from 0048289c to 004828b3 has its CatchHandler @ 004828bc */
  uVar17 = 1;
  uVar18 = 0xff;
  FUN_0046d2c8(uVar26 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d");
                    /* catch() { ... } // from try @ 00482714 with catch @ 004828b4
                       catch() { ... } // from try @ 0048288c with catch @ 004828b4 */
  *(uint *)((long)param_1 + 0x64c) = uVar13;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004827b0 with catch @ 004828bc
                       catch() { ... } // from try @ 0048289c with catch @ 004828bc */
  *(uint *)((long)param_1 + 0x64c) = uVar13;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00482800 with catch @ 004828c4 */
  *(uint *)((long)param_1 + 0x64c) = uVar13;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00482764 with catch @ 004828cc */
  *(uint *)((long)param_1 + 0x64c) = uVar13;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0048254c with catch @ 004828d4
                       catch() { ... } // from try @ 00482874 with catch @ 004828d4 */
  *(uint *)((long)param_1 + 0x64c) = uVar13;
  auVar29 = FUN_0085cbfc();
  lVar22 = auVar29._8_8_;
  puVar16 = auVar29._0_8_;
  pcStack_a8 = FUN_004828dc;
  lVar4 = tpidr_el0;
  lStack_b8 = *(long *)(lVar4 + 0x28);
  uVar25 = uVar17 & 0xffffffff;
  iVar5 = *(int *)(lVar22 + 0x1c);
  uVar6 = *(undefined4 *)((long)puVar16 + 0x64c);
  uVar24 = *(ulong *)(lVar22 + 0x20);
  uStack_a0 = uVar21;
  uStack_98 = (ulong)uVar13;
  uStack_90 = uVar28;
  uStack_88 = uVar23;
  uStack_80 = uVar27;
  uStack_78 = uVar26;
  lStack_70 = param_2;
  uStack_68 = param_1;
  if (puVar16[0x2e] != 0) {
    uVar28 = ((ulong)(uint)((int)uVar24 << 3) + 8 ^ uVar24 >> 0x20) * -0x622015f714c7d297;
    uVar28 = (uVar24 >> 0x20 ^ uVar28 >> 0x2f ^ uVar28) * -0x622015f714c7d297;
    uVar28 = (uVar28 ^ uVar28 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puVar16 + 0x2f) & 0x3f);
    if ((*(ulong *)(puVar16[0x2c] + (uVar28 >> 3 & 0x1ffffffffffffff8)) >> (uVar28 & 0x3f) & 1) != 0
       ) {
      do {
        puVar14 = (ulong *)(puVar16[0x29] + uVar28 * 0x30);
        if (*puVar14 == uVar24) {
          iVar11 = (int)puVar14[1];
          if (iVar11 != 0) {
            if (iVar11 == 1) {
              cVar19 = '\0';
            }
            else if (iVar11 == 2) {
              cVar19 = (char)puVar14[2];
            }
            else {
              cVar19 = '\x01';
            }
            lVar3 = 0x20;
            if ((iVar5 == 0xe) == (bool)cVar19) {
              lVar3 = 0x28;
            }
            puStack_b0 = abStack_bc + 0x5c;
            uVar15 = FUN_0047b688(puVar16,*(undefined8 *)(lVar22 + lVar3),uVar25,(uint)uVar18 & 1);
            goto LAB_00482c18;
          }
          break;
        }
        uVar28 = uVar28 + 1 & puVar16[0x2d] - 1;
      } while ((*(ulong *)(puVar16[0x2c] + (uVar28 >> 3 & 0x1ffffffffffffff8)) >> (uVar28 & 0x3f) &
               1) != 0);
    }
  }
  puStack_b0 = abStack_bc + 0x5c;
  uVar28 = FUN_00482d5c(puVar16);
  if ((uVar28 & 1) == 0) {
    iVar11 = FUN_0047c4fc(puVar16,*(undefined8 *)(lVar22 + 0x28));
    if (iVar11 < 0) {
      uVar13 = FUN_00473e7c(puVar16,*(undefined8 *)(lVar22 + 0x28));
      if (0xff < uVar13) goto LAB_004829fc;
      lVar22 = *(long *)(lVar22 + 0x20);
      iVar11 = FUN_0047c4fc(puVar16,lVar22);
      if (iVar11 < 0) {
        iVar11 = *(int *)((long)puVar16 + 0x64c);
        uVar9 = iVar11 + 1;
        if (0xff < uVar9) goto LAB_00482cb8;
        *(uint *)((long)puVar16 + 0x64c) = uVar9;
        uVar10 = *(uint *)(puVar16 + 0xca);
        if (*(uint *)(puVar16 + 0xca) <= uVar9) {
          uVar10 = uVar9;
        }
        *(uint *)(puVar16 + 0xca) = uVar10;
        iVar11 = FUN_0047fdcc(puVar16,lVar22,iVar11,0xff);
      }
      uVar20 = 0x2f;
      if (iVar5 != 0xe) {
        uVar20 = 0x30;
      }
      uVar15 = FUN_004624a4(*puVar16,uVar20,uVar25,iVar11,uVar13);
    }
    else {
      lVar22 = *(long *)(lVar22 + 0x20);
      iVar12 = FUN_0047c4fc(puVar16,lVar22);
      if (iVar12 < 0) {
        iVar12 = *(int *)((long)puVar16 + 0x64c);
        uVar13 = iVar12 + 1;
        if (0xff < uVar13) goto LAB_00482c90;
        *(uint *)((long)puVar16 + 0x64c) = uVar13;
        uVar9 = *(uint *)(puVar16 + 0xca);
        if (*(uint *)(puVar16 + 0xca) <= uVar13) {
          uVar9 = uVar13;
        }
        *(uint *)(puVar16 + 0xca) = uVar9;
        iVar12 = FUN_0047fdcc(puVar16,lVar22,iVar12,0xff);
      }
      uVar20 = 0x2d;
      if (iVar5 != 0xe) {
        uVar20 = 0x2e;
      }
      uVar15 = FUN_004624a4(*puVar16,uVar20,uVar25,iVar12,iVar11);
    }
  }
  else {
LAB_004829fc:
    uVar28 = uVar25;
    if ((uVar18 & 1) == 0) {
      uVar28 = (ulong)*(uint *)((long)puVar16 + 0x64c);
      uVar13 = *(uint *)((long)puVar16 + 0x64c) + 1;
      if (0xff < uVar13) {
LAB_00482c68:
        if (*(long *)(lVar4 + 0x28) != lStack_b8) goto LAB_00482d58;
        FUN_0046d2c8(lVar22 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                     0xff);
LAB_00482c90:
        if (*(long *)(lVar4 + 0x28) != lStack_b8) goto LAB_00482d58;
        FUN_0046d2c8(lVar22 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                     0xff);
LAB_00482cb8:
        if (*(long *)(lVar4 + 0x28) == lStack_b8) {
          uVar15 = FUN_0046d2c8(lVar22 + 0xc,
                                "Out of registers when trying to allocate %d registers: exceeded limit %d"
                                ,1,0xff);
          *(undefined4 *)((long)puVar16 + 0x64c) = uVar6;
          if (*(long *)(lVar4 + 0x28) == lStack_b8) {
            FUN_0085cbfc(uVar15);
          }
        }
        goto LAB_00482d58;
      }
      *(uint *)((long)puVar16 + 0x64c) = uVar13;
      uVar9 = *(uint *)(puVar16 + 0xca);
      if (*(uint *)(puVar16 + 0xca) <= uVar13) {
        uVar9 = uVar13;
      }
      *(uint *)(puVar16 + 0xca) = uVar9;
    }
    abStack_bc[0] = (byte)uVar28;
    puStack_d8 = (undefined8 *)0x0;
    puStack_d0 = (undefined8 *)0x0;
    uStack_c8 = 0;
    FUN_0047aeb4(puVar16,*(undefined8 *)(lVar22 + 0x20),abStack_bc,&puStack_d8,iVar5 != 0xe);
    FUN_0047b688(puVar16,*(undefined8 *)(lVar22 + 0x28),abStack_bc[0],1);
    uVar15 = FUN_00462ae4(*puVar16);
    puVar7 = puStack_d0;
    for (puVar1 = puStack_d8; puVar1 != puVar7; puVar1 = puVar1 + 1) {
      uVar28 = FUN_00462af4(*puVar16,*puVar1,uVar15);
      if ((uVar28 & 1) == 0) {
        if (*(long *)(lVar4 + 0x28) != lStack_b8) goto LAB_00482d58;
        FUN_0046d2c8(lVar22 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
        goto LAB_00482c68;
      }
    }
    if ((uint)abStack_bc[0] != ((uint)uVar17 & 0xff)) {
      FUN_004624a4(*puVar16,6,uVar25,abStack_bc[0],0);
    }
    uVar15 = 0;
    if (puStack_d8 != (undefined8 *)0x0) {
      puStack_d0 = puStack_d8;
      free(puStack_d8);
      uVar15 = extraout_x0;
    }
  }
LAB_00482c18:
  *(undefined4 *)((long)puVar16 + 0x64c) = uVar6;
  if (*(long *)(lVar4 + 0x28) == lStack_b8) {
    return uVar15;
  }
LAB_00482d58:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

