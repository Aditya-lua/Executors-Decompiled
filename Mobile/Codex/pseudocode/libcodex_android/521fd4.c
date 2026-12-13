// function: FUN_00521fd4
// address: 0x521fd4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00521fd4(long param_1,ulong param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  long lVar11;
  int iVar12;
  size_t __n;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  char *pcVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  void *__dest;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined1 auVar33 [16];
  ulong local_c0;
  size_t local_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong local_80;
  long local_70;
  
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  pcVar23 = *(char **)(*(long *)(param_1 + 8) + 0x80);
  if (((pcVar23 != (char *)0x0) &&
      (sVar10 = *(short *)(param_1 + 0xda) + -1, *(short *)(param_1 + 0xda) = sVar10, sVar10 == 0))
     && (*(undefined2 *)(param_1 + 0xda) = 0x100, *pcVar23 == '\x01')) {
LAB_00523170:
    uVar13 = FUN_0085b1e0(1);
    if (*(long *)(lVar11 + 0x28) == local_70) {
      uVar13 = FUN_0085b3c8(uVar13,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 00523120 with catch @ 0052319c */
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if (*(long *)(lVar11 + 0x28) == local_70) {
        FUN_0085cbfc(uVar13);
      }
    }
    goto LAB_005231d4;
  }
  if ((*(byte *)(param_1 + 200) & 1) == 0) {
    uVar24 = *(ulong *)(*(long *)(param_1 + 8) + 0x78);
    uVar22 = *(ulong *)(param_1 + 0xc0);
    uVar5 = 0;
    if (uVar22 <= uVar24) {
      uVar5 = uVar24 - uVar22;
    }
    if (param_2 <= uVar5) {
      *(ulong *)(param_1 + 0xc0) = uVar22 + param_2;
      if (*(long *)(lVar11 + 0x28) == local_70) {
        return 1;
      }
      goto LAB_005231d4;
    }
    uVar21 = 0;
    uVar32 = 0x61707865;
    uVar18 = 0x1238e50e;
    uVar20 = 0xc25665ba;
    uVar17 = 0x93ad20e9;
    uVar25 = 0x79622d32;
    uVar29 = 0xbbe22926;
    uVar31 = 0x3320646e;
    uVar27 = 0x4bee3988;
    uVar15 = 0x7b03ee4a;
    uVar14 = 0x754a8186;
    uVar26 = 0x1d;
    uVar28 = 0xd82a9ac7;
    uVar16 = 0x6b206574;
    uVar19 = 0xf4dac623;
    *(undefined1 *)(param_1 + 200) = 1;
    uVar30 = 0xa3d1fd92;
    iVar12 = 10;
    do {
      uVar21 = uVar21 ^ uVar32 + uVar29;
      uVar30 = uVar30 ^ uVar31 + uVar27;
      uVar28 = uVar28 ^ uVar25 + uVar18;
      uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar26 = uVar26 ^ uVar16 + uVar17;
      uVar7 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar8 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar20 = uVar6 + uVar20;
      iVar12 = iVar12 + -1;
      uVar15 = uVar7 + uVar15;
      uVar14 = uVar8 + uVar14;
      uVar21 = uVar20 ^ uVar29;
      uVar30 = uVar15 ^ uVar27;
      uVar28 = uVar14 ^ uVar18;
      uVar19 = uVar26 + uVar19;
      uVar9 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar21 = uVar19 ^ uVar17;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar32 = uVar9 + uVar32 + uVar29;
      uVar31 = uVar30 + uVar31 + uVar27;
      uVar25 = uVar28 + uVar25 + uVar18;
      uVar16 = uVar21 + uVar16 + uVar17;
      uVar6 = uVar32 ^ uVar6;
      uVar7 = uVar31 ^ uVar7;
      uVar8 = uVar25 ^ uVar8;
      uVar17 = uVar6 >> 0x18 | uVar6 << 8;
      uVar26 = uVar16 ^ uVar26;
      uVar27 = uVar7 >> 0x18 | uVar7 << 8;
      uVar29 = uVar8 >> 0x18 | uVar8 << 8;
      uVar18 = uVar26 >> 0x18 | uVar26 << 8;
      uVar20 = uVar17 + uVar20;
      uVar15 = uVar27 + uVar15;
      uVar14 = uVar29 + uVar14;
      uVar9 = uVar20 ^ uVar9;
      uVar30 = uVar15 ^ uVar30;
      uVar28 = uVar14 ^ uVar28;
      uVar19 = uVar18 + uVar19;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar21 = uVar19 ^ uVar21;
      uVar26 = uVar9 >> 0x19 | uVar9 << 7;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar32 = uVar30 + uVar32;
      uVar31 = uVar28 + uVar31;
      uVar25 = uVar21 + uVar25;
      uVar16 = uVar16 + uVar26;
      uVar18 = uVar18 ^ uVar32;
      uVar17 = uVar31 ^ uVar17;
      uVar27 = uVar25 ^ uVar27;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar29 = uVar16 ^ uVar29;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar14 = uVar18 + uVar14;
      uVar19 = uVar17 + uVar19;
      uVar20 = uVar27 + uVar20;
      uVar30 = uVar14 ^ uVar30;
      uVar28 = uVar19 ^ uVar28;
      uVar15 = uVar29 + uVar15;
      uVar21 = uVar20 ^ uVar21;
      uVar6 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar26 = uVar15 ^ uVar26;
      uVar7 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar8 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar9 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar32 = uVar6 + uVar32;
      uVar31 = uVar7 + uVar31;
      uVar25 = uVar8 + uVar25;
      uVar16 = uVar9 + uVar16;
      uVar18 = uVar32 ^ uVar18;
      uVar17 = uVar31 ^ uVar17;
      uVar27 = uVar25 ^ uVar27;
      uVar26 = uVar18 >> 0x18 | uVar18 << 8;
      uVar29 = uVar16 ^ uVar29;
      uVar21 = uVar17 >> 0x18 | uVar17 << 8;
      uVar30 = uVar27 >> 0x18 | uVar27 << 8;
      uVar28 = uVar29 >> 0x18 | uVar29 << 8;
      uVar14 = uVar26 + uVar14;
      uVar19 = uVar21 + uVar19;
      uVar20 = uVar30 + uVar20;
      uVar6 = uVar14 ^ uVar6;
      uVar15 = uVar28 + uVar15;
      uVar7 = uVar19 ^ uVar7;
      uVar8 = uVar20 ^ uVar8;
      uVar27 = uVar6 >> 0x19 | uVar6 << 7;
      uVar9 = uVar15 ^ uVar9;
      uVar18 = uVar7 >> 0x19 | uVar7 << 7;
      uVar17 = uVar8 >> 0x19 | uVar8 << 7;
      uVar29 = uVar9 >> 0x19 | uVar9 << 7;
    } while (iVar12 != 0);
    iVar12 = uVar20 + 0xc25665ba;
    iVar1 = uVar31 + 0x3320646e;
    iVar2 = uVar27 + 0x4bee3988;
    auVar33[4] = (char)iVar12;
    auVar33._0_4_ = iVar12;
    auVar33[5] = (char)((uint)iVar12 >> 8);
    auVar33[6] = (char)((uint)iVar12 >> 0x10);
    auVar33[7] = (char)((uint)iVar12 >> 0x18);
    auVar33._8_4_ = iVar12;
    auVar33._12_4_ = iVar12;
    auVar33 = NEON_ushl(auVar33,ZEXT816(0xffffffe8fffffff0),4);
    iVar3 = uVar16 + 0x6b206574;
    iVar4 = uVar17 + 0x93ad20e9;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar32 + 0x61707865)))) ^
               0x2aa5e99ec0bb5dce;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar25 + 0x79622d32)))) ^
                0xa55a9674c612088f;
    uStack_88 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar18 + 0x1238e50e)))) ^
                0xe17ce4ba4e026ba0;
    uStack_90 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar29 + 0xbbe22926)))) ^
                0xefb30ac0be0e0164;
    local_80 = (ulong)(CONCAT34((int3)uVar15 + 0x3ee4a,
                                CONCAT13(auVar33[4],CONCAT12(auVar33[0],(short)iVar12))) ^
                      0xa89b300000000) ^ 0xf76ad59;
    __n = strlen((char *)&local_a0);
    if (0xfffffffffffffff7 < __n) {
      if (*(long *)(lVar11 + 0x28) != local_70) goto LAB_005231d4;
      FUN_001f3b50(&local_c0);
      goto LAB_00523170;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_c0 | 1);
      local_c0 = CONCAT71(local_c0._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0052310c;
    }
    else {
      uVar5 = 0x19;
      if ((__n | 7) != 0x17) {
        uVar5 = (__n | 7) + 1;
      }
      __dest = (void *)FUN_00860984(uVar5);
      local_c0 = uVar5 | 1;
      local_b8 = __n;
      local_b0 = __dest;
LAB_0052310c:
      memcpy(__dest,&local_a0,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00523120 to 00523137 has its CatchHandler @ 0052319c */
    FUN_005231d8(param_1,2,&local_c0,param_3,0xffffffff);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
  }
  if (*(long *)(lVar11 + 0x28) == local_70) {
    return 0;
  }
LAB_005231d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

