// function: FUN_0030af98
// address: 0x30af98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0030af98(undefined8 *param_1,undefined8 param_2,double *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint5 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  undefined8 *puVar34;
  void *__src;
  ulong uVar35;
  size_t __n;
  int *piVar36;
  undefined1 auVar37 [16];
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  uint5 uStack_88;
  uint3 local_83;
  uint5 uStack_80;
  uint3 uStack_7b;
  uint uStack_78;
  undefined1 uStack_74;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  if (*(int *)((long)param_3 + 0xc) == 0) {
LAB_0030b48c:
    if (*(long *)(lVar12 + 0x28) == local_70) {
      return;
    }
  }
  else {
    iVar14 = FUN_0030c0b8(*(undefined8 *)*param_1,*(undefined4 *)param_1[1],param_2,param_1[2]);
    if (iVar14 < 0) {
      uVar20 = 0xbbe22926;
      uVar26 = 0x7b03ee4a;
      uVar16 = 0x4bee3988;
      uVar28 = 0x1238e50e;
      puVar34 = (undefined8 *)0x93ad20e9;
      uVar25 = 0xc25665ba;
      uVar29 = 0x754a8186;
      uVar33 = 0xf4dac623;
      param_3 = (double *)FUN_0085b1e0(0x10);
      uVar32 = 0;
      uVar31 = 0x90;
      uVar19 = 0x4ce43c5d;
      uVar21 = 0xc8f4e32b;
      iVar14 = 10;
      uVar23 = 0x61707865;
      uVar22 = 0x3320646e;
      uVar30 = 0x79622d32;
      uVar27 = 0x6b206574;
      uStack_74 = 0;
      do {
        uVar27 = uVar27 + (uint)puVar34;
        uVar32 = uVar32 ^ uVar23 + uVar20;
        uVar21 = uVar21 ^ uVar22 + uVar16;
        uVar19 = uVar19 ^ uVar30 + uVar28;
        uVar7 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar31 = uVar31 ^ uVar27;
        uVar8 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar9 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar25 = uVar7 + uVar25;
        iVar14 = iVar14 + -1;
        uVar26 = uVar8 + uVar26;
        uVar29 = uVar9 + uVar29;
        uVar32 = uVar25 ^ uVar20;
        uVar21 = uVar26 ^ uVar16;
        uVar19 = uVar29 ^ uVar28;
        uVar33 = uVar31 + uVar33;
        uVar10 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar32 = uVar33 ^ (uint)puVar34;
        uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar23 = uVar10 + uVar23 + uVar20;
        uVar22 = uVar21 + uVar22 + uVar16;
        uVar30 = uVar19 + uVar30 + uVar28;
        uVar27 = uVar32 + uVar27;
        uVar7 = uVar23 ^ uVar7;
        uVar8 = uVar22 ^ uVar8;
        uVar9 = uVar30 ^ uVar9;
        uVar16 = uVar7 >> 0x18 | uVar7 << 8;
        uVar31 = uVar27 ^ uVar31;
        uVar20 = uVar8 >> 0x18 | uVar8 << 8;
        uVar7 = uVar9 >> 0x18 | uVar9 << 8;
        uVar28 = uVar31 >> 0x18 | uVar31 << 8;
        uVar25 = uVar16 + uVar25;
        uVar26 = uVar20 + uVar26;
        uVar29 = uVar7 + uVar29;
        uVar10 = uVar25 ^ uVar10;
        uVar21 = uVar26 ^ uVar21;
        uVar19 = uVar29 ^ uVar19;
        uVar33 = uVar28 + uVar33;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
        uVar19 = uVar19 >> 0x19 | uVar19 << 7;
        uVar32 = uVar33 ^ uVar32;
        uVar31 = uVar10 >> 0x19 | uVar10 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar23 = uVar21 + uVar23;
        uVar22 = uVar19 + uVar22;
        uVar30 = uVar32 + uVar30;
        uVar27 = uVar27 + uVar31;
        uVar28 = uVar28 ^ uVar23;
        uVar16 = uVar22 ^ uVar16;
        uVar20 = uVar30 ^ uVar20;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar7 = uVar27 ^ uVar7;
        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
        uVar29 = uVar28 + uVar29;
        uVar33 = uVar16 + uVar33;
        uVar25 = uVar20 + uVar25;
        uVar21 = uVar29 ^ uVar21;
        uVar19 = uVar33 ^ uVar19;
        uVar26 = uVar7 + uVar26;
        uVar32 = uVar25 ^ uVar32;
        uVar8 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar9 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar31 = uVar26 ^ uVar31;
        uVar10 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar11 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar23 = uVar8 + uVar23;
        uVar22 = uVar9 + uVar22;
        uVar30 = uVar10 + uVar30;
        uVar27 = uVar11 + uVar27;
        uVar28 = uVar23 ^ uVar28;
        uVar16 = uVar22 ^ uVar16;
        uVar20 = uVar30 ^ uVar20;
        uVar31 = uVar28 >> 0x18 | uVar28 << 8;
        uVar7 = uVar27 ^ uVar7;
        uVar32 = uVar16 >> 0x18 | uVar16 << 8;
        uVar21 = uVar20 >> 0x18 | uVar20 << 8;
        uVar19 = uVar7 >> 0x18 | uVar7 << 8;
        uVar29 = uVar31 + uVar29;
        uVar33 = uVar32 + uVar33;
        uVar25 = uVar21 + uVar25;
        uVar8 = uVar29 ^ uVar8;
        uVar9 = uVar33 ^ uVar9;
        uVar26 = uVar19 + uVar26;
        uVar10 = uVar25 ^ uVar10;
        uVar28 = uVar9 >> 0x19 | uVar9 << 7;
        uVar11 = uVar26 ^ uVar11;
        uVar16 = uVar8 >> 0x19 | uVar8 << 7;
        uVar7 = uVar10 >> 0x19 | uVar10 << 7;
        puVar34 = (undefined8 *)(ulong)uVar7;
        uVar20 = uVar11 >> 0x19 | uVar11 << 7;
      } while (iVar14 != 0);
      iVar14 = uVar16 + 0x4bee3988;
      iVar15 = uVar22 + 0x3320646e;
      iVar2 = uVar29 + 0x754a8186;
      auVar37[4] = (char)iVar2;
      auVar37._0_4_ = iVar2;
      auVar37[5] = (char)((uint)iVar2 >> 8);
      auVar37[6] = (char)((uint)iVar2 >> 0x10);
      auVar37[7] = (char)((uint)iVar2 >> 0x18);
      auVar37._8_4_ = iVar2;
      auVar37._12_4_ = iVar2;
      auVar37 = NEON_ushl(auVar37,ZEXT816(0xffffffe8fffffff0),4);
      iVar3 = uVar27 + 0x6b206574;
      iVar4 = uVar7 + 0x93ad20e9;
      iVar5 = uVar26 + 0x7b03ee4a;
      local_a0 = CONCAT17((char)((uint)iVar15 >> 0x18),
                          CONCAT16((char)((uint)iVar15 >> 0x10),
                                   CONCAT15((char)((uint)iVar15 >> 8),
                                            CONCAT14((char)iVar15,uVar23 + 0x61707865)))) ^
                 0xa0324700294c3387;
      uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                           CONCAT16((char)((uint)iVar3 >> 0x10),
                                    CONCAT15((char)((uint)iVar3 >> 8),
                                             CONCAT14((char)iVar3,uVar30 + 0x79622d32)))) ^
                  0xbe11a8a6f93d85e5;
      uStack_90 = CONCAT17((char)((uint)iVar14 >> 0x18),
                           CONCAT16((char)((uint)iVar14 >> 0x10),
                                    CONCAT15((char)((uint)iVar14 >> 8),
                                             CONCAT14((char)iVar14,uVar20 + 0xbbe22926)))) ^
                  0x9738bb57dd414341;
      uVar13 = CONCAT14((char)iVar4,uVar28 + 0x1238e50e);
      uStack_88 = uVar13 ^ 0xc8a4d25223;
      local_83 = (uint3)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                  CONCAT16((char)((uint)iVar4 >> 0x10),
                                           CONCAT15((char)((uint)iVar4 >> 8),uVar13))) >> 0x28) ^
                 0x8b169f;
      uVar13 = CONCAT14((char)iVar5,uVar25 + 0xc25665ba);
      uStack_80 = uVar13 ^ 0xe4ff2e215;
      uStack_7b = (uint3)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                   CONCAT16((char)((uint)iVar5 >> 0x10),
                                            CONCAT15((char)((uint)iVar5 >> 8),uVar13))) >> 0x28) ^
                  0x211223;
      uStack_78 = CONCAT13(auVar37[4],CONCAT12(auVar37[0],(short)iVar2)) ^ 0x47969be8;
                    /* try { // try from 0030c020 to 0030c02b has its CatchHandler @ 0030c08c */
      FUN_0081bd18(param_3,&local_a0);
      if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_0030c0b4;
      FUN_0085b3c8(param_3,&PTR_PTR_00873268,FUN_00841614);
