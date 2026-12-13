// function: FUN_007d8768
// address: 0x7d8768
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007d8768(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  int iVar2;
  size_t __n;
  char *__s1;
  ulong uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  uint5 uVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  size_t sVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined1 *__dest;
  undefined8 uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  undefined1 auVar34 [16];
  undefined8 local_b8;
  ulong local_b0;
  undefined1 *local_a8;
  byte local_a0;
  undefined7 uStack_9f;
  size_t sStack_98;
  char *local_90;
  uint5 local_80;
  uint3 uStack_7b;
  uint local_78;
  undefined1 uStack_74;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  FUN_007d5498(&local_a0,param_2,param_3,0);
  __n = (ulong)(local_a0 >> 1);
  if ((local_a0 & 1) != 0) {
    __n = sStack_98;
  }
  if (__n == 0) {
LAB_007d9648:
    param_1[1] = sStack_98;
    *param_1 = CONCAT71(uStack_9f,local_a0);
    param_1[2] = local_90;
  }
  else {
    __s1 = local_90;
    if ((local_a0 & 1) == 0) {
      __s1 = (char *)&uStack_9f;
    }
    if (*__s1 != '-') goto LAB_007d9648;
    uVar25 = 0;
    uVar27 = 0xbbe22926;
    uVar28 = 0x4bee3988;
    uVar33 = 0x79622d32;
    uVar32 = 0x61707865;
    uVar18 = 0x7b03ee4a;
    uVar29 = 0x1238e50e;
    uVar30 = 0x93ad20e9;
    uVar31 = 0xc25665ba;
    uVar24 = 0xbe3d1cd8;
    uVar23 = 0x3320646e;
    uVar22 = 0x1a3b910f;
    uVar13 = 0x754a8186;
    uVar19 = 0xf4dac623;
    uStack_74 = 0;
    uVar20 = 0x58;
    uVar21 = 0x6b206574;
    iVar14 = 10;
    do {
      uVar25 = uVar25 ^ uVar32 + uVar27;
      uVar24 = uVar24 ^ uVar23 + uVar28;
      uVar22 = uVar22 ^ uVar33 + uVar29;
      uVar5 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar20 = uVar20 ^ uVar21 + uVar30;
      uVar6 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar7 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar31 = uVar5 + uVar31;
      iVar14 = iVar14 + -1;
      uVar18 = uVar6 + uVar18;
      uVar13 = uVar7 + uVar13;
      uVar25 = uVar31 ^ uVar27;
      uVar24 = uVar18 ^ uVar28;
      uVar22 = uVar13 ^ uVar29;
      uVar19 = uVar20 + uVar19;
      uVar8 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar25 = uVar19 ^ uVar30;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar32 = uVar8 + uVar32 + uVar27;
      uVar23 = uVar24 + uVar23 + uVar28;
      uVar33 = uVar22 + uVar33 + uVar29;
      uVar21 = uVar25 + uVar21 + uVar30;
      uVar5 = uVar32 ^ uVar5;
      uVar6 = uVar23 ^ uVar6;
      uVar7 = uVar33 ^ uVar7;
      uVar28 = uVar5 >> 0x18 | uVar5 << 8;
      uVar20 = uVar21 ^ uVar20;
      uVar29 = uVar6 >> 0x18 | uVar6 << 8;
      uVar27 = uVar7 >> 0x18 | uVar7 << 8;
      uVar30 = uVar20 >> 0x18 | uVar20 << 8;
      uVar31 = uVar28 + uVar31;
      uVar18 = uVar29 + uVar18;
      uVar13 = uVar27 + uVar13;
      uVar8 = uVar31 ^ uVar8;
      uVar24 = uVar18 ^ uVar24;
      uVar22 = uVar13 ^ uVar22;
      uVar19 = uVar30 + uVar19;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar25 = uVar19 ^ uVar25;
      uVar20 = uVar8 >> 0x19 | uVar8 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar32 = uVar24 + uVar32;
      uVar23 = uVar22 + uVar23;
      uVar33 = uVar25 + uVar33;
      uVar21 = uVar21 + uVar20;
      uVar30 = uVar30 ^ uVar32;
      uVar28 = uVar23 ^ uVar28;
      uVar29 = uVar33 ^ uVar29;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar27 = uVar21 ^ uVar27;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar13 = uVar30 + uVar13;
      uVar19 = uVar28 + uVar19;
      uVar31 = uVar29 + uVar31;
      uVar24 = uVar13 ^ uVar24;
      uVar18 = uVar27 + uVar18;
      uVar22 = uVar19 ^ uVar22;
      uVar25 = uVar31 ^ uVar25;
      uVar5 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar20 = uVar18 ^ uVar20;
      uVar6 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar7 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar8 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar32 = uVar5 + uVar32;
      uVar23 = uVar6 + uVar23;
      uVar33 = uVar7 + uVar33;
      uVar21 = uVar8 + uVar21;
      uVar30 = uVar32 ^ uVar30;
      uVar28 = uVar23 ^ uVar28;
      uVar29 = uVar33 ^ uVar29;
      uVar20 = uVar30 >> 0x18 | uVar30 << 8;
      uVar27 = uVar21 ^ uVar27;
      uVar25 = uVar28 >> 0x18 | uVar28 << 8;
      uVar24 = uVar29 >> 0x18 | uVar29 << 8;
      uVar22 = uVar27 >> 0x18 | uVar27 << 8;
      uVar13 = uVar20 + uVar13;
      uVar19 = uVar25 + uVar19;
      uVar31 = uVar24 + uVar31;
      uVar5 = uVar13 ^ uVar5;
      uVar18 = uVar22 + uVar18;
      uVar6 = uVar19 ^ uVar6;
      uVar7 = uVar31 ^ uVar7;
      uVar28 = uVar5 >> 0x19 | uVar5 << 7;
      uVar8 = uVar18 ^ uVar8;
      uVar29 = uVar6 >> 0x19 | uVar6 << 7;
      uVar30 = uVar7 >> 0x19 | uVar7 << 7;
      uVar27 = uVar8 >> 0x19 | uVar8 << 7;
    } while (iVar14 != 0);
    iVar14 = uVar33 + 0x79622d32;
    iVar2 = uVar23 + 0x3320646e;
    auVar34[4] = (char)iVar14;
    auVar34._0_4_ = iVar14;
    auVar34[5] = (char)((uint)iVar14 >> 8);
    auVar34[6] = (char)((uint)iVar14 >> 0x10);
    auVar34[7] = (char)((uint)iVar14 >> 0x18);
    auVar34._8_4_ = iVar14;
    auVar34._12_4_ = iVar14;
    auVar34 = NEON_ushl(auVar34,ZEXT816(0xffffffe8fffffff0),4);
    uVar11 = CONCAT14((char)iVar2,uVar32 + 0x61707865);
    local_80 = uVar11 ^ 0x93b555d93d;
    uStack_7b = (uint3)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),uVar11))) >> 0x28) ^
                0xcd7df2;
    local_78 = CONCAT13(auVar34[4],CONCAT12(auVar34[0],(short)iVar14)) ^ 0x32dd682f;
    sVar15 = strlen((char *)&local_80);
    if ((__n == sVar15) && (iVar14 = memcmp(__s1,&local_80,__n), iVar14 == 0)) goto LAB_007d9648;
    uVar1 = __n + 1;
    if (0xfffffffffffffff7 < uVar1) {
      if (*(long *)(lVar9 + 0x28) == local_70) {
                    /* try { // try from 007d9774 to 007d977b has its CatchHandler @ 007d97c8 */
        uVar17 = FUN_001f3b50(&local_b8);
                    /* catch() { ... } // from try @ 007d96f0 with catch @ 007d977c */
        if ((local_b8 & 1) != 0) goto LAB_007d97ac;
        if ((local_a0 & 1) != 0) goto LAB_007d97d4;
        while (*(long *)(lVar9 + 0x28) == local_70) {
          while( true ) {
            FUN_0085cbfc(uVar17);
LAB_007d97ac:
            free(local_a8);
            if ((local_a0 & 1) == 0) break;
LAB_007d97d4:
            free(local_90);
            if (*(long *)(lVar9 + 0x28) != local_70) goto LAB_007d97f8;
          }
        }
      }
      goto LAB_007d97f8;
    }
    if (uVar1 < 0x17) {
      uVar30 = (int)uVar1 << 1;
      local_b0 = 0;
      local_a8 = (undefined1 *)0x0;
      local_b8 = (ulong)(byte)uVar30;
    }
    else {
      uVar3 = 0x19;
      if ((uVar1 | 7) != 0x17) {
        uVar3 = (uVar1 | 7) + 1;
      }
                    /* try { // try from 007d96a0 to 007d96a7 has its CatchHandler @ 007d97c8 */
      local_a8 = (undefined1 *)FUN_00860984(uVar3);
      local_b8 = uVar3 | 1;
      uVar30 = (uint)local_b8 & 0xff;
      local_b0 = uVar1;
    }
    bVar12 = (uVar30 & 1) == 0;
    puVar4 = local_a8;
    if (bVar12) {
      puVar4 = (undefined1 *)((long)&local_b8 + 1);
    }
    __dest = (undefined1 *)((ulong)&local_b8 | 2);
    if (!bVar12) {
      __dest = local_a8 + 1;
    }
    *puVar4 = 0x28;
    memmove(__dest,__s1,__n);
    __dest[__n] = 0;
                    /* try { // try from 007d96f0 to 007d9703 has its CatchHandler @ 007d977c */
    puVar16 = (undefined8 *)FUN_0081c200(&local_b8,&DAT_0014fd04,1);
    uVar26 = puVar16[2];
    uVar10 = puVar16[1];
    uVar17 = *puVar16;
    *puVar16 = 0;
    puVar16[1] = 0;
    puVar16[2] = 0;
    param_1[1] = uVar10;
    *param_1 = uVar17;
    param_1[2] = uVar26;
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
  if (*(long *)(lVar9 + 0x28) == local_70) {
    return;
  }
LAB_007d97f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

