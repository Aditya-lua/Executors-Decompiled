// function: FUN_003def00
// address: 0x3def00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003def00(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  void *__src;
  ulong uVar16;
  undefined8 uVar17;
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
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  byte bVar33;
  int local_2fc;
  undefined8 local_2f8;
  ulong local_d8;
  ulong local_d0;
  void *local_c8;
  ulong local_c0 [2];
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  byte bStack_88;
  uint7 local_87;
  byte bStack_80;
  uint7 uStack_7f;
  undefined1 uStack_78;
  long local_70;
  
  lVar14 = tpidr_el0;
  local_70 = *(long *)(lVar14 + 0x28);
  iVar15 = FUN_00412de0();
  if (iVar15 == 5) {
    local_c0[0] = 0;
    __src = (void *)FUN_004134b4(param_1,param_2,local_c0);
    uVar16 = local_c0[0];
    if (local_c0[0] < 0xfffffffffffffff8) {
      local_2fc = -0x37ff2c81;
      if (local_c0[0] < 0x17) {
        __dest = (void *)((ulong)&local_d8 | 1);
        local_d8 = CONCAT71(local_d8._1_7_,(char)((int)local_c0[0] << 1));
        if (local_c0[0] != 0) goto LAB_003df3a0;
      }
      else {
        uVar8 = 0x19;
        if ((local_c0[0] | 7) != 0x17) {
          uVar8 = (local_c0[0] | 7) + 1;
        }
        __dest = (void *)FUN_00860984(uVar8);
        local_d8 = uVar8 | 1;
        local_d0 = uVar16;
        local_c8 = __dest;
LAB_003df3a0:
        memmove(__dest,__src,uVar16);
      }
      *(undefined1 *)((long)__dest + uVar16) = 0;
                    /* try { // try from 003df3b4 to 003df3bb has its CatchHandler @ 003e00b8 */
      uVar16 = FUN_003e0dec(&local_d8);
      if ((local_d8 & 1) != 0) {
        free(local_c8);
      }
      local_2f8 = param_1;
      if ((uVar16 & 1) != 0) goto LAB_003df3dc;
    }
    else {
      if (*(long *)(lVar14 + 0x28) != local_70) goto LAB_003e00ec;
      FUN_001f3b50(&local_d8);
    }
    uVar21 = 0;
    uVar28 = 0x4bee3988;
    uVar20 = 0xf4dac623;
    uVar29 = 0xbbe22926;
    uVar23 = 0x93ad20e9;
    uVar25 = 0xc25665ba;
    uVar26 = 0x7b03ee4a;
    uVar27 = 0x1238e50e;
    uVar16 = 0x155;
    uVar31 = 0x717e5ec6;
    iVar15 = 10;
    uVar22 = 0x61707865;
    uVar32 = 0x3320646e;
    uVar18 = 0xf568b2a5;
    uVar30 = 0x79622d32;
    uVar19 = 0x6b206574;
    uStack_78 = 0;
    uVar24 = 0x3d4b5505U - local_2fc;
    do {
      uVar21 = uVar21 ^ uVar22 + uVar29;
      uVar18 = uVar18 ^ uVar32 + uVar28;
      uVar31 = uVar31 ^ uVar30 + uVar27;
      uVar9 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar21 = (uint)uVar16 ^ uVar19 + uVar23;
      uVar10 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar11 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar12 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar25 = uVar9 + uVar25;
      iVar15 = iVar15 + -1;
      uVar26 = uVar10 + uVar26;
      uVar24 = uVar11 + uVar24;
      uVar21 = uVar25 ^ uVar29;
      uVar18 = uVar26 ^ uVar28;
      uVar31 = uVar24 ^ uVar27;
      uVar20 = uVar12 + uVar20;
      uVar13 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar21 = uVar20 ^ uVar23;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar22 = uVar13 + uVar22 + uVar29;
      uVar32 = uVar18 + uVar32 + uVar28;
      uVar30 = uVar31 + uVar30 + uVar27;
      uVar19 = uVar21 + uVar19 + uVar23;
      uVar9 = uVar22 ^ uVar9;
      uVar10 = uVar32 ^ uVar10;
      uVar11 = uVar30 ^ uVar11;
      uVar28 = uVar9 >> 0x18 | uVar9 << 8;
      uVar12 = uVar19 ^ uVar12;
      uVar27 = uVar10 >> 0x18 | uVar10 << 8;
      uVar29 = uVar11 >> 0x18 | uVar11 << 8;
      uVar23 = uVar12 >> 0x18 | uVar12 << 8;
      uVar25 = uVar28 + uVar25;
      uVar26 = uVar27 + uVar26;
      uVar24 = uVar29 + uVar24;
      uVar13 = uVar25 ^ uVar13;
      uVar18 = uVar26 ^ uVar18;
      uVar31 = uVar24 ^ uVar31;
      uVar20 = uVar23 + uVar20;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar21 = uVar20 ^ uVar21;
      uVar9 = uVar13 >> 0x19 | uVar13 << 7;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar22 = uVar18 + uVar22;
      uVar32 = uVar31 + uVar32;
      uVar30 = uVar21 + uVar30;
      uVar19 = uVar19 + uVar9;
      uVar23 = uVar23 ^ uVar22;
      uVar28 = uVar32 ^ uVar28;
      uVar27 = uVar30 ^ uVar27;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar29 = uVar19 ^ uVar29;
      uVar10 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar28 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar27 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar24 = uVar23 + uVar24;
      uVar20 = uVar10 + uVar20;
      uVar25 = uVar28 + uVar25;
      uVar18 = uVar24 ^ uVar18;
      uVar31 = uVar20 ^ uVar31;
      uVar26 = uVar27 + uVar26;
      uVar21 = uVar25 ^ uVar21;
      uVar29 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar9 = uVar26 ^ uVar9;
      uVar11 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar12 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
      uVar22 = uVar29 + uVar22;
      uVar32 = uVar11 + uVar32;
      uVar30 = uVar12 + uVar30;
      uVar19 = uVar9 + uVar19;
      uVar23 = uVar22 ^ uVar23;
      uVar10 = uVar32 ^ uVar10;
      uVar28 = uVar30 ^ uVar28;
      uVar23 = uVar23 >> 0x18 | uVar23 << 8;
      uVar16 = (ulong)uVar23;
      uVar27 = uVar19 ^ uVar27;
      uVar21 = uVar10 >> 0x18 | uVar10 << 8;
      uVar18 = uVar28 >> 0x18 | uVar28 << 8;
      uVar31 = uVar27 >> 0x18 | uVar27 << 8;
      uVar24 = uVar23 + uVar24;
      uVar20 = uVar21 + uVar20;
      uVar25 = uVar18 + uVar25;
      uVar29 = uVar24 ^ uVar29;
      uVar26 = uVar31 + uVar26;
      uVar11 = uVar20 ^ uVar11;
      uVar12 = uVar25 ^ uVar12;
      uVar28 = uVar29 >> 0x19 | uVar29 << 7;
      uVar9 = uVar26 ^ uVar9;
      uVar27 = uVar11 >> 0x19 | uVar11 << 7;
      uVar23 = uVar12 >> 0x19 | uVar12 << 7;
      uVar29 = uVar9 >> 0x19 | uVar9 << 7;
    } while (iVar15 != 0);
    iVar15 = uVar26 + 0x7b03ee4a;
    iVar1 = uVar28 + 0x4bee3988;
    iVar2 = uVar32 + 0x3320646e;
    iVar3 = (0x3d4b5505U - local_2fc) + uVar24;
    iVar4 = uVar20 + 0xf4dac623;
    iVar5 = uVar19 + 0x6b206574;
    iVar6 = uVar23 + 0x93ad20e9;
    iVar7 = uVar18 + 0xf568b2a5;
    local_90 = CONCAT17((char)((uint)iVar15 >> 0x18),
                        CONCAT16((char)((uint)iVar15 >> 0x10),
                                 CONCAT15((char)((uint)iVar15 >> 8),
                                          CONCAT14((char)iVar15,uVar25 + 0xc25665ba)))) ^
               0x60a81ecef37c8a1f;
    bStack_88 = (byte)iVar3 ^ 0xe3;
    local_87 = (uint7)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),
                                                  CONCAT14((char)iVar4,iVar3)))) >> 8) ^
               0xda06d3c2b9ed1c;
    local_b0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar22 + 0x61707865)))) ^
               0xb3c2e5ffca6f844;
    uStack_a8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar30 + 0x79622d32)))) ^
                0x49224c8c2ae40b5f;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar29 + 0xbbe22926)))) ^
               0xc9a81722e5c2dc83;
    uStack_98 = CONCAT17((char)((uint)iVar6 >> 0x18),
                         CONCAT16((char)((uint)iVar6 >> 0x10),
                                  CONCAT15((char)((uint)iVar6 >> 8),
                                           CONCAT14((char)iVar6,uVar27 + 0x1238e50e)))) ^
                0x107093f2f230f076;
    bVar33 = (byte)(uVar10 >> 0x18);
    bStack_80 = bVar33 ^ 0x3c;
    uStack_7f = (uint7)(CONCAT17((char)((uint)iVar7 >> 0x18),
                                 CONCAT16((char)((uint)iVar7 >> 0x10),
                                          CONCAT15((char)((uint)iVar7 >> 8),
                                                   CONCAT14((char)iVar7,
                                                            CONCAT13((char)(uVar10 >> 0x10),
                                                                     CONCAT12((char)(uVar10 >> 8),
                                                                              CONCAT11((char)uVar10,
                                                                                       bVar33)))))))
                       >> 8) ^ 0x86aab842abe187;
    if (*(long *)(lVar14 + 0x28) == local_70) {
      uVar17 = FUN_00416384(local_2f8,&local_b0);
                    /* catch() { ... } // from try @ 003df3b4 with catch @ 003e00b8 */
      if ((local_d8 & 1) != 0) {
        free(local_c8);
      }
      if (*(long *)(uVar16 + 0x28) == local_70) {
        FUN_0085cbfc(uVar17);
      }
    }
  }
  else {
LAB_003df3dc:
    if (*(long *)(lVar14 + 0x28) == local_70) {
      return;
    }
  }
LAB_003e00ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

