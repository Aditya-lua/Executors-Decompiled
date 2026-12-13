// function: FUN_00524878
// address: 0x524878
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00524878(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  size_t __n;
  undefined8 uVar15;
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
  char *pcVar26;
  ulong uVar27;
  uint uVar28;
  uint uVar29;
  void *__dest;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  ulong local_c0;
  size_t local_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  uint uStack_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  byte local_78;
  byte local_77;
  byte local_76;
  undefined1 uStack_75;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  pcVar26 = *(char **)(*(long *)(param_1 + 8) + 0x80);
  if (((pcVar26 != (char *)0x0) &&
      (sVar11 = *(short *)(param_1 + 0xda) + -1, *(short *)(param_1 + 0xda) = sVar11, sVar11 == 0))
     && (*(undefined2 *)(param_1 + 0xda) = 0x100, *pcVar26 == '\x01')) {
LAB_00525a88:
    uVar15 = FUN_0085b1e0(1);
    if (*(long *)(lVar12 + 0x28) == local_70) {
      uVar15 = FUN_0085b3c8(uVar15,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 005259f0 with catch @ 00525ab4 */
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if (*(long *)(lVar12 + 0x28) == local_70) {
        FUN_0085cbfc(uVar15);
      }
    }
    goto LAB_00525aec;
  }
  uVar14 = *(ulong *)(param_1 + 0xb0);
  uVar27 = *(ulong *)(*(long *)(param_1 + 8) + 0x58);
  if (uVar14 < uVar27) {
    *(ulong *)(param_1 + 0xb0) = uVar14 + 1;
  }
  else if ((*(byte *)(param_1 + 0xb8) & 1) == 0) {
    uVar23 = 0;
    uVar20 = 0x93ad20e9;
    uVar21 = 0x7b03ee4a;
    uVar29 = 0xbbe22926;
    uVar25 = 0x4bee3988;
    uVar24 = 0x1238e50e;
    uVar18 = 0xc25665ba;
    uVar33 = 0x61707865;
    uVar32 = 0x3320646e;
    uVar22 = 0x21;
    uVar28 = 0x654107f7;
    uVar31 = 0x7fd738be;
    uVar16 = 0x754a8186;
    uVar19 = 0xf4dac623;
    iVar13 = 10;
    uVar30 = 0x79622d32;
    uVar17 = 0x6b206574;
    uStack_75 = 0;
    do {
      uVar23 = uVar23 ^ uVar33 + uVar29;
      uVar31 = uVar31 ^ uVar32 + uVar25;
      uVar28 = uVar28 ^ uVar30 + uVar24;
      uVar7 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar22 = uVar22 ^ uVar17 + uVar20;
      uVar8 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar18 = uVar7 + uVar18;
      iVar13 = iVar13 + -1;
      uVar21 = uVar8 + uVar21;
      uVar16 = uVar9 + uVar16;
      uVar23 = uVar18 ^ uVar29;
      uVar31 = uVar21 ^ uVar25;
      uVar19 = uVar22 + uVar19;
      uVar28 = uVar16 ^ uVar24;
      uVar10 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar23 = uVar19 ^ uVar20;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar33 = uVar10 + uVar33 + uVar29;
      uVar32 = uVar31 + uVar32 + uVar25;
      uVar30 = uVar28 + uVar30 + uVar24;
      uVar17 = uVar23 + uVar17 + uVar20;
      uVar7 = uVar33 ^ uVar7;
      uVar8 = uVar32 ^ uVar8;
      uVar9 = uVar30 ^ uVar9;
      uVar25 = uVar7 >> 0x18 | uVar7 << 8;
      uVar22 = uVar17 ^ uVar22;
      uVar20 = uVar8 >> 0x18 | uVar8 << 8;
      uVar29 = uVar9 >> 0x18 | uVar9 << 8;
      uVar24 = uVar22 >> 0x18 | uVar22 << 8;
      uVar18 = uVar25 + uVar18;
      uVar21 = uVar20 + uVar21;
      uVar16 = uVar29 + uVar16;
      uVar10 = uVar18 ^ uVar10;
      uVar31 = uVar21 ^ uVar31;
      uVar19 = uVar24 + uVar19;
      uVar28 = uVar16 ^ uVar28;
      uVar23 = uVar19 ^ uVar23;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar22 = uVar10 >> 0x19 | uVar10 << 7;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      uVar33 = uVar31 + uVar33;
      uVar32 = uVar28 + uVar32;
      uVar30 = uVar23 + uVar30;
      uVar17 = uVar17 + uVar22;
      uVar24 = uVar24 ^ uVar33;
      uVar25 = uVar32 ^ uVar25;
      uVar20 = uVar30 ^ uVar20;
      uVar29 = uVar17 ^ uVar29;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar16 = uVar24 + uVar16;
      uVar19 = uVar25 + uVar19;
      uVar18 = uVar20 + uVar18;
      uVar21 = uVar29 + uVar21;
      uVar31 = uVar16 ^ uVar31;
      uVar28 = uVar19 ^ uVar28;
      uVar23 = uVar18 ^ uVar23;
      uVar22 = uVar21 ^ uVar22;
      uVar7 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar8 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar9 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar10 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar33 = uVar7 + uVar33;
      uVar32 = uVar8 + uVar32;
      uVar30 = uVar9 + uVar30;
      uVar17 = uVar10 + uVar17;
      uVar24 = uVar33 ^ uVar24;
      uVar25 = uVar32 ^ uVar25;
      uVar20 = uVar30 ^ uVar20;
      uVar29 = uVar17 ^ uVar29;
      uVar22 = uVar24 >> 0x18 | uVar24 << 8;
      uVar23 = uVar25 >> 0x18 | uVar25 << 8;
      uVar31 = uVar20 >> 0x18 | uVar20 << 8;
      uVar28 = uVar29 >> 0x18 | uVar29 << 8;
      uVar16 = uVar22 + uVar16;
      uVar19 = uVar23 + uVar19;
      uVar18 = uVar31 + uVar18;
      uVar21 = uVar28 + uVar21;
      uVar7 = uVar16 ^ uVar7;
      uVar8 = uVar19 ^ uVar8;
      uVar9 = uVar18 ^ uVar9;
      uVar10 = uVar21 ^ uVar10;
      uVar25 = uVar7 >> 0x19 | uVar7 << 7;
      uVar24 = uVar8 >> 0x19 | uVar8 << 7;
      uVar20 = uVar9 >> 0x19 | uVar9 << 7;
      uVar29 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar32 + 0x3320646e;
    iVar1 = uVar25 + 0x4bee3988;
    iVar2 = uVar20 + 0x93ad20e9;
    iVar3 = uVar21 + 0x7b03ee4a;
    iVar4 = uVar16 + 0x754a8186;
    local_77 = (byte)((uint)iVar4 >> 8) ^ 0xf5;
    iVar5 = uVar17 + 0x6b206574;
    local_78 = (byte)iVar4 ^ 0xb2;
    local_a0 = CONCAT17((char)((uint)iVar13 >> 0x18),
                        CONCAT16((char)((uint)iVar13 >> 0x10),
                                 CONCAT15((char)((uint)iVar13 >> 8),
                                          CONCAT14((char)iVar13,uVar33 + 0x61707865)))) ^
               0xdadf1e8f957b6082;
    uStack_98 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar30 + 0x79622d32)))) ^
                0x560c79f0dbb8d1d6;
    local_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar29 + 0xbbe22926)))) ^
               0x4f2e24c6b5c85a89;
    uStack_88 = uVar24 + 0x1238e50e ^ 0x4f4f0f41;
    uStack_84 = (uint)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,uVar24 + 0x1238e50e)))) >>
                      0x20) ^ 0xed89d61b;
    local_80 = uVar18 + 0xc25665ba ^ 0x281614eb;
    uStack_7c = (uint)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar18 + 0xc25665ba)))) >>
                      0x20) ^ 0x2d9f2b45;
    local_76 = (byte)((uint)iVar4 >> 0x10) ^ 0xd6;
    __n = strlen((char *)&local_a0);
    if (0xfffffffffffffff7 < __n) {
      if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_00525aec;
      FUN_001f3b50(&local_c0);
      goto LAB_00525a88;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_c0 | 1);
      local_c0 = CONCAT71(local_c0._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_005259dc;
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
LAB_005259dc:
      memcpy(__dest,&local_a0,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 005259f0 to 00525a07 has its CatchHandler @ 00525ab4 */
    FUN_005231d8(param_1,2,&local_c0,param_2,0xffffffff);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    *(undefined1 *)(param_1 + 0xb8) = 1;
  }
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return uVar14 < uVar27;
  }
LAB_00525aec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

