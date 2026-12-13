// function: FUN_00461248
// address: 0x461248
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00461248(long param_1,int *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  void *__dest;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  size_t __n;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  long lStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  puVar10 = param_3;
  if (*(long *)(param_1 + 0x120) != 0) {
    lVar12 = *(long *)(param_1 + 0x118);
    lVar2 = FUN_0045eaf8(param_1,param_2);
    uVar6 = (ulong)(lVar2 * -0x61c8864680b583eb) >> ((ulong)*(byte *)(param_1 + 0x128) & 0x3f);
    if ((*(ulong *)(*(long *)(param_1 + 0x110) + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar6 & 0x3f) & 1) != 0) {
      do {
        piVar3 = (int *)(*(long *)(param_1 + 0xf8) + uVar6 * 0x30);
        if ((((*piVar3 == *param_2) && (*(long *)(piVar3 + 2) == *(long *)(param_2 + 2))) &&
            (*(long *)(piVar3 + 4) == *(long *)(param_2 + 4))) &&
           ((*(long *)(piVar3 + 6) == *(long *)(param_2 + 6) &&
            (*(long *)(piVar3 + 8) == *(long *)(param_2 + 8))))) {
          return piVar3[10];
        }
        uVar6 = uVar6 + 1 & lVar12 - 1U;
      } while ((*(ulong *)(*(long *)(param_1 + 0x110) + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar6 & 0x3f) & 1) != 0);
    }
  }
  plVar14 = (long *)(param_1 + 0x60);
  uVar5 = (int)((ulong)(*(long *)(param_1 + 0x68) - *plVar14) >> 3) * -0x33333333;
  if (uVar5 >> 0x17 != 0) {
    return 0xffffffff;
  }
  FUN_00468250(param_1 + 0xf8,param_2);
  lVar2 = FUN_00468358(param_1 + 0xf8,param_2);
  puVar9 = *(undefined8 **)(param_1 + 0x68);
  puVar1 = *(undefined8 **)(param_1 + 0x70);
  *(uint *)(lVar2 + 0x28) = uVar5;
  if (puVar9 < puVar1) {
    uVar18 = param_3[1];
    uVar17 = *param_3;
    uVar16 = param_3[3];
    uVar7 = param_3[2];
    puVar10 = puVar9 + 5;
    puVar9[4] = param_3[4];
    puVar9[1] = uVar18;
    *puVar9 = uVar17;
    puVar9[3] = uVar16;
    puVar9[2] = uVar7;
    goto LAB_00461460;
  }
  pvVar13 = (void *)*plVar14;
  __n = (long)puVar9 - (long)pvVar13;
  uVar6 = ((long)__n >> 3) * -0x3333333333333333 + 1;
  if (uVar6 < 0x666666666666667) {
    lVar2 = (long)puVar1 - (long)pvVar13 >> 3;
    uVar11 = lVar2 * -0x6666666666666666;
    if (uVar11 <= uVar6) {
      uVar11 = uVar6;
    }
    if (0x333333333333332 < (ulong)(lVar2 * -0x3333333333333333)) {
      uVar11 = 0x666666666666666;
    }
    if (uVar11 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x666666666666666 < uVar11) goto LAB_00461488;
      lVar2 = FUN_00860984(uVar11 * 0x28);
    }
    uVar16 = *param_3;
    uVar18 = param_3[3];
    uVar17 = param_3[2];
    puVar9 = (undefined8 *)(lVar2 + ((long)__n >> 3) * 8);
    uVar7 = param_3[4];
    puVar9[1] = param_3[1];
    *puVar9 = uVar16;
    puVar9[3] = uVar18;
    puVar9[2] = uVar17;
    puVar10 = puVar9 + 5;
    puVar9[4] = uVar7;
    memcpy((void *)((long)puVar9 - __n),pvVar13,__n);
    *(void **)(param_1 + 0x60) = (void *)((long)puVar9 - __n);
    *(undefined8 **)(param_1 + 0x68) = puVar10;
    *(ulong *)(param_1 + 0x70) = lVar2 + uVar11 * 0x28;
    if (pvVar13 != (void *)0x0) {
      free(pvVar13);
    }
LAB_00461460:
    *(undefined8 **)(param_1 + 0x68) = puVar10;
    return uVar5;
  }
  FUN_00466124(plVar14);