LAB_0030c058:
      if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_0030c0b4;
      FUN_0030d24c(puVar34);
    }
    else {
      puVar34 = (undefined8 *)param_1[3];
      iVar15 = FUN_0030c0b8(*(undefined8 *)*param_1,*(undefined4 *)param_1[1],param_3,param_1[2]);
      piVar36 = (int *)puVar34[1];
      if (piVar36 < (int *)puVar34[2]) {
        *piVar36 = iVar14;
        piVar36[1] = iVar15;
        piVar36 = piVar36 + 2;
LAB_0030b458:
        iVar14 = *(int *)((long)param_3 + 0xc);
        puVar34[1] = piVar36;
        if (((iVar14 != 3) || (*param_3 != 0.0)) || ((long)*param_3 < 0)) {
          *(undefined1 *)param_1[4] = 1;
        }
        goto LAB_0030b48c;
      }
      __src = (void *)*puVar34;
      __n = (long)piVar36 - (long)__src;
      uVar1 = ((long)__n >> 3) + 1;
      if (uVar1 >> 0x3d != 0) goto LAB_0030c058;
      uVar35 = (long)puVar34[2] - (long)__src;
      uVar24 = (long)uVar35 >> 2;
      if (uVar24 <= uVar1) {
        uVar24 = uVar1;
      }
      if (0x7ffffffffffffff7 < uVar35) {
        uVar24 = 0x1fffffffffffffff;
      }
      if (uVar24 >> 0x3d == 0) {
        lVar17 = FUN_00860984(uVar24 * 8);
        piVar6 = (int *)(lVar17 + __n);
        *piVar6 = iVar14;
        piVar6[1] = iVar15;
        piVar36 = piVar6 + 2;
        memcpy(piVar6 + ((long)__n >> 3) * -2,__src,__n);
        *puVar34 = piVar6 + ((long)__n >> 3) * -2;
        puVar34[1] = piVar36;
        puVar34[2] = lVar17 + uVar24 * 8;
        if (__src != (void *)0x0) {
          free(__src);
        }
        goto LAB_0030b458;
      }
    }
    if (*(long *)(lVar12 + 0x28) == local_70) {
      uVar18 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0030c020 with catch @ 0030c08c */
      FUN_0085b2cc(param_3);
      if (*(long *)(lVar12 + 0x28) == local_70) {
        FUN_0085cbfc(uVar18);
      }
    }
  }
LAB_0030c0b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

