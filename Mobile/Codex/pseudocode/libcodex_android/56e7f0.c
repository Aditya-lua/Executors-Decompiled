// function: FUN_0056e7f0
// address: 0x56e7f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0056e7f0(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint3 uVar13;
  size_t __n;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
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
  ulong local_d0;
  size_t local_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  uint3 local_88;
  uint5 uStack_85;
  uint3 uStack_80;
  uint5 uStack_7d;
  byte bStack_78;
  byte bStack_77;
  undefined1 uStack_76;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  uVar18 = param_1[3];
  uVar1 = param_2 + *(long *)*param_1 + 1;
  if ((((long)uVar1 < 0) || (*(long *)param_1[1] <= (long)uVar1)) ||
     ((*(ulong *)(*(long *)param_1[2] + (uVar1 >> 6) * 8) >> (uVar1 & 0x3f) & 1) == 0)) {
    uVar17 = 0;
    uVar28 = 0xc3;
    uVar31 = 0x79622d32;
    uVar30 = 0xbbe22926;
    uVar26 = 0x6b206574;
    uVar24 = 0x7b03ee4a;
    uVar29 = 0x4bee3988;
    uVar25 = 0x1238e50e;
    uVar27 = 0x93ad20e9;
    uVar23 = 0xc25665ba;
    uVar16 = 0xfcacadd1;
    uVar20 = 0x61707865;
    uStack_76 = 0;
    uVar22 = 0x754a8186;
    iVar15 = 10;
    uVar21 = 0x963f55e7;
    uVar14 = 0xf4dac623;
    uVar19 = 0x3320646e;
    do {
      uVar17 = uVar17 ^ uVar20 + uVar30;
      uVar21 = uVar21 ^ uVar19 + uVar29;
      uVar16 = uVar16 ^ uVar31 + uVar25;
      uVar8 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar28 = uVar28 ^ uVar26 + uVar27;
      uVar9 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar10 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar23 = uVar8 + uVar23;
      iVar15 = iVar15 + -1;
      uVar24 = uVar9 + uVar24;
      uVar22 = uVar10 + uVar22;
      uVar17 = uVar23 ^ uVar30;
      uVar21 = uVar24 ^ uVar29;
      uVar14 = uVar28 + uVar14;
      uVar16 = uVar22 ^ uVar25;
      uVar11 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar17 = uVar14 ^ uVar27;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar20 = uVar11 + uVar20 + uVar30;
      uVar19 = uVar21 + uVar19 + uVar29;
      uVar31 = uVar16 + uVar31 + uVar25;
      uVar26 = uVar17 + uVar26 + uVar27;
      uVar8 = uVar20 ^ uVar8;
      uVar9 = uVar19 ^ uVar9;
      uVar10 = uVar31 ^ uVar10;
      uVar29 = uVar8 >> 0x18 | uVar8 << 8;
      uVar28 = uVar26 ^ uVar28;
      uVar25 = uVar9 >> 0x18 | uVar9 << 8;
      uVar27 = uVar10 >> 0x18 | uVar10 << 8;
      uVar30 = uVar28 >> 0x18 | uVar28 << 8;
      uVar23 = uVar29 + uVar23;
      uVar24 = uVar25 + uVar24;
      uVar22 = uVar27 + uVar22;
      uVar11 = uVar23 ^ uVar11;
      uVar21 = uVar24 ^ uVar21;
      uVar14 = uVar30 + uVar14;
      uVar16 = uVar22 ^ uVar16;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar17 = uVar14 ^ uVar17;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar28 = uVar11 >> 0x19 | uVar11 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar20 = uVar21 + uVar20;
      uVar19 = uVar16 + uVar19;
      uVar31 = uVar17 + uVar31;
      uVar26 = uVar26 + uVar28;
      uVar30 = uVar30 ^ uVar20;
      uVar29 = uVar19 ^ uVar29;
      uVar25 = uVar31 ^ uVar25;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar27 = uVar26 ^ uVar27;
      uVar8 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar29 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar25 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar22 = uVar30 + uVar22;
      uVar14 = uVar8 + uVar14;
      uVar23 = uVar29 + uVar23;
      uVar21 = uVar22 ^ uVar21;
      uVar24 = uVar25 + uVar24;
      uVar16 = uVar14 ^ uVar16;
      uVar17 = uVar23 ^ uVar17;
      uVar27 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar28 = uVar24 ^ uVar28;
      uVar9 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar10 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar11 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar20 = uVar27 + uVar20;
      uVar19 = uVar9 + uVar19;
      uVar31 = uVar10 + uVar31;
      uVar26 = uVar11 + uVar26;
      uVar30 = uVar20 ^ uVar30;
      uVar8 = uVar19 ^ uVar8;
      uVar29 = uVar31 ^ uVar29;
      uVar28 = uVar30 >> 0x18 | uVar30 << 8;
      uVar25 = uVar26 ^ uVar25;
      uVar17 = uVar8 >> 0x18 | uVar8 << 8;
      uVar21 = uVar29 >> 0x18 | uVar29 << 8;
      uVar16 = uVar25 >> 0x18 | uVar25 << 8;
      uVar22 = uVar28 + uVar22;
      uVar14 = uVar17 + uVar14;
      uVar23 = uVar21 + uVar23;
      uVar27 = uVar22 ^ uVar27;
      uVar24 = uVar16 + uVar24;
      uVar9 = uVar14 ^ uVar9;
      uVar10 = uVar23 ^ uVar10;
      uVar29 = uVar27 >> 0x19 | uVar27 << 7;
      uVar11 = uVar24 ^ uVar11;
      uVar25 = uVar9 >> 0x19 | uVar9 << 7;
      uVar27 = uVar10 >> 0x19 | uVar10 << 7;
      uVar30 = uVar11 >> 0x19 | uVar11 << 7;
    } while (iVar15 != 0);
    iVar15 = uVar14 + 0xf4dac623;
    iVar2 = uVar19 + 0x3320646e;
    iVar3 = uVar27 + 0x93ad20e9;
    iVar4 = uVar29 + 0x4bee3988;
    iVar5 = uVar21 + 0x963f55e7;
    iVar6 = uVar26 + 0x6b206574;
    iVar7 = uVar24 + 0x7b03ee4a;
    bStack_78 = (byte)(uVar16 + 0xadd1) ^ 0xee;
    local_88 = (uint3)(uVar22 + 0x754a8186) ^ 0x349dd8;
    uStack_85 = (uint5)(CONCAT17((char)((uint)iVar15 >> 0x18),
                                 CONCAT16((char)((uint)iVar15 >> 0x10),
                                          CONCAT15((char)((uint)iVar15 >> 8),
                                                   CONCAT14((char)iVar15,uVar22 + 0x754a8186)))) >>
                       0x18) ^ 0x4a3299726e;
    uVar13 = CONCAT12((char)(uVar8 >> 8),CONCAT11((char)uVar8,(char)(uVar8 >> 0x18)));
    uStack_80 = uVar13 ^ 0xff6b4e;
    uStack_7d = (uint5)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                 CONCAT16((char)((uint)iVar5 >> 0x10),
                                          CONCAT15((char)((uint)iVar5 >> 8),
                                                   CONCAT14((char)iVar5,
                                                            CONCAT13((char)(uVar8 >> 0x10),uVar13)))
                                         )) >> 0x18) ^ 0x9a4751cdca;
    bStack_77 = (byte)(uVar16 + 0xadd1 >> 8) ^ 0xb1;
    local_90 = CONCAT17((char)((uint)iVar7 >> 0x18),
                        CONCAT16((char)((uint)iVar7 >> 0x10),
                                 CONCAT15((char)((uint)iVar7 >> 8),
                                          CONCAT14((char)iVar7,uVar23 + 0xc25665ba)))) ^
               0xa0a8500b21119f95;
    local_b0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar20 + 0x61707865)))) ^
               0x92890883d766b406;
    uStack_a8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                         CONCAT16((char)((uint)iVar6 >> 0x10),
                                  CONCAT15((char)((uint)iVar6 >> 8),
                                           CONCAT14((char)iVar6,uVar31 + 0x79622d32)))) ^
                0x16548d05b24d7f43;
    local_a0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                        CONCAT16((char)((uint)iVar4 >> 0x10),
                                 CONCAT15((char)((uint)iVar4 >> 8),
                                          CONCAT14((char)iVar4,uVar30 + 0xbbe22926)))) ^
               0x49fd34a012725554;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar25 + 0x1238e50e)))) ^
                0xe337ebfa802888f7;
    __n = strlen((char *)&local_b0);
    if (0xfffffffffffffff7 < __n) {
      if (*(long *)(lVar12 + 0x28) == local_70) {
        uVar18 = FUN_001f3b50(&local_d0);
                    /* catch() { ... } // from try @ 0056fa00 with catch @ 0056fa74 */
        if ((local_d0 & 1) != 0) {
          free(local_c0);
        }
        if (*(long *)(lVar12 + 0x28) == local_70) {
          FUN_0085cbfc(uVar18);
        }
      }
      goto LAB_0056faac;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_d0 | 1);
      local_d0 = CONCAT71(local_d0._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0056f9d8;
    }
    else {
      uVar1 = 0x19;
      if ((__n | 7) != 0x17) {
        uVar1 = (__n | 7) + 1;
      }
      __dest = (void *)FUN_00860984(uVar1);
      local_d0 = uVar1 | 1;
      local_c8 = __n;
      local_c0 = __dest;
LAB_0056f9d8:
      memcpy(__dest,&local_b0,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0056fa00 to 0056fa07 has its CatchHandler @ 0056fa74 */
    FUN_005679c0(uVar18,&local_d0,*(undefined4 *)param_1[4],*(undefined4 *)*param_1);
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    uVar18 = 0;
  }
  else {
    uVar18 = 1;
  }
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return uVar18;
  }
LAB_0056faac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

