// function: FUN_0056fab0
// address: 0x56fab0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0056fab0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  size_t __n;
  undefined8 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  void *__dest;
  uint uVar26;
  uint uVar27;
  undefined1 auVar28 [16];
  ulong local_b0;
  size_t local_a8;
  void *local_a0;
  ulong local_90;
  uint7 uStack_88;
  byte bStack_81;
  uint7 local_80;
  byte bStack_79;
  uint local_78;
  byte local_74;
  byte local_73;
  undefined1 uStack_72;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  if (-1 < (int)param_3) {
    uVar10 = FUN_00576e78(param_1,param_2,param_3,param_4,param_5,param_6);
    if (*(long *)(lVar9 + 0x28) != local_70) goto LAB_00570ba8;
    goto LAB_00570b30;
  }
  uVar20 = 0;
  uVar11 = 0xc25665ba;
  uVar13 = 0x7b03ee4a;
  uVar17 = 0xf4dac623;
  uVar16 = 0x4bee3988;
  uVar27 = 0xee440b07;
  uVar10 = 0x754a8186;
  uVar26 = 0x8eb6cee4;
  uVar18 = 0xbbe22926;
  uVar25 = 0x61707865;
  uVar22 = 0x3320646e;
  uVar24 = 0xc4;
  uVar21 = 0x79622d32;
  uVar19 = 0x6b206574;
  uVar23 = 0x1238e50e;
  iVar14 = 10;
  uVar15 = 0x93ad20e9;
  uStack_72 = 0;
  do {
    uVar20 = uVar20 ^ uVar25 + uVar18;
    uVar27 = uVar27 ^ uVar22 + uVar16;
    uVar26 = uVar26 ^ uVar21 + uVar23;
    uVar5 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar24 = uVar24 ^ uVar19 + uVar15;
    uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar7 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar11 = uVar5 + uVar11;
    iVar14 = iVar14 + -1;
    uVar13 = uVar6 + uVar13;
    uVar10 = uVar7 + uVar10;
    uVar20 = uVar11 ^ uVar18;
    uVar27 = uVar13 ^ uVar16;
    uVar26 = uVar10 ^ uVar23;
    uVar17 = uVar24 + uVar17;
    uVar8 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar20 = uVar17 ^ uVar15;
    uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar25 = uVar8 + uVar25 + uVar18;
    uVar22 = uVar27 + uVar22 + uVar16;
    uVar21 = uVar26 + uVar21 + uVar23;
    uVar19 = uVar20 + uVar19 + uVar15;
    uVar5 = uVar25 ^ uVar5;
    uVar6 = uVar22 ^ uVar6;
    uVar7 = uVar21 ^ uVar7;
    uVar16 = uVar5 >> 0x18 | uVar5 << 8;
    uVar24 = uVar19 ^ uVar24;
    uVar23 = uVar6 >> 0x18 | uVar6 << 8;
    uVar15 = uVar7 >> 0x18 | uVar7 << 8;
    uVar24 = uVar24 >> 0x18 | uVar24 << 8;
    uVar11 = uVar16 + uVar11;
    uVar13 = uVar23 + uVar13;
    uVar10 = uVar15 + uVar10;
    uVar8 = uVar11 ^ uVar8;
    uVar17 = uVar24 + uVar17;
    uVar27 = uVar13 ^ uVar27;
    uVar26 = uVar10 ^ uVar26;
    uVar20 = uVar17 ^ uVar20;
    uVar27 = uVar27 >> 0x19 | uVar27 << 7;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar18 = uVar8 >> 0x19 | uVar8 << 7;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    uVar25 = uVar27 + uVar25;
    uVar22 = uVar26 + uVar22;
    uVar21 = uVar20 + uVar21;
    uVar19 = uVar19 + uVar18;
    uVar24 = uVar24 ^ uVar25;
    uVar16 = uVar22 ^ uVar16;
    uVar23 = uVar21 ^ uVar23;
    uVar15 = uVar19 ^ uVar15;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar10 = uVar24 + uVar10;
    uVar17 = uVar16 + uVar17;
    uVar11 = uVar23 + uVar11;
    uVar13 = uVar15 + uVar13;
    uVar27 = uVar10 ^ uVar27;
    uVar26 = uVar17 ^ uVar26;
    uVar20 = uVar11 ^ uVar20;
    uVar18 = uVar13 ^ uVar18;
    uVar5 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar6 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar25 = uVar5 + uVar25;
    uVar22 = uVar6 + uVar22;
    uVar21 = uVar7 + uVar21;
    uVar19 = uVar18 + uVar19;
    uVar24 = uVar25 ^ uVar24;
    uVar16 = uVar22 ^ uVar16;
    uVar23 = uVar21 ^ uVar23;
    uVar15 = uVar19 ^ uVar15;
    uVar24 = uVar24 >> 0x18 | uVar24 << 8;
    uVar20 = uVar16 >> 0x18 | uVar16 << 8;
    uVar27 = uVar23 >> 0x18 | uVar23 << 8;
    uVar26 = uVar15 >> 0x18 | uVar15 << 8;
    uVar10 = uVar24 + uVar10;
    uVar17 = uVar20 + uVar17;
    uVar11 = uVar27 + uVar11;
    uVar13 = uVar26 + uVar13;
    uVar5 = uVar10 ^ uVar5;
    uVar6 = uVar17 ^ uVar6;
    uVar7 = uVar11 ^ uVar7;
    uVar18 = uVar13 ^ uVar18;
    uVar16 = uVar5 >> 0x19 | uVar5 << 7;
    uVar23 = uVar6 >> 0x19 | uVar6 << 7;
    uVar15 = uVar7 >> 0x19 | uVar7 << 7;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
  } while (iVar14 != 0);
  iVar14 = uVar23 + 0x1238e50e;
  iVar1 = uVar22 + 0x3320646e;
  auVar28[4] = (char)iVar14;
  auVar28._0_4_ = iVar14;
  auVar28[5] = (char)((uint)iVar14 >> 8);
  auVar28[6] = (char)((uint)iVar14 >> 0x10);
  auVar28[7] = (char)((uint)iVar14 >> 0x18);
  auVar28._8_4_ = iVar14;
  auVar28._12_4_ = iVar14;
  auVar28 = NEON_ushl(auVar28,ZEXT816(0xffffffe8fffffff0),4);
  iVar2 = uVar19 + 0x6b206574;
  iVar3 = uVar16 + 0x4bee3988;
  local_74 = (byte)(uVar15 + 0x93ad20e9) ^ 0xdd;
  uStack_88 = CONCAT16((char)((uint)iVar2 >> 0x10),
                       CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,uVar21 + 0x79622d32)))
              ^ 0x4b24f54ef81bc;
  bStack_81 = (byte)((uint)iVar2 >> 0x18) ^ 0xb1;
  local_80 = CONCAT16((char)((uint)iVar3 >> 0x10),
                      CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar18 + 0xbbe22926)))
             ^ 0x26fc0ec77ec132;
  bStack_79 = (byte)((uint)iVar3 >> 0x18) ^ 0x88;
  local_73 = (byte)(uVar15 + 0x93ad20e9 >> 8) ^ 0xa7;
  local_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar25 + 0x61707865)))) ^
             0x1c75479c1cd77166;
  local_78 = CONCAT13(auVar28[4],CONCAT12(auVar28[0],(short)iVar14)) ^ 0x89a07ccb;
  __n = strlen((char *)&local_90);
  if (0xfffffffffffffff7 < __n) {
    if (*(long *)(lVar9 + 0x28) == local_70) {
      uVar12 = FUN_001f3b50(&local_b0);
                    /* catch() { ... } // from try @ 00570af0 with catch @ 00570b70 */
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if (*(long *)(lVar9 + 0x28) == local_70) {
        FUN_0085cbfc(uVar12);
      }
    }
    goto LAB_00570ba8;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_b0 | 1);
    local_b0 = CONCAT71(local_b0._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00570adc;
  }
  else {
    uVar4 = 0x19;
    if ((__n | 7) != 0x17) {
      uVar4 = (__n | 7) + 1;
    }
    __dest = (void *)FUN_00860984(uVar4);
    local_b0 = uVar4 | 1;
    local_a8 = __n;
    local_a0 = __dest;
LAB_00570adc:
    memcpy(__dest,&local_90,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00570af0 to 00570aff has its CatchHandler @ 00570b70 */
  FUN_005679c0(param_1,&local_b0,param_5,param_6);
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  uVar10 = 0;
  if (*(long *)(lVar9 + 0x28) != local_70) {
LAB_00570ba8:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00570b30:
  return uVar10 & 1;
}

