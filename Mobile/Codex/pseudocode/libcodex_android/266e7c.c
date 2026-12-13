// function: FUN_00266e7c
// address: 0x266e7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00266e7c(undefined8 param_1)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint5 uVar8;
  int iVar9;
  size_t __n;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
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
  uint uVar26;
  void *__dest;
  undefined1 auVar27 [16];
  ulong local_a0;
  size_t local_98;
  void *local_90;
  uint5 uStack_80;
  uint3 local_7b;
  uint uStack_78;
  undefined1 uStack_74;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  uVar19 = 0xbbe22926;
  uVar20 = 0x4bee3988;
  uVar22 = 0x93ad20e9;
  uVar21 = 0x1238e50e;
  uVar23 = 0xc25665ba;
  uVar24 = 0x7b03ee4a;
  uVar11 = 0xf4dac623;
  uVar12 = 0x754a8186;
  uStack_74 = 0;
  uVar18 = 0;
  uVar13 = 0x44;
  uVar14 = 0x6b206574;
  uVar15 = 0x3a9717cd;
  uVar17 = 0x7bf58ca;
  iVar9 = 10;
  uVar25 = 0x61707865;
  uVar16 = 0x3320646e;
  uVar26 = 0x79622d32;
  do {
    uVar18 = uVar18 ^ uVar25 + uVar19;
    uVar17 = uVar17 ^ uVar16 + uVar20;
    uVar15 = uVar15 ^ uVar26 + uVar21;
    uVar3 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar13 = uVar13 ^ uVar14 + uVar22;
    uVar4 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar5 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar23 = uVar3 + uVar23;
    iVar9 = iVar9 + -1;
    uVar24 = uVar4 + uVar24;
    uVar12 = uVar5 + uVar12;
    uVar18 = uVar23 ^ uVar19;
    uVar17 = uVar24 ^ uVar20;
    uVar15 = uVar12 ^ uVar21;
    uVar11 = uVar13 + uVar11;
    uVar6 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar18 = uVar11 ^ uVar22;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar25 = uVar6 + uVar25 + uVar19;
    uVar16 = uVar17 + uVar16 + uVar20;
    uVar26 = uVar15 + uVar26 + uVar21;
    uVar14 = uVar18 + uVar14 + uVar22;
    uVar3 = uVar25 ^ uVar3;
    uVar4 = uVar16 ^ uVar4;
    uVar5 = uVar26 ^ uVar5;
    uVar22 = uVar3 >> 0x18 | uVar3 << 8;
    uVar13 = uVar14 ^ uVar13;
    uVar20 = uVar4 >> 0x18 | uVar4 << 8;
    uVar19 = uVar5 >> 0x18 | uVar5 << 8;
    uVar21 = uVar13 >> 0x18 | uVar13 << 8;
    uVar23 = uVar22 + uVar23;
    uVar24 = uVar20 + uVar24;
    uVar12 = uVar19 + uVar12;
    uVar6 = uVar23 ^ uVar6;
    uVar17 = uVar24 ^ uVar17;
    uVar15 = uVar12 ^ uVar15;
    uVar11 = uVar21 + uVar11;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar18 = uVar11 ^ uVar18;
    uVar13 = uVar6 >> 0x19 | uVar6 << 7;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
    uVar25 = uVar17 + uVar25;
    uVar16 = uVar15 + uVar16;
    uVar26 = uVar18 + uVar26;
    uVar14 = uVar14 + uVar13;
    uVar21 = uVar21 ^ uVar25;
    uVar22 = uVar16 ^ uVar22;
    uVar20 = uVar26 ^ uVar20;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar19 = uVar14 ^ uVar19;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar12 = uVar21 + uVar12;
    uVar11 = uVar22 + uVar11;
    uVar23 = uVar20 + uVar23;
    uVar17 = uVar12 ^ uVar17;
    uVar24 = uVar19 + uVar24;
    uVar15 = uVar11 ^ uVar15;
    uVar18 = uVar23 ^ uVar18;
    uVar3 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar13 = uVar24 ^ uVar13;
    uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar6 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar25 = uVar3 + uVar25;
    uVar16 = uVar4 + uVar16;
    uVar26 = uVar5 + uVar26;
    uVar14 = uVar6 + uVar14;
    uVar21 = uVar25 ^ uVar21;
    uVar22 = uVar16 ^ uVar22;
    uVar20 = uVar26 ^ uVar20;
    uVar13 = uVar21 >> 0x18 | uVar21 << 8;
    uVar19 = uVar14 ^ uVar19;
    uVar18 = uVar22 >> 0x18 | uVar22 << 8;
    uVar17 = uVar20 >> 0x18 | uVar20 << 8;
    uVar15 = uVar19 >> 0x18 | uVar19 << 8;
    uVar12 = uVar13 + uVar12;
    uVar11 = uVar18 + uVar11;
    uVar23 = uVar17 + uVar23;
    uVar3 = uVar12 ^ uVar3;
    uVar24 = uVar15 + uVar24;
    uVar4 = uVar11 ^ uVar4;
    uVar5 = uVar23 ^ uVar5;
    uVar20 = uVar3 >> 0x19 | uVar3 << 7;
    uVar6 = uVar24 ^ uVar6;
    uVar21 = uVar4 >> 0x19 | uVar4 << 7;
    uVar22 = uVar5 >> 0x19 | uVar5 << 7;
    uVar19 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar9 != 0);
  iVar9 = uVar26 + 0x79622d32;
  iVar1 = uVar16 + 0x3320646e;
  auVar27[4] = (char)iVar9;
  auVar27._0_4_ = iVar9;
  auVar27[5] = (char)((uint)iVar9 >> 8);
  auVar27[6] = (char)((uint)iVar9 >> 0x10);
  auVar27[7] = (char)((uint)iVar9 >> 0x18);
  auVar27._8_4_ = iVar9;
  auVar27._12_4_ = iVar9;
  auVar27 = NEON_ushl(auVar27,ZEXT816(0xffffffe8fffffff0),4);
  uVar8 = CONCAT14((char)iVar1,uVar25 + 0x61707865);
  uStack_80 = uVar8 ^ 0xbccc1a2879;
  local_7b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),uVar8))) >> 0x28) ^
             0x104392;
  uStack_78 = CONCAT13(auVar27[4],CONCAT12(auVar27[0],(short)iVar9)) ^ 0x6d3e1b96;
  __n = strlen((char *)&uStack_80);
  if (0xfffffffffffffff7 < __n) {
    if (*(long *)(lVar7 + 0x28) == local_68) {
      uVar10 = FUN_001f3b50(&local_a0);
                    /* catch() { ... } // from try @ 00267b14 with catch @ 00267b80 */
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
      if (*(long *)(lVar7 + 0x28) == local_68) {
        FUN_0085cbfc(uVar10);
      }
    }
    goto LAB_00267bb4;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_a0 | 1);
    local_a0 = CONCAT71(local_a0._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00267b00;
  }
  else {
    uVar2 = 0x19;
    if ((__n | 7) != 0x17) {
      uVar2 = (__n | 7) + 1;
    }
    __dest = (void *)FUN_00860984(uVar2);
    local_a0 = uVar2 | 1;
    local_98 = __n;
    local_90 = __dest;
LAB_00267b00:
    memcpy(__dest,&uStack_80,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00267b14 to 00267b1f has its CatchHandler @ 00267b80 */
  FUN_0081e2fc(param_1,&local_a0);
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
LAB_00267bb4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

