// function: FUN_00574cc4
// address: 0x574cc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00574cc4(undefined8 *param_1,int param_2,uint param_3)

{
  uint uVar1;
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
  uint uVar19;
  undefined8 uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  void *__dest;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ulong local_c0;
  size_t local_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  uint3 uStack_88;
  uint5 uStack_85;
  uint3 local_80;
  uint5 uStack_7d;
  byte local_78;
  byte local_77;
  undefined1 uStack_76;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  bVar7 = *(byte *)*param_1;
  uVar1 = (param_3 & ((int)param_3 >> 0x1f ^ 0xffffffffU)) + param_2;
  if (bVar7 < uVar1) {
    uVar19 = 0;
    uVar16 = 0xc25665ba;
    uVar15 = 0x754a8186;
    uVar26 = 0xbbe22926;
    uVar21 = 0x7b03ee4a;
    uVar30 = 0x61707865;
    uVar14 = 0xf4dac623;
    uVar24 = 0x4bee3988;
    uVar29 = 0x3320646e;
    uVar20 = param_1[1];
    uVar23 = 0x1238e50e;
    uVar22 = 0xcf;
    uVar25 = 0xd82ecc09;
    uVar28 = 0xbf21eb32;
    iVar13 = 10;
    uVar17 = 0x93ad20e9;
    uVar27 = 0x79622d32;
    uVar18 = 0x6b206574;
    uStack_76 = 0;
    do {
      uVar19 = uVar19 ^ uVar30 + uVar26;
      uVar28 = uVar28 ^ uVar29 + uVar24;
      uVar25 = uVar25 ^ uVar27 + uVar23;
      uVar8 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar22 = uVar22 ^ uVar18 + uVar17;
      uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar10 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar16 = uVar8 + uVar16;
      iVar13 = iVar13 + -1;
      uVar21 = uVar9 + uVar21;
      uVar15 = uVar10 + uVar15;
      uVar19 = uVar16 ^ uVar26;
      uVar28 = uVar21 ^ uVar24;
      uVar14 = uVar22 + uVar14;
      uVar25 = uVar15 ^ uVar23;
      uVar11 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar19 = uVar14 ^ uVar17;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar30 = uVar11 + uVar30 + uVar26;
      uVar29 = uVar28 + uVar29 + uVar24;
      uVar27 = uVar25 + uVar27 + uVar23;
      uVar18 = uVar19 + uVar18 + uVar17;
      uVar8 = uVar30 ^ uVar8;
      uVar9 = uVar29 ^ uVar9;
      uVar10 = uVar27 ^ uVar10;
      uVar26 = uVar8 >> 0x18 | uVar8 << 8;
      uVar22 = uVar18 ^ uVar22;
      uVar24 = uVar9 >> 0x18 | uVar9 << 8;
      uVar17 = uVar10 >> 0x18 | uVar10 << 8;
      uVar23 = uVar22 >> 0x18 | uVar22 << 8;
      uVar16 = uVar26 + uVar16;
      uVar21 = uVar24 + uVar21;
      uVar15 = uVar17 + uVar15;
      uVar11 = uVar16 ^ uVar11;
      uVar28 = uVar21 ^ uVar28;
      uVar14 = uVar23 + uVar14;
      uVar25 = uVar15 ^ uVar25;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar19 = uVar14 ^ uVar19;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar22 = uVar11 >> 0x19 | uVar11 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar30 = uVar28 + uVar30;
      uVar29 = uVar25 + uVar29;
      uVar27 = uVar19 + uVar27;
      uVar18 = uVar18 + uVar22;
      uVar23 = uVar23 ^ uVar30;
      uVar26 = uVar29 ^ uVar26;
      uVar24 = uVar27 ^ uVar24;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar17 = uVar18 ^ uVar17;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar15 = uVar23 + uVar15;
      uVar14 = uVar26 + uVar14;
      uVar16 = uVar24 + uVar16;
      uVar28 = uVar15 ^ uVar28;
      uVar21 = uVar17 + uVar21;
      uVar25 = uVar14 ^ uVar25;
      uVar19 = uVar16 ^ uVar19;
      uVar8 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar22 = uVar21 ^ uVar22;
      uVar9 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar10 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar11 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar30 = uVar8 + uVar30;
      uVar29 = uVar9 + uVar29;
      uVar27 = uVar10 + uVar27;
      uVar18 = uVar11 + uVar18;
      uVar23 = uVar30 ^ uVar23;
      uVar26 = uVar29 ^ uVar26;
      uVar24 = uVar27 ^ uVar24;
      uVar22 = uVar23 >> 0x18 | uVar23 << 8;
      uVar17 = uVar18 ^ uVar17;
      uVar19 = uVar26 >> 0x18 | uVar26 << 8;
      uVar28 = uVar24 >> 0x18 | uVar24 << 8;
      uVar25 = uVar17 >> 0x18 | uVar17 << 8;
      uVar15 = uVar22 + uVar15;
      uVar14 = uVar19 + uVar14;
      uVar16 = uVar28 + uVar16;
      uVar8 = uVar15 ^ uVar8;
      uVar21 = uVar25 + uVar21;
      uVar9 = uVar14 ^ uVar9;
      uVar10 = uVar16 ^ uVar10;
      uVar24 = uVar8 >> 0x19 | uVar8 << 7;
      uVar11 = uVar21 ^ uVar11;
      uVar23 = uVar9 >> 0x19 | uVar9 << 7;
      uVar17 = uVar10 >> 0x19 | uVar10 << 7;
      uVar26 = uVar11 >> 0x19 | uVar11 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar29 + 0x3320646e;
    iVar2 = uVar24 + 0x4bee3988;
    iVar3 = uVar21 + 0x7b03ee4a;
    iVar4 = uVar18 + 0x6b206574;
    iVar5 = uVar17 + 0x93ad20e9;
    local_78 = (byte)(uVar15 + 0x754a8186) ^ 0xb8;
    local_77 = (byte)(uVar15 + 0x754a8186 >> 8) ^ 0x56;
    local_a0 = CONCAT17((char)((uint)iVar13 >> 0x18),
                        CONCAT16((char)((uint)iVar13 >> 0x10),
                                 CONCAT15((char)((uint)iVar13 >> 8),
                                          CONCAT14((char)iVar13,uVar30 + 0x61707865)))) ^
               0xb10261b86a245bea;
    uStack_98 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar27 + 0x79622d32)))) ^
                0x9d810b6c80c5211f;
    local_90 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar26 + 0xbbe22926)))) ^
               0x6ef113454d7f125f;
    uStack_88 = (uint3)(uVar23 + 0x1238e50e) ^ 0x808728;
    uStack_85 = (uint5)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                 CONCAT16((char)((uint)iVar5 >> 0x10),
                                          CONCAT15((char)((uint)iVar5 >> 8),
                                                   CONCAT14((char)iVar5,uVar23 + 0x1238e50e)))) >>
                       0x18) ^ 0xeaac50990f;
    local_80 = (uint3)(uVar16 + 0xc25665ba) ^ 0xb6f37c;
    uStack_7d = (uint5)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                 CONCAT16((char)((uint)iVar3 >> 0x10),
                                          CONCAT15((char)((uint)iVar3 >> 8),
                                                   CONCAT14((char)iVar3,uVar16 + 0xc25665ba)))) >>
                       0x18) ^ 0x8a48151123;
    __n = strlen((char *)&local_a0);
    if (0xfffffffffffffff7 < __n) {
      if (*(long *)(lVar12 + 0x28) == local_70) {
        uVar20 = FUN_001f3b50(&local_c0);
                    /* catch() { ... } // from try @ 00575d68 with catch @ 00575df0 */
        if ((local_c0 & 1) != 0) {
          free(local_b0);
        }
        if (*(long *)(lVar12 + 0x28) == local_70) {
          FUN_0085cbfc(uVar20);
        }
      }
      goto LAB_00575e28;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_c0 | 1);
      local_c0 = CONCAT71(local_c0._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00575d48;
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
LAB_00575d48:
      memcpy(__dest,&local_a0,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00575d68 to 00575d73 has its CatchHandler @ 00575df0 */
    FUN_005679c0(uVar20,&local_c0,*(undefined4 *)param_1[2],*(undefined4 *)param_1[3]);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
  }
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return uVar1 <= bVar7;
  }
LAB_00575e28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

