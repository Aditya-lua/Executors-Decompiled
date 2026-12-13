// function: FUN_00558638
// address: 0x558638
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 *
FUN_00558638(undefined8 *param_1,ulong param_2,undefined4 *param_3,char *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  void *__dest;
  undefined8 *puVar12;
  undefined8 *extraout_x0;
  size_t sVar13;
  ulong *puVar14;
  undefined8 uVar15;
  long *plVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  void *pvVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined1 auVar36 [16];
  ulong uStack_128;
  size_t sStack_120;
  void *pvStack_118;
  ulong uStack_110;
  ulong uStack_108;
  void *pvStack_100;
  ulong uStack_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  ulong uStack_d8;
  ushort uStack_d0;
  long lStack_c0;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  pvVar28 = (void *)*param_1;
  if (param_2 <= (ulong)(param_1[2] - (long)pvVar28 >> 3)) {
    return param_1;
  }
  if (param_2 >> 0x3d == 0) {
    lVar23 = param_1[1];
    __dest = (void *)FUN_00860984(param_2 * 8);
    puVar12 = memcpy(__dest,pvVar28,lVar23 - (long)pvVar28);
    *param_1 = __dest;
    param_1[1] = (long)__dest + (lVar23 - (long)pvVar28);
    param_1[2] = (void *)((long)__dest + param_2 * 8);
    if (pvVar28 == (void *)0x0) {
      return puVar12;
    }
    free(pvVar28);
    return extraout_x0;
  }
  auVar36 = FUN_00559a48();
  plVar16 = auVar36._8_8_;
  pcStack_a8 = FUN_005586e4;
  lVar23 = tpidr_el0;
  lStack_c0 = *(long *)(lVar23 + 0x28);
  uVar6 = plVar16[2];
  uVar4 = 0;
  if (uVar6 <= (ulong)plVar16[3]) {
    uVar4 = plVar16[3] - uVar6;
  }
  if (uVar4 < 4) {
    uVar22 = 0;
    uVar35 = 0x61707865;
    uVar18 = 0xc25665ba;
    uVar24 = 0x7b03ee4a;
    uVar25 = 0x754a8186;
    uVar30 = 0x2943dd8d;
    uVar26 = 0xf4dac623;
    uVar31 = 0xbbe22926;
    uVar29 = 0x4bee3988;
    uVar27 = 0x1238e50e;
    uVar33 = 0x4d677a0;
    uVar34 = 0x3320646e;
    uVar21 = 0x93ad20e9;
    uVar20 = 0x1d;
    iVar17 = 10;
    uVar32 = 0x79622d32;
    uVar19 = 0x6b206574;
    do {
      uVar22 = uVar22 ^ uVar35 + uVar31;
      uVar33 = uVar33 ^ uVar34 + uVar29;
      uVar30 = uVar30 ^ uVar32 + uVar27;
      uVar8 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar20 = uVar20 ^ uVar19 + uVar21;
      uVar9 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar10 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar18 = uVar8 + uVar18;
      iVar17 = iVar17 + -1;
      uVar24 = uVar9 + uVar24;
      uVar25 = uVar10 + uVar25;
      uVar22 = uVar18 ^ uVar31;
      uVar33 = uVar24 ^ uVar29;
      uVar26 = uVar20 + uVar26;
      uVar30 = uVar25 ^ uVar27;
      uVar11 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar22 = uVar26 ^ uVar21;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar35 = uVar11 + uVar35 + uVar31;
      uVar34 = uVar33 + uVar34 + uVar29;
      uVar32 = uVar30 + uVar32 + uVar27;
      uVar19 = uVar22 + uVar19 + uVar21;
      uVar8 = uVar35 ^ uVar8;
      uVar9 = uVar34 ^ uVar9;
      uVar10 = uVar32 ^ uVar10;
      uVar27 = uVar8 >> 0x18 | uVar8 << 8;
      uVar20 = uVar19 ^ uVar20;
      uVar21 = uVar9 >> 0x18 | uVar9 << 8;
      uVar31 = uVar10 >> 0x18 | uVar10 << 8;
      uVar29 = uVar20 >> 0x18 | uVar20 << 8;
      uVar18 = uVar27 + uVar18;
      uVar24 = uVar21 + uVar24;
      uVar25 = uVar31 + uVar25;
      uVar11 = uVar18 ^ uVar11;
      uVar33 = uVar24 ^ uVar33;
      uVar26 = uVar29 + uVar26;
      uVar30 = uVar25 ^ uVar30;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar22 = uVar26 ^ uVar22;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar20 = uVar11 >> 0x19 | uVar11 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar35 = uVar33 + uVar35;
      uVar34 = uVar30 + uVar34;
      uVar32 = uVar22 + uVar32;
      uVar19 = uVar19 + uVar20;
      uVar29 = uVar29 ^ uVar35;
      uVar27 = uVar34 ^ uVar27;
      uVar21 = uVar32 ^ uVar21;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar31 = uVar19 ^ uVar31;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar25 = uVar29 + uVar25;
      uVar26 = uVar27 + uVar26;
      uVar18 = uVar21 + uVar18;
      uVar33 = uVar25 ^ uVar33;
      uVar24 = uVar31 + uVar24;
      uVar30 = uVar26 ^ uVar30;
      uVar22 = uVar18 ^ uVar22;
      uVar8 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar20 = uVar24 ^ uVar20;
      uVar9 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar10 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar11 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar35 = uVar8 + uVar35;
      uVar34 = uVar9 + uVar34;
      uVar32 = uVar10 + uVar32;
      uVar19 = uVar11 + uVar19;
      uVar29 = uVar35 ^ uVar29;
      uVar27 = uVar34 ^ uVar27;
      uVar21 = uVar32 ^ uVar21;
      uVar20 = uVar29 >> 0x18 | uVar29 << 8;
      uVar31 = uVar19 ^ uVar31;
      uVar22 = uVar27 >> 0x18 | uVar27 << 8;
      uVar33 = uVar21 >> 0x18 | uVar21 << 8;
      uVar30 = uVar31 >> 0x18 | uVar31 << 8;
      uVar25 = uVar20 + uVar25;
      uVar26 = uVar22 + uVar26;
      uVar18 = uVar33 + uVar18;
      uVar8 = uVar25 ^ uVar8;
      uVar24 = uVar30 + uVar24;
      uVar9 = uVar26 ^ uVar9;
      uVar10 = uVar18 ^ uVar10;
      uVar29 = uVar8 >> 0x19 | uVar8 << 7;
      uVar11 = uVar24 ^ uVar11;
      uVar27 = uVar9 >> 0x19 | uVar9 << 7;
      uVar21 = uVar10 >> 0x19 | uVar10 << 7;
      uVar31 = uVar11 >> 0x19 | uVar11 << 7;
    } while (iVar17 != 0);
    iVar17 = uVar34 + 0x3320646e;
    iVar1 = uVar29 + 0x4bee3988;
    iVar2 = uVar21 + 0x93ad20e9;
    iVar3 = uVar19 + 0x6b206574;
    uStack_e0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar31 + 0xbbe22926)))) ^
                0x287edbc8e44509e;
    uStack_d8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar27 + 0x1238e50e)))) ^
                0xe21a831577a930f6;
    uStack_d0 = (ushort)(byte)((char)uVar18 + 0xbaU ^ 0x98);
    uStack_f0 = CONCAT17((char)((uint)iVar17 >> 0x18),
                         CONCAT16((char)((uint)iVar17 >> 0x10),
                                  CONCAT15((char)((uint)iVar17 >> 8),
                                           CONCAT14((char)iVar17,uVar35 + 0x61707865)))) ^
                0xede6e27fdc1b691a;
    uStack_e8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar32 + 0x79622d32)))) ^
                0x30f44712c765722a;
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    sVar13 = strlen((char *)&uStack_f0);
    if (0xfffffffffffffff7 < sVar13) {
      if (*(long *)(lVar23 + 0x28) == lStack_c0) {
        uVar15 = FUN_001f3b50(&uStack_128);
        if ((uStack_110 & 1) != 0) goto LAB_00559848;
        if ((uStack_128 & 1) != 0) goto LAB_00559870;
        while (*(long *)(lVar23 + 0x28) == lStack_c0) {
          while( true ) {
            FUN_0085cbfc(uVar15);
LAB_00559848:
            free(pvStack_100);
            if ((uStack_128 & 1) == 0) break;
LAB_00559870:
            free(pvStack_118);
            if (*(long *)(lVar23 + 0x28) != lStack_c0) goto LAB_00559894;
          }
        }
      }
      goto LAB_00559894;
    }
    if (sVar13 < 0x17) {
      pvVar28 = (void *)((ulong)&uStack_128 | 1);
      uStack_128 = CONCAT71(uStack_128._1_7_,(char)((int)sVar13 << 1));
      if (sVar13 != 0) goto LAB_00559730;
    }
    else {
      uVar5 = 0x19;
      if ((sVar13 | 7) != 0x17) {
        uVar5 = (sVar13 | 7) + 1;
      }
      pvVar28 = (void *)FUN_00860984(uVar5);
      uStack_128 = uVar5 | 1;
      sStack_120 = sVar13;
      pvStack_118 = pvVar28;
LAB_00559730:
      memcpy(pvVar28,&uStack_f0,sVar13);
    }
    *(undefined1 *)((long)pvVar28 + sVar13) = 0;
    sVar13 = strlen(param_4);
    puVar14 = (ulong *)FUN_0081c200(&uStack_128,param_4,sVar13);
    uStack_108 = puVar14[1];
    uStack_110 = *puVar14;
    pvStack_100 = (void *)puVar14[2];
    puVar14[1] = 0;
    puVar14[2] = 0;
    *puVar14 = 0;
    FUN_0053085c(auVar36._0_8_,&uStack_110,uVar6,param_5,0xffffffff);
    if ((uStack_110 & 1) != 0) {
      free(pvStack_100);
    }
    if ((uStack_128 & 1) != 0) {
      free(pvStack_118);
    }
  }
  else {
    uVar7 = *(undefined4 *)(*plVar16 + uVar6);
    plVar16[2] = uVar6 + 4;
    *param_3 = uVar7;
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  }
  if (*(long *)(lVar23 + 0x28) == lStack_c0) {
    return (undefined8 *)(ulong)(3 < uVar4);
  }
LAB_00559894:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