LAB_00461488:
  auVar19 = FUN_00266a44();
  uStack_b8 = auVar19._8_8_;
  lVar12 = auVar19._0_8_;
  pcStack_98 = FUN_0046148c;
  lVar2 = tpidr_el0;
  lStack_a8 = *(long *)(lVar2 + 0x28);
  puStack_b0 = puVar10;
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
  if (*(ulong *)(lVar12 + 0x248) < (ulong)(*(long *)(lVar12 + 0x240) * 3) >> 2) {
LAB_004614e0:
    lVar4 = FUN_004687a0(lVar12 + 0x220,&uStack_b8);
    uVar5 = *(uint *)(lVar4 + 0x10);
  }
  else {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    lVar4 = FUN_004688f4(lVar12 + 0x220,&uStack_b8);
    if (lVar4 != 0) goto LAB_004614e0;
    FUN_00468a2c(lVar12 + 0x220);
    lVar4 = FUN_004687a0(lVar12 + 0x220,&uStack_b8);
    uVar5 = *(uint *)(lVar4 + 0x10);
  }
  if (uVar5 == 0) {
    uVar5 = *(uint *)(lVar12 + 0x248);
    *(uint *)(lVar4 + 0x10) = uVar5;
    if ((*(byte *)(lVar12 + 0x2c0) & 1) != 0) {
      puVar10 = *(undefined8 **)(lVar12 + 0x260);
      if (puVar10 < *(undefined8 **)(lVar12 + 0x268)) {
        puVar9 = puVar10 + 2;
        puVar10[1] = puStack_b0;
        *puVar10 = uStack_b8;
      }
      else {
        pvVar13 = *(void **)(lVar12 + 600);
        lVar15 = (long)puVar10 - (long)pvVar13 >> 4;
        uVar6 = lVar15 + 1;
        if (uVar6 >> 0x3c != 0) {
          if (*(long *)(lVar2 + 0x28) != lStack_a8) goto LAB_0046164c;
          FUN_004666e4((undefined8 *)(lVar12 + 600));
LAB_00461638:
          if (*(long *)(lVar2 + 0x28) == lStack_a8) {
            FUN_00266a44();
          }
          goto LAB_0046164c;
        }
        uVar8 = (long)*(undefined8 **)(lVar12 + 0x268) - (long)pvVar13;
        uVar11 = (long)uVar8 >> 3;
        if (uVar11 <= uVar6) {
          uVar11 = uVar6;
        }
        if (0x7fffffffffffffef < uVar8) {
          uVar11 = 0xfffffffffffffff;
        }
        if (uVar11 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (uVar11 >> 0x3c != 0) goto LAB_00461638;
          __dest = (void *)FUN_00860984(uVar11 << 4);
        }
        puVar9 = (undefined8 *)((long)__dest + lVar15 * 0x10);
        puVar9[1] = puStack_b0;
        *puVar9 = uStack_b8;
        puVar9 = puVar9 + 2;
        memcpy(__dest,pvVar13,(long)puVar10 - (long)pvVar13);
        *(void **)(lVar12 + 600) = __dest;
        *(undefined8 **)(lVar12 + 0x260) = puVar9;
        *(void **)(lVar12 + 0x268) = (void *)((long)__dest + uVar11 * 0x10);
        if (pvVar13 != (void *)0x0) {
          free(pvVar13);
        }
      }
      uVar5 = *(uint *)(lVar4 + 0x10);
      *(undefined8 **)(lVar12 + 0x260) = puVar9;
    }
  }
  if (*(long *)(lVar2 + 0x28) == lStack_a8) {
    return uVar5;
  }
LAB_0046164c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

