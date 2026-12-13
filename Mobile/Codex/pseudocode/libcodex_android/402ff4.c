// function: FUN_00402ff4
// address: 0x402ff4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00402ff4(undefined1 *param_1)

{
  int iVar1;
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
  byte *pbVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  ulong *puVar17;
  undefined1 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined8 *puVar36;
  long lVar37;
  undefined1 auVar38 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  uint7 uStack_88;
  byte bStack_81;
  uint7 local_80;
  byte bStack_79;
  uint local_78;
  byte local_74;
  byte local_73;
  undefined1 uStack_72;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  pbVar13 = (byte *)FUN_0085c1a8(&DAT_0087c500);
  if ((*pbVar13 & 1) == 0) {
    FUN_00266e7c(&local_d0);
                    /* try { // try from 00404174 to 0040417b has its CatchHandler @ 00404228 */
    uVar16 = FUN_0081e3c4(&local_d0);
    uVar16 = uVar16 & 0xffffffff;
    puVar17 = (ulong *)FUN_0085c1a8(&DAT_0087c4e0);
    lVar37 = 1;
    *puVar17 = uVar16;
    do {
      lVar15 = FUN_0085c1a8(&DAT_0087c4e0);
      uVar16 = (ulong)((int)lVar37 + ((uint)(uVar16 >> 0x1e) ^ (uint)uVar16) * 0x6c078965);
      *(ulong *)(lVar15 + lVar37 * 8) = uVar16;
      lVar37 = lVar37 + 1;
    } while (lVar37 != 0x270);
    lVar37 = FUN_0085c1a8(&DAT_0087c4e0);
    *(undefined8 *)(lVar37 + 0x1380) = 0;
    FUN_0081e3a0(&local_d0);
    puVar18 = (undefined1 *)FUN_0085c1a8(&DAT_0087c500);
    *puVar18 = 1;
  }
  puVar36 = (undefined8 *)(param_1 + 1);
  *puVar36 = 0;
  uStack_c8 = 0x3d;
  local_d0 = 0;
  *param_1 = 0x20;
  uVar14 = FUN_0085c1a8(&DAT_0087c4e0);
  lVar37 = 1;
  *(undefined8 *)(param_1 + 9) = 0;
  param_1[0x11] = 0;
  do {
                    /* try { // try from 00403dc8 to 00403dd7 has its CatchHandler @ 00404238 */
    lVar15 = FUN_00267bb8(&local_d0,uVar14,&local_d0);
    uVar28 = 0;
    uVar27 = 0xb;
    iVar26 = 10;
    uVar25 = 0x61707865;
    uVar24 = 0x3320646e;
    uVar31 = 0x83293225;
    uVar20 = 0x79622d32;
    uVar21 = 0xfd614f19;
    uVar30 = 0x6b206574;
    uStack_72 = 0;
    uVar33 = 0x7b03ee4a;
    uVar32 = 0x93ad20e9;
    uVar35 = 0xc25665ba;
    uVar22 = 0x4bee3988;
    uVar34 = 0x1238e50e;
    uVar19 = 0x754a8186;
    uVar29 = 0xf4dac623;
    uVar23 = 0xbbe22926;
    do {
      uVar31 = uVar31 ^ uVar24 + uVar22;
      uVar28 = uVar28 ^ uVar25 + uVar23;
      uVar21 = uVar21 ^ uVar20 + uVar34;
      uVar27 = uVar27 ^ uVar30 + uVar32;
      uVar8 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar10 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar11 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar33 = uVar8 + uVar33;
      iVar26 = iVar26 + -1;
      uVar35 = uVar9 + uVar35;
      uVar19 = uVar10 + uVar19;
      uVar31 = uVar33 ^ uVar22;
      uVar29 = uVar11 + uVar29;
      uVar28 = uVar19 ^ uVar34;
      uVar21 = uVar35 ^ uVar23;
      uVar27 = uVar29 ^ uVar32;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar24 = uVar31 + uVar24 + uVar22;
      uVar20 = uVar28 + uVar20 + uVar34;
      uVar30 = uVar27 + uVar30 + uVar32;
      uVar25 = uVar21 + uVar25 + uVar23;
      uVar8 = uVar24 ^ uVar8;
      uVar10 = uVar20 ^ uVar10;
      uVar11 = uVar30 ^ uVar11;
      uVar9 = uVar25 ^ uVar9;
      uVar32 = uVar8 >> 0x18 | uVar8 << 8;
      uVar23 = uVar10 >> 0x18 | uVar10 << 8;
      uVar22 = uVar11 >> 0x18 | uVar11 << 8;
      uVar34 = uVar9 >> 0x18 | uVar9 << 8;
      uVar33 = uVar32 + uVar33;
      uVar19 = uVar23 + uVar19;
      uVar29 = uVar22 + uVar29;
      uVar35 = uVar34 + uVar35;
      uVar31 = uVar33 ^ uVar31;
      uVar28 = uVar19 ^ uVar28;
      uVar27 = uVar29 ^ uVar27;
      uVar21 = uVar35 ^ uVar21;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar25 = uVar31 + uVar25;
      uVar24 = uVar28 + uVar24;
      uVar20 = uVar27 + uVar20;
      uVar30 = uVar30 + uVar21;
      uVar22 = uVar22 ^ uVar25;
      uVar34 = uVar24 ^ uVar34;
      uVar32 = uVar20 ^ uVar32;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar23 = uVar30 ^ uVar23;
      uVar8 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar34 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar32 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar19 = uVar22 + uVar19;
      uVar29 = uVar8 + uVar29;
      uVar35 = uVar34 + uVar35;
      uVar31 = uVar19 ^ uVar31;
      uVar28 = uVar29 ^ uVar28;
      uVar27 = uVar35 ^ uVar27;
      uVar33 = uVar32 + uVar33;
      uVar23 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar21 = uVar33 ^ uVar21;
      uVar10 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar11 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar9 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar25 = uVar23 + uVar25;
      uVar24 = uVar10 + uVar24;
      uVar20 = uVar11 + uVar20;
      uVar22 = uVar25 ^ uVar22;
      uVar30 = uVar9 + uVar30;
      uVar8 = uVar24 ^ uVar8;
      uVar34 = uVar20 ^ uVar34;
      uVar32 = uVar30 ^ uVar32;
      uVar27 = uVar22 >> 0x18 | uVar22 << 8;
      uVar28 = uVar8 >> 0x18 | uVar8 << 8;
      uVar31 = uVar34 >> 0x18 | uVar34 << 8;
      uVar21 = uVar32 >> 0x18 | uVar32 << 8;
      uVar19 = uVar27 + uVar19;
      uVar29 = uVar28 + uVar29;
      uVar35 = uVar31 + uVar35;
      uVar33 = uVar21 + uVar33;
      uVar23 = uVar19 ^ uVar23;
      uVar10 = uVar29 ^ uVar10;
      uVar11 = uVar35 ^ uVar11;
      uVar9 = uVar33 ^ uVar9;
      uVar22 = uVar23 >> 0x19 | uVar23 << 7;
      uVar34 = uVar10 >> 0x19 | uVar10 << 7;
      uVar32 = uVar11 >> 0x19 | uVar11 << 7;
      uVar23 = uVar9 >> 0x19 | uVar9 << 7;
    } while (iVar26 != 0);
    iVar26 = uVar24 + 0x3320646e;
    iVar1 = uVar29 + 0xf4dac623;
    iVar2 = uVar21 + 0xfd614f19;
    lVar37 = lVar37 + 1;
    iVar3 = uVar22 + 0x4bee3988;
    auVar38[4] = (char)iVar2;
    auVar38._0_4_ = iVar2;
    auVar38[5] = (char)((uint)iVar2 >> 8);
    auVar38[6] = (char)((uint)iVar2 >> 0x10);
    auVar38[7] = (char)((uint)iVar2 >> 0x18);
    auVar38._8_4_ = iVar2;
    auVar38._12_4_ = iVar2;
    auVar38 = NEON_ushl(auVar38,ZEXT816(0xffffffe8fffffff0),4);
    iVar4 = uVar31 + 0x83293225;
    iVar5 = uVar33 + 0x7b03ee4a;
    iVar6 = uVar32 + 0x93ad20e9;
    iVar7 = uVar30 + 0x6b206574;
    local_74 = (byte)(uVar27 + 0xb) ^ 0xba;
    local_73 = (byte)(uVar27 + 0xb >> 8) ^ 0x72;
    uStack_a8 = CONCAT17((char)((uint)iVar7 >> 0x18),
                         CONCAT16((char)((uint)iVar7 >> 0x10),
                                  CONCAT15((char)((uint)iVar7 >> 8),
                                           CONCAT14((char)iVar7,uVar20 + 0x79622d32)))) ^
                0x1b33754c78619f1b;
    local_b0 = CONCAT17((char)((uint)iVar26 >> 0x18),
                        CONCAT16((char)((uint)iVar26 >> 0x10),
                                 CONCAT15((char)((uint)iVar26 >> 8),
                                          CONCAT14((char)iVar26,uVar25 + 0x61707865)))) ^
               0x325e3a807d8076c6;
    uStack_98 = CONCAT17((char)((uint)iVar6 >> 0x18),
                         CONCAT16((char)((uint)iVar6 >> 0x10),
                                  CONCAT15((char)((uint)iVar6 >> 8),
                                           CONCAT14((char)iVar6,uVar34 + 0x1238e50e)))) ^
                0x82841188be46ed94;
    uStack_a0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar23 + 0xbbe22926)))) ^
                0xf616424920e89674;
    local_90 = CONCAT17((char)((uint)iVar5 >> 0x18),
                        CONCAT16((char)((uint)iVar5 >> 0x10),
                                 CONCAT15((char)((uint)iVar5 >> 8),
                                          CONCAT14((char)iVar5,uVar35 + 0xc25665ba)))) ^
               0x780ec98f290f1cf1;
    uStack_88 = CONCAT16((char)((uint)iVar1 >> 0x10),
                         CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar19 + 0x754a8186)
                                 )) ^ 0xaf04278afcdb4b;
    bStack_81 = (byte)((uint)iVar1 >> 0x18) ^ 200;
    local_80 = CONCAT16((char)((uint)iVar4 >> 0x10),
                        CONCAT15((char)((uint)iVar4 >> 8),
                                 CONCAT14((char)iVar4,
                                          CONCAT13((char)(uVar8 >> 0x10),
                                                   CONCAT12((char)(uVar8 >> 8),
                                                            CONCAT11((char)uVar8,
                                                                     (char)(uVar8 >> 0x18))))))) ^
               0xf3016eb1ed64a;
    bStack_79 = (byte)((uint)iVar4 >> 0x18) ^ 0x4c;
    local_78 = CONCAT13(auVar38[4],CONCAT12(auVar38[0],(short)iVar2)) ^ 0x6277b712;
    *(undefined1 *)puVar36 = *(undefined1 *)((long)&local_b0 + lVar15);
    puVar36 = (undefined8 *)(param_1 + lVar37);
  } while (lVar37 != 0x11);
  if (*(long *)(lVar12 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

