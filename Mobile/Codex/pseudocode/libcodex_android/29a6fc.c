// function: FUN_0029a6fc
// address: 0x29a6fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0029a6fc(undefined8 *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  long lVar16;
  uint uVar17;
  undefined1 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  ulong uVar35;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar16 = tpidr_el0;
  local_70 = *(long *)(lVar16 + 0x28);
  auVar15._8_8_ = 0;
  auVar15._0_8_ = param_3 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 0029ab68 to 0029ab73 has its CatchHandler @ 0029b8d4 */
  FUN_0081c07c(param_1,(SUB168(auVar15 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0x7ffffffffffffffe) << 1);
  if (param_3 != 0) {
    uVar35 = 0;
    do {
      uVar1 = uVar35 + 1;
      uVar10 = (uint)*(byte *)(param_2 + uVar35) << 0x10;
      if (uVar1 < param_3) {
        uVar10 = uVar10 | (uint)*(byte *)(param_2 + uVar1) << 8;
      }
      uVar2 = uVar35 + 2;
      if (uVar2 < param_3) {
        uVar10 = uVar10 | *(byte *)(param_2 + uVar2);
      }
      uVar27 = 0;
      uVar26 = 0x49;
      iVar25 = 10;
      uVar24 = 0x61707865;
      uVar23 = 0x3320646e;
      uVar34 = 0xf1e8acc5;
      uVar17 = 0x79622d32;
      uVar32 = 0xcfe502ac;
      uVar29 = 0x6b206574;
      local_80 = 0;
      uVar21 = 0x4bee3988;
      uVar22 = 0xbbe22926;
      uVar19 = 0xc25665ba;
      uVar30 = 0x93ad20e9;
      uVar33 = 0x1238e50e;
      uVar31 = 0x754a8186;
      uVar28 = 0xf4dac623;
      uVar20 = 0x7b03ee4a;
      do {
        uVar34 = uVar34 ^ uVar23 + uVar21;
        uVar32 = uVar32 ^ uVar17 + uVar33;
        uVar26 = uVar26 ^ uVar29 + uVar30;
        uVar27 = uVar27 ^ uVar24 + uVar22;
        uVar11 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar12 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar13 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar14 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar20 = uVar11 + uVar20;
        iVar25 = iVar25 + -1;
        uVar31 = uVar12 + uVar31;
        uVar28 = uVar13 + uVar28;
        uVar19 = uVar14 + uVar19;
        uVar34 = uVar20 ^ uVar21;
        uVar32 = uVar31 ^ uVar33;
        uVar26 = uVar28 ^ uVar30;
        uVar27 = uVar19 ^ uVar22;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar23 = uVar34 + uVar23 + uVar21;
        uVar17 = uVar32 + uVar17 + uVar33;
        uVar29 = uVar26 + uVar29 + uVar30;
        uVar24 = uVar27 + uVar24 + uVar22;
        uVar11 = uVar23 ^ uVar11;
        uVar12 = uVar17 ^ uVar12;
        uVar13 = uVar29 ^ uVar13;
        uVar14 = uVar24 ^ uVar14;
        uVar30 = uVar11 >> 0x18 | uVar11 << 8;
        uVar22 = uVar12 >> 0x18 | uVar12 << 8;
        uVar21 = uVar13 >> 0x18 | uVar13 << 8;
        uVar33 = uVar14 >> 0x18 | uVar14 << 8;
        uVar20 = uVar30 + uVar20;
        uVar31 = uVar22 + uVar31;
        uVar28 = uVar21 + uVar28;
        uVar19 = uVar33 + uVar19;
        uVar34 = uVar20 ^ uVar34;
        uVar32 = uVar31 ^ uVar32;
        uVar26 = uVar28 ^ uVar26;
        uVar27 = uVar19 ^ uVar27;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
        uVar24 = uVar34 + uVar24;
        uVar23 = uVar32 + uVar23;
        uVar17 = uVar26 + uVar17;
        uVar29 = uVar29 + uVar27;
        uVar21 = uVar21 ^ uVar24;
        uVar33 = uVar23 ^ uVar33;
        uVar30 = uVar17 ^ uVar30;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar22 = uVar29 ^ uVar22;
        uVar11 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar33 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar30 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar31 = uVar21 + uVar31;
        uVar28 = uVar11 + uVar28;
        uVar19 = uVar33 + uVar19;
        uVar34 = uVar31 ^ uVar34;
        uVar32 = uVar28 ^ uVar32;
        uVar26 = uVar19 ^ uVar26;
        uVar20 = uVar30 + uVar20;
        uVar22 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar12 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar27 = uVar20 ^ uVar27;
        uVar13 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar14 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar24 = uVar22 + uVar24;
        uVar23 = uVar12 + uVar23;
        uVar17 = uVar13 + uVar17;
        uVar21 = uVar24 ^ uVar21;
        uVar29 = uVar14 + uVar29;
        uVar11 = uVar23 ^ uVar11;
        uVar33 = uVar17 ^ uVar33;
        uVar26 = uVar21 >> 0x18 | uVar21 << 8;
        uVar30 = uVar29 ^ uVar30;
        uVar27 = uVar11 >> 0x18 | uVar11 << 8;
        uVar34 = uVar33 >> 0x18 | uVar33 << 8;
        uVar32 = uVar30 >> 0x18 | uVar30 << 8;
        uVar31 = uVar26 + uVar31;
        uVar28 = uVar27 + uVar28;
        uVar19 = uVar34 + uVar19;
        uVar22 = uVar31 ^ uVar22;
        uVar12 = uVar28 ^ uVar12;
        uVar20 = uVar32 + uVar20;
        uVar13 = uVar19 ^ uVar13;
        uVar21 = uVar22 >> 0x19 | uVar22 << 7;
        uVar33 = uVar12 >> 0x19 | uVar12 << 7;
        uVar14 = uVar20 ^ uVar14;
        uVar30 = uVar13 >> 0x19 | uVar13 << 7;
        uVar22 = uVar14 >> 0x19 | uVar14 << 7;
      } while (iVar25 != 0);
      iVar3 = uVar23 + 0x3320646e;
      iVar4 = uVar21 + 0x4bee3988;
      iVar5 = uVar20 + 0x7b03ee4a;
      iVar6 = uVar34 + 0xf1e8acc5;
      iVar7 = uVar29 + 0x6b206574;
      iVar8 = uVar30 + 0x93ad20e9;
      iVar9 = uVar28 + 0xf4dac623;
      iVar25 = uVar26 + 0x49;
      uStack_b8 = CONCAT17((char)((uint)iVar7 >> 0x18),
                           CONCAT16((char)((uint)iVar7 >> 0x10),
                                    CONCAT15((char)((uint)iVar7 >> 8),
                                             CONCAT14((char)iVar7,uVar17 + 0x79622d32)))) ^
                  0xbacd2fae4408a59;
      local_c0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,uVar24 + 0x61707865)))) ^
                 0x3c405529c0381569;
      uStack_a8 = CONCAT17((char)((uint)iVar8 >> 0x18),
                           CONCAT16((char)((uint)iVar8 >> 0x10),
                                    CONCAT15((char)((uint)iVar8 >> 8),
                                             CONCAT14((char)iVar8,uVar33 + 0x1238e50e)))) ^
                  0x144357051429bb86;
      uStack_b0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                           CONCAT16((char)((uint)iVar4 >> 0x10),
                                    CONCAT15((char)((uint)iVar4 >> 8),
                                             CONCAT14((char)iVar4,uVar22 + 0xbbe22926)))) ^
                  0x9f253369841c1c9b;
      uStack_98 = CONCAT17((char)((uint)iVar9 >> 0x18),
                           CONCAT16((char)((uint)iVar9 >> 0x10),
                                    CONCAT15((char)((uint)iVar9 >> 8),
                                             CONCAT14((char)iVar9,uVar31 + 0x754a8186)))) ^
                  0xef50abf47dbdd70c;
      local_a0 = CONCAT17((char)((uint)iVar5 >> 0x18),
                          CONCAT16((char)((uint)iVar5 >> 0x10),
                                   CONCAT15((char)((uint)iVar5 >> 8),
                                            CONCAT14((char)iVar5,uVar19 + 0xc25665ba)))) ^
                 0x94eb9f6e216e3478;
      uStack_88 = CONCAT17((char)((uint)iVar25 >> 0x18),
                           CONCAT16((char)((uint)iVar25 >> 0x10),
                                    CONCAT15((char)((uint)iVar25 >> 8),
                                             CONCAT14((char)iVar25,uVar32 + 0xcfe502ac)))) ^
                  0xa8de63d609d2386e;
      uStack_90 = CONCAT17((char)((uint)iVar6 >> 0x18),
                           CONCAT16((char)((uint)iVar6 >> 0x10),
                                    CONCAT15((char)((uint)iVar6 >> 8),
                                             CONCAT14((char)iVar6,
                                                      CONCAT13((char)(uVar11 >> 0x10),
                                                               CONCAT12((char)(uVar11 >> 8),
                                                                        CONCAT11((char)uVar11,
                                                                                 (char)(uVar11 >>
                                                                                       0x18))))))))
                  ^ 0x51d1654d17ed573d;
                    /* try { // try from 0029b830 to 0029b893 has its CatchHandler @ 0029b8dc */
      FUN_0081c344(param_1,*(undefined1 *)((long)&local_c0 + (ulong)(uVar10 >> 0x12)));
      FUN_0081c344(param_1,*(undefined1 *)((long)&local_c0 + ((ulong)(uVar10 >> 0xc) & 0x3f)));
      if (uVar1 < param_3) {
        uVar18 = *(undefined1 *)((long)&local_c0 + ((ulong)(uVar10 >> 6) & 0x3f));
      }
      else {
        uVar18 = 0x3d;
      }
      FUN_0081c344(param_1,uVar18);
      if (uVar2 < param_3) {
        uVar18 = *(undefined1 *)((long)&local_c0 + ((ulong)uVar10 & 0x3f));
      }
      else {
        uVar18 = 0x3d;
      }
      FUN_0081c344(param_1,uVar18);
      uVar35 = uVar35 + 3;
    } while (uVar35 < param_3);
  }
  if (*(long *)(lVar16 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

