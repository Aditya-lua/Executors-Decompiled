// function: FUN_0071db98
// address: 0x71db98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0071db98(undefined4 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint3 uVar13;
  uint uVar14;
  size_t __n;
  int iVar15;
  uint uVar16;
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
  ulong local_d0;
  size_t sStack_c8;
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
  long local_68;
  
  lVar12 = tpidr_el0;
  local_68 = *(long *)(lVar12 + 0x28);
  uVar20 = 0xbbe22926;
  uVar21 = 0x4bee3988;
  uVar27 = 0x1238e50e;
  uVar29 = 0x93ad20e9;
  uVar25 = 0xc25665ba;
  uVar26 = 0x7b03ee4a;
  uVar24 = 0x754a8186;
  uVar18 = 0;
  uVar16 = 0xf4dac623;
  uVar7 = **(undefined4 **)(param_2 + 8);
  uVar30 = 0x6c;
  iVar15 = 10;
  uVar14 = 0x61707865;
  uVar22 = 0x3320646e;
  uVar23 = 0x4fba0f39;
  uVar19 = 0x79622d32;
  uVar17 = 0x6e2a8bf1;
  uVar28 = 0x6b206574;
  uStack_76 = 0;
  do {
    uVar18 = uVar18 ^ uVar14 + uVar20;
    uVar23 = uVar23 ^ uVar22 + uVar21;
    uVar17 = uVar17 ^ uVar19 + uVar27;
    uVar8 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar30 = uVar30 ^ uVar28 + uVar29;
    uVar9 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar10 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar25 = uVar8 + uVar25;
    iVar15 = iVar15 + -1;
    uVar26 = uVar9 + uVar26;
    uVar24 = uVar10 + uVar24;
    uVar18 = uVar25 ^ uVar20;
    uVar23 = uVar26 ^ uVar21;
    uVar16 = uVar30 + uVar16;
    uVar17 = uVar24 ^ uVar27;
    uVar11 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar18 = uVar16 ^ uVar29;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar14 = uVar11 + uVar14 + uVar20;
    uVar22 = uVar23 + uVar22 + uVar21;
    uVar19 = uVar17 + uVar19 + uVar27;
    uVar28 = uVar18 + uVar28 + uVar29;
    uVar8 = uVar14 ^ uVar8;
    uVar9 = uVar22 ^ uVar9;
    uVar29 = uVar8 >> 0x18 | uVar8 << 8;
    uVar30 = uVar28 ^ uVar30;
    uVar27 = uVar9 >> 0x18 | uVar9 << 8;
    uVar10 = uVar19 ^ uVar10;
    uVar30 = uVar30 >> 0x18 | uVar30 << 8;
    uVar21 = uVar10 >> 0x18 | uVar10 << 8;
    uVar25 = uVar29 + uVar25;
    uVar26 = uVar27 + uVar26;
    uVar16 = uVar30 + uVar16;
    uVar11 = uVar25 ^ uVar11;
    uVar23 = uVar26 ^ uVar23;
    uVar24 = uVar21 + uVar24;
    uVar20 = uVar11 >> 0x19 | uVar11 << 7;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar18 = uVar16 ^ uVar18;
    uVar17 = uVar24 ^ uVar17;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar28 = uVar28 + uVar20;
    uVar14 = uVar23 + uVar14;
    uVar21 = uVar28 ^ uVar21;
    uVar19 = uVar18 + uVar19;
    uVar22 = uVar17 + uVar22;
    uVar30 = uVar30 ^ uVar14;
    uVar27 = uVar19 ^ uVar27;
    uVar29 = uVar22 ^ uVar29;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar8 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar24 = uVar30 + uVar24;
    uVar25 = uVar27 + uVar25;
    uVar16 = uVar8 + uVar16;
    uVar23 = uVar24 ^ uVar23;
    uVar18 = uVar25 ^ uVar18;
    uVar26 = uVar21 + uVar26;
    uVar17 = uVar16 ^ uVar17;
    uVar29 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar20 = uVar26 ^ uVar20;
    uVar9 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar10 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar14 = uVar29 + uVar14;
    uVar22 = uVar9 + uVar22;
    uVar19 = uVar10 + uVar19;
    uVar28 = uVar20 + uVar28;
    uVar30 = uVar14 ^ uVar30;
    uVar8 = uVar22 ^ uVar8;
    uVar27 = uVar19 ^ uVar27;
    uVar30 = uVar30 >> 0x18 | uVar30 << 8;
    uVar21 = uVar28 ^ uVar21;
    uVar18 = uVar8 >> 0x18 | uVar8 << 8;
    uVar23 = uVar27 >> 0x18 | uVar27 << 8;
    uVar17 = uVar21 >> 0x18 | uVar21 << 8;
    uVar24 = uVar30 + uVar24;
    uVar16 = uVar18 + uVar16;
    uVar25 = uVar23 + uVar25;
    uVar29 = uVar24 ^ uVar29;
    uVar26 = uVar17 + uVar26;
    uVar9 = uVar16 ^ uVar9;
    uVar10 = uVar25 ^ uVar10;
    uVar21 = uVar29 >> 0x19 | uVar29 << 7;
    uVar20 = uVar26 ^ uVar20;
    uVar27 = uVar9 >> 0x19 | uVar9 << 7;
    uVar29 = uVar10 >> 0x19 | uVar10 << 7;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
  } while (iVar15 != 0);
  iVar15 = uVar26 + 0x7b03ee4a;
  iVar1 = uVar23 + 0x4fba0f39;
  iVar2 = uVar22 + 0x3320646e;
  iVar3 = uVar21 + 0x4bee3988;
  iVar4 = uVar29 + 0x93ad20e9;
  iVar5 = uVar16 + 0xf4dac623;
  uVar13 = CONCAT12((char)(uVar8 >> 8),CONCAT11((char)uVar8,(char)(uVar8 >> 0x18)));
  uStack_80 = uVar13 ^ 0xcc83d2;
  uStack_7d = (uint5)(CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),
                                                 CONCAT14((char)iVar1,
                                                          CONCAT13((char)(uVar8 >> 0x10),uVar13)))))
                     >> 0x18) ^ 0x4962c6e469;
  iVar1 = uVar28 + 0x6b206574;
  bStack_78 = (byte)(uVar17 + 0x8bf1) ^ 0x15;
  local_90 = CONCAT17((char)((uint)iVar15 >> 0x18),
                      CONCAT16((char)((uint)iVar15 >> 0x10),
                               CONCAT15((char)((uint)iVar15 >> 8),
                                        CONCAT14((char)iVar15,uVar25 + 0xc25665ba)))) ^
             0x8c894402ef93dd46;
  bStack_77 = (byte)(uVar17 + 0x8bf1 >> 8) ^ 0x3e;
  local_88 = (uint3)(uVar24 + 0x754a8186) ^ 0xcdb822;
  uStack_85 = (uint5)(CONCAT17((char)((uint)iVar5 >> 0x18),
                               CONCAT16((char)((uint)iVar5 >> 0x10),
                                        CONCAT15((char)((uint)iVar5 >> 8),
                                                 CONCAT14((char)iVar5,uVar24 + 0x754a8186)))) >>
                     0x18) ^ 0x79990d9784;
  local_b0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                      CONCAT16((char)((uint)iVar2 >> 0x10),
                               CONCAT15((char)((uint)iVar2 >> 8),
                                        CONCAT14((char)iVar2,uVar14 + 0x61707865)))) ^
             0x148ca780a2d212f3;
  uStack_a8 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar19 + 0x79622d32)))) ^
              0x82cfe566dfcdc678;
  local_a0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                      CONCAT16((char)((uint)iVar3 >> 0x10),
                               CONCAT15((char)((uint)iVar3 >> 8),
                                        CONCAT14((char)iVar3,uVar20 + 0xbbe22926)))) ^
             0x48c2a48b259bd7ec;
  uStack_98 = CONCAT17((char)((uint)iVar4 >> 0x18),
                       CONCAT16((char)((uint)iVar4 >> 0x10),
                                CONCAT15((char)((uint)iVar4 >> 8),
                                         CONCAT14((char)iVar4,uVar27 + 0x1238e50e)))) ^
              0xc2227b5d1ff5b3c;
  __n = strlen((char *)&local_b0);
  if (0xfffffffffffffff7 < __n) {
    if (*(long *)(lVar12 + 0x28) == local_68) {
      FUN_001f3b50(&local_d0);
    }
    goto LAB_0071e99c;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_d0 | 1);
    local_d0 = CONCAT71(local_d0._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0071e914;
  }
  else {
    uVar6 = 0x19;
    if ((__n | 7) != 0x17) {
      uVar6 = (__n | 7) + 1;
    }
    __dest = (void *)FUN_00860984(uVar6);
    local_d0 = uVar6 | 1;
    sStack_c8 = __n;
    local_c0 = __dest;
LAB_0071e914:
    memcpy(__dest,&local_b0,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  *param_1 = uVar7;
  *(undefined1 *)(param_1 + 8) = 1;
  *(void **)(param_1 + 6) = local_c0;
  *(size_t *)(param_1 + 4) = sStack_c8;
  *(ulong *)(param_1 + 2) = local_d0;
  if (*(long *)(lVar12 + 0x28) == local_68) {
    return;
  }
LAB_0071e99c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

