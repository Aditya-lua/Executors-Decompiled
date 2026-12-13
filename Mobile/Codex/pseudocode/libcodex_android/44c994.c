// function: FUN_0044c994
// address: 0x44c994
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044c994(long *param_1,undefined8 *param_2,ulong param_3,long *param_4,long param_5,
                 undefined8 *param_6,uint param_7)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 *extraout_x8;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  void *__src;
  size_t __n;
  long lVar12;
  undefined8 *puVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  long *plStack_108;
  long lStack_100;
  ulong uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long lStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  puVar11 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)puVar11[1];
  if (puVar8 < (undefined8 *)puVar11[2]) {
    uVar16 = param_2[2];
    uVar15 = param_2[5];
    uVar5 = param_2[4];
    puVar13 = puVar8 + 6;
    uVar18 = param_2[1];
    uVar17 = *param_2;
    puVar8[3] = param_2[3];
    puVar8[2] = uVar16;
    puVar8[5] = uVar15;
    puVar8[4] = uVar5;
    puVar8[1] = uVar18;
    *puVar8 = uVar17;
    goto LAB_0044caa0;
  }
  __src = (void *)*puVar11;
  __n = (long)puVar8 - (long)__src;
  uVar1 = ((long)__n >> 4) * -0x5555555555555555 + 1;
  if (uVar1 < 0x555555555555556) {
    lVar6 = (long)puVar11[2] - (long)__src >> 4;
    uVar9 = lVar6 * 0x5555555555555556;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
      uVar9 = 0x555555555555555;
    }
    if (uVar9 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x555555555555555 < uVar9) goto LAB_0044cad0;
      lVar6 = FUN_00860984(uVar9 * 0x30);
    }
    uVar5 = *param_2;
    uVar16 = param_2[3];
    uVar15 = param_2[2];
    puVar8 = (undefined8 *)(lVar6 + ((long)__n >> 4) * 0x10);
    uVar18 = param_2[5];
    uVar17 = param_2[4];
    puVar8[1] = param_2[1];
    *puVar8 = uVar5;
    puVar8[3] = uVar16;
    puVar8[2] = uVar15;
    puVar13 = puVar8 + 6;
    puVar8[5] = uVar18;
    puVar8[4] = uVar17;
    memcpy((void *)((long)puVar8 - __n),__src,__n);
    *puVar11 = (void *)((long)puVar8 - __n);
    puVar11[1] = puVar13;
    puVar11[2] = lVar6 + uVar9 * 0x30;
    if (__src != (void *)0x0) {
      free(__src);
    }
LAB_0044caa0:
    lVar6 = param_1[2];
    puVar11[1] = puVar13;
    param_1[2] = lVar6 + 1;
    return;
  }
  FUN_0045c5e4(puVar11);
