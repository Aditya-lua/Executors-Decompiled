// function: FUN_00570bac
// address: 0x570bac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00570bac(long *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  size_t __n;
  undefined8 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  void *__dest;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  ulong local_c0;
  size_t local_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ushort local_80;
  long local_70;
  
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  bVar5 = *(byte *)(*param_1 + 2);
  if (bVar5 <= param_2) {
    uVar17 = 0;
    uVar23 = 0x4bee3988;
    uVar29 = 0x61707865;
    uVar13 = 0xc25665ba;
    uVar28 = 0x3320646e;
    uVar21 = 0x7b03ee4a;
    uVar19 = 0x754a8186;
    uVar18 = 0xf4dac623;
    uVar25 = 0xbbe22926;
    lVar20 = param_1[1];
    uVar22 = 0x1238e50e;
    uVar16 = 0x93ad20e9;
    uVar15 = 199;
    uVar24 = 0x7c315c40;
    uVar27 = 0xf0f0ee85;
    iVar12 = 10;
    uVar26 = 0x79622d32;
    uVar14 = 0x6b206574;
    do {
      uVar17 = uVar17 ^ uVar29 + uVar25;
      uVar27 = uVar27 ^ uVar28 + uVar23;
      uVar24 = uVar24 ^ uVar26 + uVar22;
      uVar6 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar15 = uVar15 ^ uVar14 + uVar16;
      uVar7 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar8 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar13 = uVar6 + uVar13;
      iVar12 = iVar12 + -1;
      uVar21 = uVar7 + uVar21;
      uVar19 = uVar8 + uVar19;
      uVar17 = uVar13 ^ uVar25;
      uVar27 = uVar21 ^ uVar23;
      uVar24 = uVar19 ^ uVar22;
      uVar18 = uVar15 + uVar18;
      uVar9 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar17 = uVar18 ^ uVar16;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar29 = uVar9 + uVar29 + uVar25;
      uVar28 = uVar27 + uVar28 + uVar23;
      uVar26 = uVar24 + uVar26 + uVar22;
      uVar14 = uVar17 + uVar14 + uVar16;
      uVar6 = uVar29 ^ uVar6;
      uVar7 = uVar28 ^ uVar7;
      uVar8 = uVar26 ^ uVar8;
      uVar23 = uVar6 >> 0x18 | uVar6 << 8;
      uVar15 = uVar14 ^ uVar15;
      uVar22 = uVar7 >> 0x18 | uVar7 << 8;
      uVar16 = uVar8 >> 0x18 | uVar8 << 8;
      uVar15 = uVar15 >> 0x18 | uVar15 << 8;
      uVar13 = uVar23 + uVar13;
      uVar21 = uVar22 + uVar21;
      uVar19 = uVar16 + uVar19;
      uVar9 = uVar13 ^ uVar9;
      uVar27 = uVar21 ^ uVar27;
      uVar24 = uVar19 ^ uVar24;
      uVar18 = uVar15 + uVar18;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar17 = uVar18 ^ uVar17;
      uVar25 = uVar9 >> 0x19 | uVar9 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar29 = uVar27 + uVar29;
      uVar28 = uVar24 + uVar28;
      uVar26 = uVar17 + uVar26;
      uVar14 = uVar14 + uVar25;
      uVar15 = uVar15 ^ uVar29;
      uVar23 = uVar28 ^ uVar23;
      uVar22 = uVar26 ^ uVar22;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar16 = uVar14 ^ uVar16;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar19 = uVar15 + uVar19;
      uVar18 = uVar23 + uVar18;
      uVar13 = uVar22 + uVar13;
      uVar27 = uVar19 ^ uVar27;
      uVar21 = uVar16 + uVar21;
      uVar24 = uVar18 ^ uVar24;
      uVar17 = uVar13 ^ uVar17;
      uVar25 = uVar21 ^ uVar25;
      uVar6 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar7 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar8 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar29 = uVar6 + uVar29;
      uVar28 = uVar7 + uVar28;
      uVar26 = uVar8 + uVar26;
      uVar14 = uVar25 + uVar14;
      uVar15 = uVar29 ^ uVar15;
      uVar23 = uVar28 ^ uVar23;
      uVar22 = uVar26 ^ uVar22;
      uVar16 = uVar14 ^ uVar16;
      uVar15 = uVar15 >> 0x18 | uVar15 << 8;
      uVar17 = uVar23 >> 0x18 | uVar23 << 8;
      uVar27 = uVar22 >> 0x18 | uVar22 << 8;
      uVar24 = uVar16 >> 0x18 | uVar16 << 8;
      uVar19 = uVar15 + uVar19;
      uVar18 = uVar17 + uVar18;
      uVar13 = uVar27 + uVar13;
      uVar21 = uVar24 + uVar21;
      uVar6 = uVar19 ^ uVar6;
      uVar7 = uVar18 ^ uVar7;
      uVar8 = uVar13 ^ uVar8;
      uVar25 = uVar21 ^ uVar25;
      uVar23 = uVar6 >> 0x19 | uVar6 << 7;
      uVar22 = uVar7 >> 0x19 | uVar7 << 7;
      uVar16 = uVar8 >> 0x19 | uVar8 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    } while (iVar12 != 0);
    iVar12 = uVar28 + 0x3320646e;
    iVar1 = uVar23 + 0x4bee3988;
    iVar2 = uVar16 + 0x93ad20e9;
    iVar3 = uVar14 + 0x6b206574;
    local_a0 = CONCAT17((char)((uint)iVar12 >> 0x18),
                        CONCAT16((char)((uint)iVar12 >> 0x10),
                                 CONCAT15((char)((uint)iVar12 >> 8),
                                          CONCAT14((char)iVar12,uVar29 + 0x61707865)))) ^
               0x61c0fc49127c06c5;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar26 + 0x79622d32)))) ^
                0xa879e7a3d712431a;
    uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar25 + 0xbbe22926)))) ^
                0x1dff5ad08ae375d2;
    uStack_88 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar22 + 0x1238e50e)))) ^
                0x3036d0e80e2baa4e;
    local_80 = (ushort)(byte)((char)uVar13 + 0xbaU ^ 0xe7);
    __n = strlen((char *)&local_a0);
    if (0xfffffffffffffff7 < __n) {
      if (*(long *)(lVar10 + 0x28) == local_70) {
        uVar11 = FUN_001f3b50(&local_c0);
                    /* catch() { ... } // from try @ 00571d0c with catch @ 00571d94 */
        if ((local_c0 & 1) != 0) {
          free(local_b0);
        }
        if (*(long *)(lVar10 + 0x28) == local_70) {
          FUN_0085cbfc(uVar11);
        }
      }
      goto LAB_00571dcc;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_c0 | 1);
      local_c0 = CONCAT71(local_c0._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00571cec;
    }
    else {
      uVar4 = 0x19;
      if ((__n | 7) != 0x17) {
        uVar4 = (__n | 7) + 1;
      }
      __dest = (void *)FUN_00860984(uVar4);
      local_c0 = uVar4 | 1;
      local_b8 = __n;
      local_b0 = __dest;
LAB_00571cec:
      memcpy(__dest,&local_a0,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00571d0c to 00571d17 has its CatchHandler @ 00571d94 */
    FUN_005679c0(lVar20,&local_c0,*(undefined4 *)param_1[2],*(undefined4 *)param_1[3]);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
  }
  if (*(long *)(lVar10 + 0x28) == local_70) {
    return param_2 < bVar5;
  }
LAB_00571dcc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

