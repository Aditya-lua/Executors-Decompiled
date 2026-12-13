// function: FUN_0056d71c
// address: 0x56d71c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0056d71c(undefined8 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  size_t __n;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  void *__dest;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  undefined1 auVar31 [16];
  ulong local_c0;
  size_t local_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  uint7 uStack_88;
  byte local_81;
  uint7 uStack_80;
  byte bStack_79;
  uint uStack_78;
  byte bStack_74;
  byte bStack_73;
  undefined1 uStack_72;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  bVar7 = *(byte *)*param_1;
  if (bVar7 <= param_2) {
    uVar20 = 0;
    uVar18 = 0x7b03ee4a;
    uVar27 = 0xbbe22926;
    uVar16 = 0xc25665ba;
    uVar23 = 0x754a8186;
    uVar14 = 0xf4dac623;
    uVar25 = 0x4bee3988;
    uVar26 = 0x2857175e;
    uVar19 = param_1[1];
    uStack_72 = 0;
    uVar30 = 0x61707865;
    uVar21 = 0x1238e50e;
    uVar24 = 0xc2;
    uVar28 = 0xae67b147;
    uVar17 = 0x93ad20e9;
    iVar13 = 10;
    uVar29 = 0x3320646e;
    uVar22 = 0x79622d32;
    uVar15 = 0x6b206574;
    do {
      uVar20 = uVar20 ^ uVar30 + uVar27;
      uVar28 = uVar28 ^ uVar29 + uVar25;
      uVar26 = uVar26 ^ uVar22 + uVar21;
      uVar8 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar24 = uVar24 ^ uVar15 + uVar17;
      uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar10 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar16 = uVar8 + uVar16;
      iVar13 = iVar13 + -1;
      uVar18 = uVar9 + uVar18;
      uVar23 = uVar10 + uVar23;
      uVar20 = uVar16 ^ uVar27;
      uVar28 = uVar18 ^ uVar25;
      uVar26 = uVar23 ^ uVar21;
      uVar14 = uVar24 + uVar14;
      uVar11 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar20 = uVar14 ^ uVar17;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar30 = uVar11 + uVar30 + uVar27;
      uVar29 = uVar28 + uVar29 + uVar25;
      uVar22 = uVar26 + uVar22 + uVar21;
      uVar15 = uVar20 + uVar15 + uVar17;
      uVar8 = uVar30 ^ uVar8;
      uVar9 = uVar29 ^ uVar9;
      uVar10 = uVar22 ^ uVar10;
      uVar21 = uVar8 >> 0x18 | uVar8 << 8;
      uVar24 = uVar15 ^ uVar24;
      uVar25 = uVar9 >> 0x18 | uVar9 << 8;
      uVar17 = uVar10 >> 0x18 | uVar10 << 8;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar16 = uVar21 + uVar16;
      uVar18 = uVar25 + uVar18;
      uVar23 = uVar17 + uVar23;
      uVar11 = uVar16 ^ uVar11;
      uVar28 = uVar18 ^ uVar28;
      uVar26 = uVar23 ^ uVar26;
      uVar14 = uVar24 + uVar14;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar20 = uVar14 ^ uVar20;
      uVar27 = uVar11 >> 0x19 | uVar11 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar30 = uVar28 + uVar30;
      uVar29 = uVar26 + uVar29;
      uVar22 = uVar20 + uVar22;
      uVar15 = uVar15 + uVar27;
      uVar24 = uVar24 ^ uVar30;
      uVar21 = uVar29 ^ uVar21;
      uVar25 = uVar22 ^ uVar25;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar17 = uVar15 ^ uVar17;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar23 = uVar24 + uVar23;
      uVar14 = uVar21 + uVar14;
      uVar16 = uVar25 + uVar16;
      uVar28 = uVar23 ^ uVar28;
      uVar26 = uVar14 ^ uVar26;
      uVar18 = uVar17 + uVar18;
      uVar20 = uVar16 ^ uVar20;
      uVar8 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar27 = uVar18 ^ uVar27;
      uVar9 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar10 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar30 = uVar8 + uVar30;
      uVar29 = uVar9 + uVar29;
      uVar22 = uVar10 + uVar22;
      uVar15 = uVar27 + uVar15;
      uVar24 = uVar30 ^ uVar24;
      uVar21 = uVar29 ^ uVar21;
      uVar25 = uVar22 ^ uVar25;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar17 = uVar15 ^ uVar17;
      uVar20 = uVar21 >> 0x18 | uVar21 << 8;
      uVar28 = uVar25 >> 0x18 | uVar25 << 8;
      uVar26 = uVar17 >> 0x18 | uVar17 << 8;
      uVar23 = uVar24 + uVar23;
      uVar14 = uVar20 + uVar14;
      uVar16 = uVar28 + uVar16;
      uVar8 = uVar23 ^ uVar8;
      uVar18 = uVar26 + uVar18;
      uVar9 = uVar14 ^ uVar9;
      uVar10 = uVar16 ^ uVar10;
      uVar25 = uVar8 >> 0x19 | uVar8 << 7;
      uVar27 = uVar18 ^ uVar27;
      uVar21 = uVar9 >> 0x19 | uVar9 << 7;
      uVar17 = uVar10 >> 0x19 | uVar10 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar25 + 0x4bee3988;
    iVar1 = uVar29 + 0x3320646e;
    iVar2 = uVar23 + 0x754a8186;
    auVar31[4] = (char)iVar2;
    auVar31._0_4_ = iVar2;
    auVar31[5] = (char)((uint)iVar2 >> 8);
    auVar31[6] = (char)((uint)iVar2 >> 0x10);
    auVar31[7] = (char)((uint)iVar2 >> 0x18);
    auVar31._8_4_ = iVar2;
    auVar31._12_4_ = iVar2;
    auVar31 = NEON_ushl(auVar31,ZEXT816(0xffffffe8fffffff0),4);
    iVar3 = uVar18 + 0x7b03ee4a;
    iVar4 = uVar15 + 0x6b206574;
    iVar5 = uVar17 + 0x93ad20e9;
    uStack_80 = CONCAT16((char)((uint)iVar3 >> 0x10),
                         CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar16 + 0xc25665ba)
                                 )) ^ 0x688fb952c78675;
    bStack_79 = (byte)((uint)iVar3 >> 0x18) ^ 0xc2;
    bStack_74 = (byte)(uVar14 + 0xf4dac623) ^ 0xf7;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar30 + 0x61707865)))) ^
               0xdeef77a4b81a14ea;
    uStack_98 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar22 + 0x79622d32)))) ^
                0x654ac39b539df9e;
    uStack_88 = CONCAT16((char)((uint)iVar5 >> 0x10),
                         CONCAT15((char)((uint)iVar5 >> 8),CONCAT14((char)iVar5,uVar21 + 0x1238e50e)
                                 )) ^ 0xdf862e294708d2;
    local_81 = (byte)((uint)iVar5 >> 0x18) ^ 0xf;
    bStack_73 = (byte)(uVar14 + 0xf4dac623 >> 8) ^ 0x39;
    uStack_90 = CONCAT17((char)((uint)iVar13 >> 0x18),
                         CONCAT16((char)((uint)iVar13 >> 0x10),
                                  CONCAT15((char)((uint)iVar13 >> 8),
                                           CONCAT14((char)iVar13,uVar27 + 0xbbe22926)))) ^
                0xb97594c3c9d8e580;
    uStack_78 = CONCAT13(auVar31[4],CONCAT12(auVar31[0],(short)iVar2)) ^ 0x91d37093;
    __n = strlen((char *)&local_a0);
    if (0xfffffffffffffff7 < __n) {
      if (*(long *)(lVar12 + 0x28) == local_70) {
        uVar19 = FUN_001f3b50(&local_c0);
                    /* catch() { ... } // from try @ 0056e72c with catch @ 0056e7b4 */
        if ((local_c0 & 1) != 0) {
          free(local_b0);
        }
        if (*(long *)(lVar12 + 0x28) == local_70) {
          FUN_0085cbfc(uVar19);
        }
      }
      goto LAB_0056e7ec;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_c0 | 1);
      local_c0 = CONCAT71(local_c0._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0056e70c;
    }
    else {
      uVar6 = 0x19;
      if ((__n | 7) != 0x17) {
        uVar6 = (__n | 7) + 1;
      }
      __dest = (void *)FUN_00860984(uVar6);
      local_c0 = uVar6 | 1;
      local_b8 = __n;
      local_b0 = __dest;
LAB_0056e70c:
      memcpy(__dest,&local_a0,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0056e72c to 0056e737 has its CatchHandler @ 0056e7b4 */
    FUN_005679c0(uVar19,&local_c0,*(undefined4 *)param_1[2],*(undefined4 *)param_1[3]);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
  }
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return param_2 < bVar7;
  }
LAB_0056e7ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

