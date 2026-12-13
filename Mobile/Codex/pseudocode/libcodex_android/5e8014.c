// function: FUN_005e8014
// address: 0x5e8014
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005e8014(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  size_t __n;
  undefined8 uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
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
  uint uVar31;
  undefined1 auVar32 [16];
  ulong local_d0;
  size_t local_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  uint7 uStack_88;
  byte local_81;
  uint7 uStack_80;
  byte bStack_79;
  uint uStack_78;
  byte bStack_74;
  byte bStack_73;
  undefined1 uStack_72;
  long local_70;
  
  lVar13 = tpidr_el0;
  local_70 = *(long *)(lVar13 + 0x28);
  if ((*(byte *)(param_1 + 0xd8) & 1) == 0) {
    uVar20 = 0;
    uVar24 = 0xc25665ba;
    uVar23 = 0xf4dac623;
    uVar28 = 0x85bf329a;
    uVar25 = 0x7b03ee4a;
    uVar31 = 0x3320646e;
    uVar22 = 0x754a8186;
    uVar30 = 0xbbe22926;
    uVar29 = 0x4bee3988;
    uVar14 = 0x50;
    uStack_72 = 0;
    uVar17 = 0x93ad20e9;
    uVar26 = 0x1238e50e;
    *(undefined1 *)(param_1 + 0xd8) = 1;
    iVar16 = 10;
    uVar19 = 0xa7054764;
    uVar21 = 0x61707865;
    uVar27 = 0x79622d32;
    uVar18 = 0x6b206574;
    do {
      uVar20 = uVar20 ^ uVar21 + uVar30;
      uVar19 = uVar19 ^ uVar31 + uVar29;
      uVar28 = uVar28 ^ uVar27 + uVar26;
      uVar9 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar14 = uVar14 ^ uVar18 + uVar17;
      uVar10 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar11 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar24 = uVar9 + uVar24;
      iVar16 = iVar16 + -1;
      uVar25 = uVar10 + uVar25;
      uVar22 = uVar11 + uVar22;
      uVar20 = uVar24 ^ uVar30;
      uVar19 = uVar25 ^ uVar29;
      uVar28 = uVar22 ^ uVar26;
      uVar23 = uVar14 + uVar23;
      uVar12 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar20 = uVar23 ^ uVar17;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar21 = uVar12 + uVar21 + uVar30;
      uVar31 = uVar19 + uVar31 + uVar29;
      uVar27 = uVar28 + uVar27 + uVar26;
      uVar18 = uVar20 + uVar18 + uVar17;
      uVar9 = uVar21 ^ uVar9;
      uVar10 = uVar31 ^ uVar10;
      uVar11 = uVar27 ^ uVar11;
      uVar26 = uVar9 >> 0x18 | uVar9 << 8;
      uVar14 = uVar18 ^ uVar14;
      uVar17 = uVar10 >> 0x18 | uVar10 << 8;
      uVar30 = uVar11 >> 0x18 | uVar11 << 8;
      uVar29 = uVar14 >> 0x18 | uVar14 << 8;
      uVar24 = uVar26 + uVar24;
      uVar25 = uVar17 + uVar25;
      uVar22 = uVar30 + uVar22;
      uVar12 = uVar24 ^ uVar12;
      uVar19 = uVar25 ^ uVar19;
      uVar23 = uVar29 + uVar23;
      uVar28 = uVar22 ^ uVar28;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar20 = uVar23 ^ uVar20;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar14 = uVar12 >> 0x19 | uVar12 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar21 = uVar19 + uVar21;
      uVar31 = uVar28 + uVar31;
      uVar27 = uVar20 + uVar27;
      uVar18 = uVar18 + uVar14;
      uVar29 = uVar29 ^ uVar21;
      uVar26 = uVar31 ^ uVar26;
      uVar17 = uVar27 ^ uVar17;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar30 = uVar18 ^ uVar30;
      uVar9 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar26 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar17 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar22 = uVar29 + uVar22;
      uVar23 = uVar9 + uVar23;
      uVar24 = uVar26 + uVar24;
      uVar19 = uVar22 ^ uVar19;
      uVar25 = uVar17 + uVar25;
      uVar28 = uVar23 ^ uVar28;
      uVar20 = uVar24 ^ uVar20;
      uVar30 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar14 = uVar25 ^ uVar14;
      uVar10 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar11 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar12 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar21 = uVar30 + uVar21;
      uVar31 = uVar10 + uVar31;
      uVar27 = uVar11 + uVar27;
      uVar18 = uVar12 + uVar18;
      uVar29 = uVar21 ^ uVar29;
      uVar9 = uVar31 ^ uVar9;
      uVar26 = uVar27 ^ uVar26;
      uVar14 = uVar29 >> 0x18 | uVar29 << 8;
      uVar17 = uVar18 ^ uVar17;
      uVar20 = uVar9 >> 0x18 | uVar9 << 8;
      uVar19 = uVar26 >> 0x18 | uVar26 << 8;
      uVar28 = uVar17 >> 0x18 | uVar17 << 8;
      uVar22 = uVar14 + uVar22;
      uVar23 = uVar20 + uVar23;
      uVar24 = uVar19 + uVar24;
      uVar30 = uVar22 ^ uVar30;
      uVar25 = uVar28 + uVar25;
      uVar10 = uVar23 ^ uVar10;
      uVar11 = uVar24 ^ uVar11;
      uVar29 = uVar30 >> 0x19 | uVar30 << 7;
      uVar12 = uVar25 ^ uVar12;
      uVar26 = uVar10 >> 0x19 | uVar10 << 7;
      uVar17 = uVar11 >> 0x19 | uVar11 << 7;
      uVar30 = uVar12 >> 0x19 | uVar12 << 7;
    } while (iVar16 != 0);
    iVar16 = uVar29 + 0x4bee3988;
    iVar1 = uVar31 + 0x3320646e;
    iVar2 = uVar28 + 0x85bf329a;
    auVar32[4] = (char)iVar2;
    auVar32._0_4_ = iVar2;
    auVar32[5] = (char)((uint)iVar2 >> 8);
    auVar32[6] = (char)((uint)iVar2 >> 0x10);
    auVar32[7] = (char)((uint)iVar2 >> 0x18);
    auVar32._8_4_ = iVar2;
    auVar32._12_4_ = iVar2;
    auVar32 = NEON_ushl(auVar32,ZEXT816(0xffffffe8fffffff0),4);
    iVar3 = uVar18 + 0x6b206574;
    iVar4 = uVar25 + 0x7b03ee4a;
    iVar5 = uVar23 + 0xf4dac623;
    iVar6 = uVar17 + 0x93ad20e9;
    iVar7 = uVar19 + 0xa7054764;
    bStack_73 = (byte)(uVar14 + 0x50 >> 8) ^ 0x4f;
    bStack_74 = (byte)(uVar14 + 0x50) ^ 0x9e;
    uStack_80 = CONCAT16((char)((uint)iVar7 >> 0x10),
                         CONCAT15((char)((uint)iVar7 >> 8),
                                  CONCAT14((char)iVar7,
                                           CONCAT13((char)(uVar9 >> 0x10),
                                                    CONCAT12((char)(uVar9 >> 8),
                                                             CONCAT11((char)uVar9,
                                                                      (char)(uVar9 >> 0x18))))))) ^
                0xf21c0ba10b9630;
    bStack_79 = (byte)((uint)iVar7 >> 0x18) ^ 0x8c;
    local_81 = (byte)((uint)iVar5 >> 0x18) ^ 0x48;
    local_b0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar21 + 0x61707865)))) ^
               0x862c70b33926c17f;
    uStack_a8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar27 + 0x79622d32)))) ^
                0x9b5cbfd056a0b307;
    local_a0 = CONCAT17((char)((uint)iVar16 >> 0x18),
                        CONCAT16((char)((uint)iVar16 >> 0x10),
                                 CONCAT15((char)((uint)iVar16 >> 8),
                                          CONCAT14((char)iVar16,uVar30 + 0xbbe22926)))) ^
               0x14d4113e5baf7a63;
    uStack_98 = CONCAT17((char)((uint)iVar6 >> 0x18),
                         CONCAT16((char)((uint)iVar6 >> 0x10),
                                  CONCAT15((char)((uint)iVar6 >> 8),
                                           CONCAT14((char)iVar6,uVar26 + 0x1238e50e)))) ^
                0x5140dc1dad6fc5af;
    local_90 = CONCAT17((char)((uint)iVar4 >> 0x18),
                        CONCAT16((char)((uint)iVar4 >> 0x10),
                                 CONCAT15((char)((uint)iVar4 >> 8),
                                          CONCAT14((char)iVar4,uVar24 + 0xc25665ba)))) ^
               0x938c52e957f56a5;
    uStack_88 = CONCAT16((char)((uint)iVar5 >> 0x10),
                         CONCAT15((char)((uint)iVar5 >> 8),CONCAT14((char)iVar5,uVar22 + 0x754a8186)
                                 )) ^ 0x98302c8428048c;
    uStack_78 = CONCAT13(auVar32[4],CONCAT12(auVar32[0],(short)iVar2)) ^ 0xa7df553;
    __n = strlen((char *)&local_b0);
    if (0xfffffffffffffff7 < __n) {
      if (*(long *)(lVar13 + 0x28) == local_70) {
        uVar15 = FUN_001f3b50(&local_d0);
                    /* catch() { ... } // from try @ 005e91b0 with catch @ 005e9230 */
        if ((local_d0 & 1) != 0) {
          free(local_c0);
        }
        if (*(long *)(lVar13 + 0x28) == local_70) {
          FUN_0085cbfc(uVar15);
        }
      }
      goto LAB_005e9268;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_d0 | 1);
      local_d0 = CONCAT71(local_d0._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_005e919c;
    }
    else {
      uVar8 = 0x19;
      if ((__n | 7) != 0x17) {
        uVar8 = (__n | 7) + 1;
      }
      __dest = (void *)FUN_00860984(uVar8);
      local_d0 = uVar8 | 1;
      local_c8 = __n;
      local_c0 = __dest;
LAB_005e919c:
      memcpy(__dest,&local_b0,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 005e91b0 to 005e91c7 has its CatchHandler @ 005e9230 */
    FUN_005231d8(param_1,2,&local_d0,param_2,0xffffffff);
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
  }
  if (*(long *)(lVar13 + 0x28) == local_70) {
    return;
  }
LAB_005e9268:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

