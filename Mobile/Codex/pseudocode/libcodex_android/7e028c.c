// function: FUN_007e028c
// address: 0x7e028c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007e1464) */

long * FUN_007e028c(long *param_1,int param_2,undefined8 param_3)

{
  void *pvVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long *extraout_x0;
  size_t __n;
  ulong *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  void *pvVar33;
  long lVar34;
  ulong uVar35;
  size_t sVar36;
  int *piVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  byte bStack_120;
  undefined1 auStack_11f [7];
  ulong uStack_118;
  undefined1 *puStack_110;
  ulong uStack_108;
  ulong uStack_100;
  void *pvStack_f8;
  undefined8 uStack_f0;
  ulong uStack_e8;
  void *pvStack_e0;
  uint uStack_d0;
  undefined1 uStack_cc;
  long lStack_c0;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  if (param_2 == -1) {
    return param_1;
  }
  puVar26 = (undefined8 *)*param_1;
  uVar22 = (ulong)param_2;
  if ((*(ulong *)(*(long *)*puVar26 + (uVar22 >> 6) * 8) >> (uVar22 & 0x3f) & 1) == 0) {
    return param_1;
  }
  if ((*(char *)puVar26[1] == '\x01') && (param_2 == *(int *)puVar26[2])) {
    return param_1;
  }
  iVar13 = *(int *)(*(long *)param_1[1] + uVar22 * 4) + -1;
  *(int *)(*(long *)param_1[1] + uVar22 * 4) = iVar13;
  if (iVar13 != 0) {
    return param_1;
  }
  puVar26 = (undefined8 *)param_1[2];
  piVar2 = (int *)puVar26[1];
  if (piVar2 < (int *)puVar26[2]) {
    piVar37 = piVar2 + 1;
    *piVar2 = param_2;
LAB_007e03bc:
    puVar26[1] = piVar37;
    return param_1;
  }
  pvVar33 = (void *)*puVar26;
  sVar36 = (long)piVar2 - (long)pvVar33;
  uVar22 = ((long)sVar36 >> 2) + 1;
  if (uVar22 >> 0x3e == 0) {
    uVar35 = (long)puVar26[2] - (long)pvVar33;
    uVar23 = (long)uVar35 >> 1;
    if (uVar23 <= uVar22) {
      uVar23 = uVar22;
    }
    if (0x7ffffffffffffffb < uVar35) {
      uVar23 = 0x3fffffffffffffff;
    }
    if (uVar23 >> 0x3e == 0) {
      lVar11 = FUN_00860984(uVar23 * 4);
      piVar2 = (int *)(lVar11 + sVar36);
      piVar37 = piVar2 + 1;
      *piVar2 = param_2;
      param_1 = memcpy(piVar2 + -((long)sVar36 >> 2),pvVar33,sVar36);
      *puVar26 = piVar2 + -((long)sVar36 >> 2);
      puVar26[1] = piVar37;
      puVar26[2] = lVar11 + uVar23 * 4;
      if (pvVar33 != (void *)0x0) {
        free(pvVar33);
        param_1 = extraout_x0;
      }
      goto LAB_007e03bc;
    }
  }
  else {
    FUN_00466110(puVar26);
  }
  auVar43 = FUN_00266a44();
  puVar26 = auVar43._0_8_;
  pcStack_a8 = FUN_007e03e4;
  lVar11 = tpidr_el0;
  iVar13 = auVar43._8_4_;
  lStack_c0 = *(long *)(lVar11 + 0x28);
  uVar24 = puVar26[3];
  if (iVar13 == -1) {
LAB_007e08bc:
    uVar21 = 0;
    uStack_cc = 0;
    uVar15 = 0x7b03ee4a;
    uVar32 = 0xbbe22926;
    uVar27 = 0xc25665ba;
    uVar10 = 0x754a8186;
    uVar28 = 0xf4dac623;
    uVar29 = 0x4bee3988;
    uVar30 = 0x1238e50e;
    lVar34 = puVar26[1];
    uVar31 = 0x93ad20e9;
    uVar9 = 0x1e;
    uVar14 = 0x6b206574;
    uVar16 = 0x662ceaad;
    uVar18 = 0x79622d32;
    uVar17 = 0xd29bd0a4;
    uVar19 = 0x3320646e;
    iVar13 = 10;
    uVar20 = 0x61707865;
    do {
      uVar21 = uVar21 ^ uVar20 + uVar32;
      uVar17 = uVar17 ^ uVar19 + uVar29;
      uVar16 = uVar16 ^ uVar18 + uVar30;
      uVar4 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar9 = uVar9 ^ uVar14 + uVar31;
      uVar5 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar6 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar27 = uVar4 + uVar27;
      iVar13 = iVar13 + -1;
      uVar15 = uVar5 + uVar15;
      uVar10 = uVar6 + uVar10;
      uVar21 = uVar27 ^ uVar32;
      uVar17 = uVar15 ^ uVar29;
      uVar16 = uVar10 ^ uVar30;
      uVar28 = uVar9 + uVar28;
      uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar21 = uVar28 ^ uVar31;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar20 = uVar7 + uVar20 + uVar32;
      uVar19 = uVar17 + uVar19 + uVar29;
      uVar18 = uVar16 + uVar18 + uVar30;
      uVar14 = uVar21 + uVar14 + uVar31;
      uVar4 = uVar20 ^ uVar4;
      uVar5 = uVar19 ^ uVar5;
      uVar6 = uVar18 ^ uVar6;
      uVar31 = uVar4 >> 0x18 | uVar4 << 8;
      uVar9 = uVar14 ^ uVar9;
      uVar29 = uVar5 >> 0x18 | uVar5 << 8;
      uVar30 = uVar6 >> 0x18 | uVar6 << 8;
      uVar9 = uVar9 >> 0x18 | uVar9 << 8;
      uVar27 = uVar31 + uVar27;
      uVar15 = uVar29 + uVar15;
      uVar10 = uVar30 + uVar10;
      uVar7 = uVar27 ^ uVar7;
      uVar17 = uVar15 ^ uVar17;
      uVar16 = uVar10 ^ uVar16;
      uVar28 = uVar9 + uVar28;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar21 = uVar28 ^ uVar21;
      uVar32 = uVar7 >> 0x19 | uVar7 << 7;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar20 = uVar17 + uVar20;
      uVar19 = uVar16 + uVar19;
      uVar18 = uVar21 + uVar18;
      uVar14 = uVar14 + uVar32;
      uVar9 = uVar9 ^ uVar20;
      uVar31 = uVar19 ^ uVar31;
      uVar29 = uVar18 ^ uVar29;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar30 = uVar14 ^ uVar30;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar10 = uVar9 + uVar10;
      uVar28 = uVar31 + uVar28;
      uVar27 = uVar29 + uVar27;
      uVar17 = uVar10 ^ uVar17;
      uVar16 = uVar28 ^ uVar16;
      uVar15 = uVar30 + uVar15;
      uVar21 = uVar27 ^ uVar21;
      uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar5 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar32 = uVar15 ^ uVar32;
      uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar20 = uVar4 + uVar20;
      uVar19 = uVar5 + uVar19;
      uVar18 = uVar6 + uVar18;
      uVar14 = uVar32 + uVar14;
      uVar9 = uVar20 ^ uVar9;
      uVar31 = uVar19 ^ uVar31;
      uVar29 = uVar18 ^ uVar29;
      uVar9 = uVar9 >> 0x18 | uVar9 << 8;
      uVar30 = uVar14 ^ uVar30;
      uVar21 = uVar31 >> 0x18 | uVar31 << 8;
      uVar17 = uVar29 >> 0x18 | uVar29 << 8;
      uVar16 = uVar30 >> 0x18 | uVar30 << 8;
      uVar10 = uVar9 + uVar10;
      uVar28 = uVar21 + uVar28;
      uVar27 = uVar17 + uVar27;
      uVar4 = uVar10 ^ uVar4;
      uVar5 = uVar28 ^ uVar5;
      uVar15 = uVar16 + uVar15;
      uVar6 = uVar27 ^ uVar6;
      uVar32 = uVar15 ^ uVar32;
      uVar29 = uVar4 >> 0x19 | uVar4 << 7;
      uVar30 = uVar5 >> 0x19 | uVar5 << 7;
      uVar31 = uVar6 >> 0x19 | uVar6 << 7;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar20 + 0x61707865;
    uVar38 = (undefined1)iVar13;
    uVar39 = (undefined1)((uint)iVar13 >> 8);
    uVar40 = (undefined1)((uint)iVar13 >> 0x10);
    uVar41 = (undefined1)((uint)iVar13 >> 0x18);
    bVar3 = *(byte *)(lVar34 + 8);
    auVar42[4] = uVar38;
    auVar42._0_4_ = iVar13;
    auVar42[5] = uVar39;
    auVar42[6] = uVar40;
    auVar42[7] = uVar41;
    auVar42[8] = uVar38;
    auVar42[9] = uVar39;
    auVar42[10] = uVar40;
    auVar42[0xb] = uVar41;
    auVar42[0xc] = uVar38;
    auVar42[0xd] = uVar39;
    auVar42[0xe] = uVar40;
    auVar42[0xf] = uVar41;
    auVar42 = NEON_ushl(auVar42,ZEXT816(0xffffffe8fffffff0),4);
    sVar36 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar36 = *(size_t *)(lVar34 + 0x10);
    }
    uStack_d0 = CONCAT13(auVar42[4],CONCAT12(auVar42[0],(short)iVar13)) ^ 0xf85f413b;
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    __n = strlen((char *)&uStack_d0);
    uVar22 = sVar36 + __n;
    if (uVar22 < 0xfffffffffffffff8) {
      if (uVar22 < 0x17) {
        uStack_e8 = 0;
        pvStack_e0 = (void *)0x0;
        uStack_f0 = (ulong)(byte)((int)uVar22 << 1);
        pvVar33 = (void *)((long)&uStack_f0 + 1);
      }
      else {
        uVar23 = 0x19;
        if ((uVar22 | 7) != 0x17) {
          uVar23 = (uVar22 | 7) + 1;
        }
        pvVar33 = (void *)FUN_00860984(uVar23);
        uStack_f0 = uVar23 | 1;
        uStack_e8 = uVar22;
        pvStack_e0 = pvVar33;
      }
      if (sVar36 != 0) {
        pvVar1 = (void *)(lVar34 + 9);
        if ((bVar3 & 1) != 0) {
          pvVar1 = *(void **)(lVar34 + 0x18);
        }
        memmove(pvVar33,pvVar1,sVar36);
      }
      if (__n != 0) {
        memmove((void *)((long)pvVar33 + sVar36),&uStack_d0,__n);
      }
      *(undefined1 *)((long)((long)pvVar33 + sVar36) + __n) = 0;
      FUN_005dafcc(param_3,&uStack_f0);
      if ((uStack_f0 & 1) != 0) {
        free(pvStack_e0);
      }
      uVar10 = FUN_0079eec8(uVar24,auVar43._8_8_,*(undefined4 *)puVar26[4],*(undefined8 *)puVar26[5]
                            ,param_3);
      if (*(long *)(lVar11 + 0x28) == lStack_c0) {
LAB_007e163c:
        return (long *)(ulong)(uVar10 & 1);
      }
      goto LAB_007e1780;
    }
    if (*(long *)(lVar11 + 0x28) != lStack_c0) goto LAB_007e1780;
    FUN_001f3b50(&uStack_f0);
  }
  else {
    puVar25 = (undefined8 *)*puVar26;
    uVar22 = (ulong)iVar13;
    if (((*(ulong *)(*(long *)*puVar25 + (uVar22 >> 6) * 8) >> (uVar22 & 0x3f) & 1) == 0) ||
       ((*(char *)puVar25[1] == '\x01' && (iVar13 == *(int *)puVar25[2])))) goto LAB_007e08bc;
    lVar34 = puVar26[1];
    bVar3 = *(byte *)(lVar34 + 8);
    sVar36 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar36 = *(size_t *)(lVar34 + 0x10);
    }
    uVar23 = sVar36 + 3;
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (uVar23 < 0xfffffffffffffff8) {
      if (uVar23 < 0x17) {
        uStack_100 = 0;
        pvVar33 = (void *)((ulong)&uStack_108 | 1);
        pvStack_f8 = (void *)0x0;
        uStack_108 = (ulong)(byte)((int)uVar23 << 1);
        puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
        puVar8 = (undefined1 *)((long)register0x00000008 + -0x50);
        if (sVar36 != 0) goto LAB_007e1578;
      }
      else {
        uVar35 = 0x19;
        if ((uVar23 | 7) != 0x17) {
          uVar35 = (uVar23 | 7) + 1;
        }
        puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
        pvVar33 = (void *)FUN_00860984(uVar35);
        uStack_108 = uVar35 | 1;
        uStack_100 = uVar23;
        pvStack_f8 = pvVar33;
        puVar8 = puStack_b0;
LAB_007e1578:
        puStack_b0 = puVar8;
        pvVar1 = (void *)(lVar34 + 9);
        if ((bVar3 & 1) != 0) {
          pvVar1 = *(void **)(lVar34 + 0x18);
        }
        memmove(pvVar33,pvVar1,sVar36);
      }
      *(undefined4 *)((long)pvVar33 + sVar36) = 0x203d20;
      FUN_0081cfb0(&bStack_120,*(undefined4 *)(*(long *)puVar26[2] + uVar22 * 4));
      if ((bStack_120 & 1) == 0) {
        uStack_118 = (ulong)(bStack_120 >> 1);
        puVar8 = auStack_11f;
      }
      else {
        puVar8 = puStack_110;
      }
      puVar12 = (ulong *)FUN_0081c200(&uStack_108,puVar8,uStack_118);
      pvStack_e0 = (void *)puVar12[2];
      uStack_e8 = puVar12[1];
      uStack_f0 = *puVar12;
      puVar12[1] = 0;
      puVar12[2] = 0;
      *puVar12 = 0;
      FUN_005dafcc(param_3,&uStack_f0);
      if ((uStack_f0 & 1) != 0) {
        free(pvStack_e0);
      }
      if ((bStack_120 & 1) != 0) {
        free(puStack_110);
      }
      if ((uStack_108 & 1) != 0) {
        free(pvStack_f8);
      }
      uVar10 = 1;
      if (*(long *)(lVar11 + 0x28) == lStack_c0) goto LAB_007e163c;
      goto LAB_007e1780;
    }
  }
  if (*(long *)(lVar11 + 0x28) == lStack_c0) {
    uVar24 = FUN_001f3b50(&uStack_108);
    if ((uStack_f0 & 1) != 0) {
      free(pvStack_e0);
    }
    if ((bStack_120 & 1) != 0) {
      free(puStack_110);
    }
    if ((uStack_108 & 1) != 0) {
      free(pvStack_f8);
    }
    if (*(long *)(lVar11 + 0x28) == lStack_c0) {
      FUN_0085cbfc(uVar24);
    }
  }
LAB_007e1780:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

