// function: FUN_0057e3e4
// address: 0x57e3e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0057e3e4(undefined1 *param_1,byte *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  size_t __n;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  undefined1 *__dest;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ulong local_c0;
  size_t sStack_b8;
  undefined1 *local_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  byte bStack_88;
  uint7 local_87;
  byte bStack_80;
  uint7 uStack_7f;
  undefined1 uStack_78;
  long local_68;
  
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  uVar27 = 0xbbe22926;
  uVar24 = 0x4bee3988;
  uVar21 = 0;
  uVar22 = 0x1238e50e;
  uVar18 = 0x93ad20e9;
  uVar14 = 0xc25665ba;
  uVar15 = 0x7b03ee4a;
  uVar25 = 0x754a8186;
  uVar16 = 0xf4dac623;
  uVar26 = 0xb9edb2ed;
  uVar29 = 0x93f9d6d8;
  iVar13 = 10;
  uVar20 = 0x61707865;
  uVar19 = 0x3320646e;
  uVar28 = 0x79622d32;
  uVar17 = 0x6b206574;
  uVar30 = 10;
  uStack_78 = 0;
  do {
    uVar21 = uVar21 ^ uVar20 + uVar27;
    uVar29 = uVar29 ^ uVar19 + uVar24;
    uVar26 = uVar26 ^ uVar28 + uVar22;
    uVar7 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar30 = uVar30 ^ uVar17 + uVar18;
    uVar8 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar9 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar14 = uVar7 + uVar14;
    iVar13 = iVar13 + -1;
    uVar15 = uVar8 + uVar15;
    uVar25 = uVar9 + uVar25;
    uVar21 = uVar14 ^ uVar27;
    uVar29 = uVar15 ^ uVar24;
    uVar16 = uVar30 + uVar16;
    uVar26 = uVar25 ^ uVar22;
    uVar10 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar21 = uVar16 ^ uVar18;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar20 = uVar10 + uVar20 + uVar27;
    uVar19 = uVar29 + uVar19 + uVar24;
    uVar28 = uVar26 + uVar28 + uVar22;
    uVar17 = uVar21 + uVar17 + uVar18;
    uVar7 = uVar20 ^ uVar7;
    uVar8 = uVar19 ^ uVar8;
    uVar9 = uVar28 ^ uVar9;
    uVar22 = uVar7 >> 0x18 | uVar7 << 8;
    uVar30 = uVar17 ^ uVar30;
    uVar18 = uVar8 >> 0x18 | uVar8 << 8;
    uVar27 = uVar9 >> 0x18 | uVar9 << 8;
    uVar24 = uVar30 >> 0x18 | uVar30 << 8;
    uVar14 = uVar22 + uVar14;
    uVar15 = uVar18 + uVar15;
    uVar25 = uVar27 + uVar25;
    uVar10 = uVar14 ^ uVar10;
    uVar29 = uVar15 ^ uVar29;
    uVar16 = uVar24 + uVar16;
    uVar26 = uVar25 ^ uVar26;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar21 = uVar16 ^ uVar21;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar21 = uVar21 >> 0x19 | uVar21 << 7;
    uVar30 = uVar10 >> 0x19 | uVar10 << 7;
    uVar20 = uVar29 + uVar20;
    uVar19 = uVar26 + uVar19;
    uVar28 = uVar21 + uVar28;
    uVar17 = uVar17 + uVar30;
    uVar24 = uVar24 ^ uVar20;
    uVar22 = uVar19 ^ uVar22;
    uVar18 = uVar28 ^ uVar18;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar27 = uVar17 ^ uVar27;
    uVar7 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar22 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar18 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar25 = uVar24 + uVar25;
    uVar16 = uVar7 + uVar16;
    uVar14 = uVar22 + uVar14;
    uVar29 = uVar25 ^ uVar29;
    uVar26 = uVar16 ^ uVar26;
    uVar21 = uVar14 ^ uVar21;
    uVar15 = uVar18 + uVar15;
    uVar27 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar30 = uVar15 ^ uVar30;
    uVar8 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar9 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar10 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar20 = uVar27 + uVar20;
    uVar28 = uVar8 + uVar28;
    uVar19 = uVar9 + uVar19;
    uVar17 = uVar10 + uVar17;
    uVar24 = uVar20 ^ uVar24;
    uVar22 = uVar28 ^ uVar22;
    uVar7 = uVar19 ^ uVar7;
    uVar30 = uVar24 >> 0x18 | uVar24 << 8;
    uVar18 = uVar17 ^ uVar18;
    uVar29 = uVar22 >> 0x18 | uVar22 << 8;
    uVar21 = uVar7 >> 0x18 | uVar7 << 8;
    uVar26 = uVar18 >> 0x18 | uVar18 << 8;
    uVar25 = uVar30 + uVar25;
    uVar14 = uVar29 + uVar14;
    uVar16 = uVar21 + uVar16;
    uVar27 = uVar25 ^ uVar27;
    uVar8 = uVar14 ^ uVar8;
    uVar15 = uVar26 + uVar15;
    uVar9 = uVar16 ^ uVar9;
    uVar24 = uVar27 >> 0x19 | uVar27 << 7;
    uVar10 = uVar15 ^ uVar10;
    uVar22 = uVar9 >> 0x19 | uVar9 << 7;
    uVar18 = uVar8 >> 0x19 | uVar8 << 7;
    uVar27 = uVar10 >> 0x19 | uVar10 << 7;
  } while (iVar13 != 0);
  iVar13 = uVar24 + 0x4bee3988;
  iVar1 = uVar19 + 0x3320646e;
  iVar2 = uVar17 + 0x6b206574;
  iVar3 = uVar18 + 0x93ad20e9;
  iVar4 = uVar15 + 0x7b03ee4a;
  local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar20 + 0x61707865)))) ^
             0x40a298a29bfbaa5e;
  uStack_98 = CONCAT17((char)((uint)iVar2 >> 0x18),
                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                CONCAT15((char)((uint)iVar2 >> 8),
                                         CONCAT14((char)iVar2,uVar28 + 0x79622d32)))) ^
              0x50a9844bd4f2f5f6;
  uStack_90 = CONCAT17((char)((uint)iVar13 >> 0x18),
                       CONCAT16((char)((uint)iVar13 >> 0x10),
                                CONCAT15((char)((uint)iVar13 >> 8),
                                         CONCAT14((char)iVar13,uVar27 + 0xbbe22926)))) ^
              0x686374620f3f4938;
  bStack_88 = (byte)(uVar22 + 0x1238e50e) ^ 0xf;
  local_87 = (uint7)(CONCAT17((char)((uint)iVar3 >> 0x18),
                              CONCAT16((char)((uint)iVar3 >> 0x10),
                                       CONCAT15((char)((uint)iVar3 >> 8),
                                                CONCAT14((char)iVar3,uVar22 + 0x1238e50e)))) >> 8) ^
             0x12cb3ecb998d47;
  bStack_80 = (byte)(uVar14 + 0xc25665ba) ^ 0xe;
  uStack_7f = (uint7)(CONCAT17((char)((uint)iVar4 >> 0x18),
                               CONCAT16((char)((uint)iVar4 >> 0x10),
                                        CONCAT15((char)((uint)iVar4 >> 8),
                                                 CONCAT14((char)iVar4,uVar14 + 0xc25665ba)))) >> 8)
              ^ 0x57666993a77543;
  __n = strlen((char *)&local_a0);
  if (0xfffffffffffffff7 < __n) {
    if (*(long *)(lVar11 + 0x28) == local_68) {
      uVar12 = FUN_001f3b50(&local_c0);
                    /* catch() { ... } // from try @ 0057f138 with catch @ 0057f20c */
                    /* catch() { ... } // from try @ 0057f17c with catch @ 0057f210 */
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if (*(long *)(lVar11 + 0x28) == local_68) {
        FUN_0085cbfc(uVar12);
      }
    }
    goto LAB_0057f248;
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((ulong)&local_c0 | 1);
    local_c0 = CONCAT71(local_c0._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0057f120;
    *__dest = 0;
  }
  else {
    uVar5 = 0x19;
    if ((__n | 7) != 0x17) {
      uVar5 = (__n | 7) + 1;
    }
    __dest = (undefined1 *)FUN_00860984(uVar5);
    local_c0 = uVar5 | 1;
    sStack_b8 = __n;
    local_b0 = __dest;
LAB_0057f120:
    memcpy(__dest,&local_a0,__n);
    __dest[__n] = 0;
  }
  if (param_3 != 0) {
                    /* try { // try from 0057f138 to 0057f14b has its CatchHandler @ 0057f20c */
    FUN_0081c200(&local_c0,&DAT_001581b9,2);
    lVar23 = 0;
    while (lVar23 != 0x100) {
      bVar6 = *param_2;
      uVar24 = (uint)bVar6;
      if ((bVar6 != 10) && (bVar6 != 0xd)) {
        uVar25 = uVar24;
        if (0x5e < uVar24 - 0x20) {
          uVar25 = 0x3f;
        }
                    /* try { // try from 0057f17c to 0057f183 has its CatchHandler @ 0057f210 */
        FUN_0081c344(&local_c0,uVar25);
        lVar23 = lVar23 + 1;
      }
      if ((uVar24 == 10) || (uVar24 == 0xd)) break;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      if (param_3 == 0) break;
    }
  }
  *(undefined1 **)(param_1 + 0x18) = local_b0;
  *param_1 = 0;
  *(size_t *)(param_1 + 0x10) = sStack_b8;
  *(ulong *)(param_1 + 8) = local_c0;
  if (*(long *)(lVar11 + 0x28) == local_68) {
    return;
  }
LAB_0057f248:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