LAB_0044cad0:
  auVar19 = FUN_00266a44();
  uVar5 = auVar19._8_8_;
  lVar4 = auVar19._0_8_;
  pcStack_a8 = FUN_0044cad4;
  lVar6 = tpidr_el0;
  lStack_b8 = *(long *)(lVar6 + 0x28);
  uStack_f8 = 0;
  plStack_108 = (long *)(lVar4 + 0x450);
  lStack_100 = *(long *)(lVar4 + 0x458) - *(long *)(lVar4 + 0x450) >> 3;
  if ((param_4 == (long *)0x0) || (param_5 == 0)) {
    piVar14 = (int *)(lVar4 + 0x90);
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (param_4 != (long *)0x0) goto LAB_0044cb64;
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    puVar3 = (undefined1 *)((long)register0x00000008 + -0x50);
    if ((param_3 & 1) != 0) {
      while (*piVar14 != 0x106) {
        FUN_0044c0c4(&uStack_f0,lVar4,param_7 & 1);
        FUN_0044c994(uVar5,&uStack_f0);
        if (*piVar14 != 0x2c) goto LAB_0044cc6c;
        FUN_00443ca4(lVar4);
      }
      goto LAB_0044ccd4;
    }
    while( true ) {
      puStack_b0 = puVar3;
      FUN_0044c0c4(&uStack_f0,lVar4,param_7 & 1);
      FUN_0044c994(uVar5,&uStack_f0);
      if (*piVar14 != 0x2c) break;
      FUN_00443ca4(lVar4);
      puVar3 = puStack_b0;
    }
LAB_0044cc6c:
    uVar1 = uStack_f8;
    lVar2 = lStack_100;
    if (param_4 != (long *)0x0) {
      if (uStack_f8 == 0) {
        lVar4 = 0;
      }
      else {
        lVar12 = *plStack_108;
        lVar4 = FUN_0043849c(*(undefined8 *)(lVar4 + 0xe8),uStack_f8 << 3);
        if ((uVar1 < 8) || (lVar7 = lVar2 * 8 + lVar12, (ulong)(lVar4 - lVar7) < 0x20)) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar1 & 0xfffffffffffffffc;
          puVar8 = (undefined8 *)(lVar4 + 0x10);
          puVar11 = (undefined8 *)(lVar7 + 0x10);
          uVar10 = uVar9;
          do {
            puVar13 = puVar11 + -1;
            uVar5 = puVar11[-2];
            uVar16 = puVar11[1];
            uVar15 = *puVar11;
            uVar10 = uVar10 - 4;
            puVar11 = puVar11 + 4;
            puVar8[-1] = *puVar13;
            puVar8[-2] = uVar5;
            puVar8[1] = uVar16;
            *puVar8 = uVar15;
            puVar8 = puVar8 + 4;
          } while (uVar10 != 0);
          if (uVar1 == uVar9) goto LAB_0044cd1c;
        }
        lVar7 = uVar1 - uVar9;
        puVar8 = (undefined8 *)(lVar12 + uVar9 * 8 + lVar2 * 8);
        puVar11 = (undefined8 *)(lVar4 + uVar9 * 8);
        do {
          lVar7 = lVar7 + -1;
          *puVar11 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + 1;
        } while (lVar7 != 0);
      }
LAB_0044cd1c:
      *param_4 = lVar4;
      param_4[1] = uVar1;
    }
    *(undefined8 *)(extraout_x8 + 0xc) = 0;
    *(undefined8 *)(extraout_x8 + 4) = 0;
    *extraout_x8 = 0;
    *(undefined8 *)(extraout_x8 + 0x18) = 0;
    lVar4 = *plStack_108 + lStack_100 * 8;
    if (lVar4 == plStack_108[1]) goto LAB_0044cd48;
  }
  else {
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_0044e5f0(&plStack_108,param_5);
LAB_0044cb64:
    piVar14 = (int *)(lVar4 + 0x90);
    if ((param_3 & 1) == 0) {
      while( true ) {
        FUN_0044c0c4(&uStack_f0,lVar4,param_7 & 1);
        FUN_0044c994(uVar5,&uStack_f0);
        if (*piVar14 != 0x2c) break;
        FUN_0044e5f0(&plStack_108,lVar4 + 0x94);
        FUN_00443ca4(lVar4);
      }
      goto LAB_0044cc6c;
    }
    while (*piVar14 != 0x106) {
      FUN_0044c0c4(&uStack_f0,lVar4,param_7 & 1);
      FUN_0044c994(uVar5,&uStack_f0);
      if (*piVar14 != 0x2c) goto LAB_0044cc6c;
      FUN_0044e5f0(&plStack_108,lVar4 + 0x94);
      FUN_00443ca4(lVar4);
    }
LAB_0044ccd4:
    uStack_e8 = *(undefined8 *)(lVar4 + 0x9c);
    uStack_f0 = *(undefined8 *)(lVar4 + 0x94);
    FUN_00443ca4(lVar4);
    if (*(int *)(lVar4 + 0x90) == 0x3a) {
      if (param_6 != (undefined8 *)0x0) {
        *param_6 = *(undefined8 *)(lVar4 + 0x94);
      }
      FUN_00443ca4(lVar4);
      uVar5 = FUN_00451fac(lVar4);
      lVar2 = lStack_100;
      uVar1 = uStack_f8;
    }
    else {
      uVar5 = 0;
      lVar2 = lStack_100;
      uVar1 = uStack_f8;
    }
    lStack_100 = lVar2;
    uStack_f8 = uVar1;
    if (param_4 != (long *)0x0) {
      if (uVar1 == 0) {
        lVar4 = 0;
      }
      else {
        lVar12 = *plStack_108;
        lVar4 = FUN_0043849c(*(undefined8 *)(lVar4 + 0xe8),uVar1 << 3);
        if ((uVar1 < 8) || (lVar7 = lVar2 * 8 + lVar12, (ulong)(lVar4 - lVar7) < 0x20)) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar1 & 0xfffffffffffffffc;
          puVar8 = (undefined8 *)(lVar4 + 0x10);
          puVar11 = (undefined8 *)(lVar7 + 0x10);
          uVar10 = uVar9;
          do {
            puVar13 = puVar11 + -1;
            uVar15 = puVar11[-2];
            uVar17 = puVar11[1];
            uVar16 = *puVar11;
            uVar10 = uVar10 - 4;
            puVar11 = puVar11 + 4;
            puVar8[-1] = *puVar13;
            puVar8[-2] = uVar15;
            puVar8[1] = uVar17;
            *puVar8 = uVar16;
            puVar8 = puVar8 + 4;
          } while (uVar10 != 0);
          if (uVar1 == uVar9) goto LAB_0044ce1c;
        }
        lVar7 = uVar1 - uVar9;
        puVar8 = (undefined8 *)(lVar12 + uVar9 * 8 + lVar2 * 8);
        puVar11 = (undefined8 *)(lVar4 + uVar9 * 8);
        do {
          lVar7 = lVar7 + -1;
          *puVar11 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + 1;
        } while (lVar7 != 0);
      }
LAB_0044ce1c:
      *param_4 = lVar4;
      param_4[1] = uVar1;
    }
    *(undefined8 *)(extraout_x8 + 0x18) = uVar5;
    *extraout_x8 = 1;
    *(undefined8 *)(extraout_x8 + 0xc) = uStack_e8;
    *(undefined8 *)(extraout_x8 + 4) = uStack_f0;
    lVar4 = *plStack_108 + lStack_100 * 8;
    if (lVar4 == plStack_108[1]) goto LAB_0044cd48;
  }
  plStack_108[1] = lVar4;
LAB_0044cd48:
  if (*(long *)(lVar6 + 0x28) != lStack_b8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

