// function: FUN_00343b70
// address: 0x343b70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00343b70(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  uint6 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  __pid_t _Var14;
  long *plVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  void *__ptr;
  ulong extraout_x1;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  long *__dest;
  uint uVar34;
  uint uVar35;
  ulong __n;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  uint uVar39;
  ulong uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  long *plVar45;
  long *plVar46;
  undefined1 auVar47 [16];
  undefined8 *local_188;
  long local_138;
  long local_130 [2];
  long local_120 [2];
  long *local_110;
  undefined8 uStack_108;
  long *local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  uint7 local_d0;
  byte bStack_c9;
  byte bStack_c8;
  byte bStack_c7;
  undefined1 uStack_c6;
  uint6 local_c0;
  ushort uStack_ba;
  uint local_b8;
  byte local_b4;
  undefined1 uStack_b3;
  undefined8 local_b0;
  ulong local_a0;
  byte bStack_98;
  uint7 uStack_97;
  byte local_90;
  uint7 uStack_8f;
  undefined1 uStack_88;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  uVar27 = 0xbbe22926;
  uVar44 = 0x4bee3988;
  uVar37 = 0x1238e50e;
  uVar42 = 0x93ad20e9;
  uVar34 = 0x7b03ee4a;
  uVar35 = 0xc25665ba;
  uVar39 = 0xf4dac623;
  uVar41 = 0x754a8186;
  uVar10 = FUN_004127cc(param_2);
  uVar11 = FUN_004127a0(param_2,param_3);
  iVar12 = FUN_00412de0(param_2);
  uVar22 = 0;
  if (iVar12 != 8) {
    uVar23 = 8;
    uVar28 = 0xe8172333;
    uStack_88 = 0;
    uVar29 = 0x3a2ffd2c;
    iVar12 = 10;
    uVar33 = 0x61707865;
    uVar13 = 0x3320646e;
    uVar30 = 0x79622d32;
    uVar31 = 0x6b206574;
    do {
      uVar22 = uVar22 ^ uVar33 + uVar27;
      uVar29 = uVar29 ^ uVar13 + uVar44;
      uVar28 = uVar28 ^ uVar30 + uVar37;
      uVar19 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar23 = uVar23 ^ uVar31 + uVar42;
      uVar26 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar25 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar35 = uVar19 + uVar35;
      iVar12 = iVar12 + -1;
      uVar34 = uVar26 + uVar34;
      uVar41 = uVar25 + uVar41;
      uVar22 = uVar35 ^ uVar27;
      uVar29 = uVar34 ^ uVar44;
      uVar28 = uVar41 ^ uVar37;
      uVar39 = uVar23 + uVar39;
      uVar24 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar22 = uVar39 ^ uVar42;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar33 = uVar24 + uVar33 + uVar27;
      uVar13 = uVar29 + uVar13 + uVar44;
      uVar30 = uVar28 + uVar30 + uVar37;
      uVar31 = uVar22 + uVar31 + uVar42;
      uVar19 = uVar33 ^ uVar19;
      uVar26 = uVar13 ^ uVar26;
      uVar25 = uVar30 ^ uVar25;
      uVar44 = uVar19 >> 0x18 | uVar19 << 8;
      uVar23 = uVar31 ^ uVar23;
      uVar42 = uVar26 >> 0x18 | uVar26 << 8;
      uVar27 = uVar25 >> 0x18 | uVar25 << 8;
      uVar37 = uVar23 >> 0x18 | uVar23 << 8;
      uVar35 = uVar44 + uVar35;
      uVar34 = uVar42 + uVar34;
      uVar41 = uVar27 + uVar41;
      uVar24 = uVar35 ^ uVar24;
      uVar29 = uVar34 ^ uVar29;
      uVar28 = uVar41 ^ uVar28;
      uVar39 = uVar37 + uVar39;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar22 = uVar39 ^ uVar22;
      uVar23 = uVar24 >> 0x19 | uVar24 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar33 = uVar29 + uVar33;
      uVar13 = uVar28 + uVar13;
      uVar30 = uVar22 + uVar30;
      uVar31 = uVar31 + uVar23;
      uVar37 = uVar37 ^ uVar33;
      uVar44 = uVar13 ^ uVar44;
      uVar42 = uVar30 ^ uVar42;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar27 = uVar31 ^ uVar27;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar41 = uVar37 + uVar41;
      uVar39 = uVar44 + uVar39;
      uVar35 = uVar42 + uVar35;
      uVar29 = uVar41 ^ uVar29;
      uVar28 = uVar39 ^ uVar28;
      uVar34 = uVar27 + uVar34;
      uVar22 = uVar35 ^ uVar22;
      uVar19 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar26 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar23 = uVar34 ^ uVar23;
      uVar25 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar24 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar33 = uVar19 + uVar33;
      uVar13 = uVar26 + uVar13;
      uVar30 = uVar25 + uVar30;
      uVar31 = uVar24 + uVar31;
      uVar37 = uVar33 ^ uVar37;
      uVar44 = uVar13 ^ uVar44;
      uVar42 = uVar30 ^ uVar42;
      uVar23 = uVar37 >> 0x18 | uVar37 << 8;
      uVar27 = uVar31 ^ uVar27;
      uVar22 = uVar44 >> 0x18 | uVar44 << 8;
      uVar29 = uVar42 >> 0x18 | uVar42 << 8;
      uVar28 = uVar27 >> 0x18 | uVar27 << 8;
      uVar41 = uVar23 + uVar41;
      uVar39 = uVar22 + uVar39;
      uVar35 = uVar29 + uVar35;
      uVar19 = uVar41 ^ uVar19;
      uVar26 = uVar39 ^ uVar26;
      uVar34 = uVar28 + uVar34;
      uVar25 = uVar35 ^ uVar25;
      uVar37 = uVar26 >> 0x19 | uVar26 << 7;
      uVar24 = uVar34 ^ uVar24;
      uVar44 = uVar19 >> 0x19 | uVar19 << 7;
      uVar42 = uVar25 >> 0x19 | uVar25 << 7;
      uVar27 = uVar24 >> 0x19 | uVar24 << 7;
    } while (iVar12 != 0);
    iVar12 = uVar13 + 0x3320646e;
    iVar1 = uVar31 + 0x6b206574;
    iVar2 = uVar44 + 0x4bee3988;
    bStack_98 = (byte)(uVar30 + 0x79622d32) ^ 0x29;
    uStack_97 = (uint7)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),
                                                   CONCAT14((char)iVar1,uVar30 + 0x79622d32)))) >> 8
                       ) ^ 0x8b7d887aafa547;
    local_90 = (byte)(uVar27 + 0xbbe22926) ^ 0x3e;
    uStack_8f = (uint7)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),
                                                   CONCAT14((char)iVar2,uVar27 + 0xbbe22926)))) >> 8
                       ) ^ 0xf19e25ea745e69;
    local_a0 = CONCAT17((char)((uint)iVar12 >> 0x18),
                        CONCAT16((char)((uint)iVar12 >> 0x10),
                                 CONCAT15((char)((uint)iVar12 >> 8),
                                          CONCAT14((char)iVar12,uVar33 + 0x61707865)))) ^
               0x33361fb5998cee9;
    if (*(long *)(lVar7 + 0x28) == local_78) {
      FUN_004162e4(param_2,uVar11,&local_a0);
LAB_003452ec:
      if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* try { // try from 00345300 to 00345303 has its CatchHandler @ 00345304 */
        uVar18 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00345300 with catch @ 00345304 */
                    /* catch() { ... } // from try @ 00345018 with catch @ 00345310 */
        FUN_00318630(&local_100);
        __ptr = (void *)*local_188;
        if (__ptr != (void *)0x0) {
          local_188[1] = __ptr;
          free(__ptr);
        }
        if (*(long *)(lVar7 + 0x28) == local_78) {
          FUN_0085cbfc(uVar18);
        }
      }
    }
    goto LAB_0034536c;
  }
  uVar24 = 9;
  uVar25 = 0x809d05f1;
  uVar26 = 0x44a32062;
  iVar12 = 10;
  uVar29 = 0x61707865;
  uVar28 = 0x3320646e;
  uVar23 = 0x79622d32;
  uVar19 = 0x6b206574;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar43 = uVar44;
  uVar36 = uVar37;
  uVar32 = uVar27;
  uVar30 = uVar35;
  uVar33 = uVar41;
  uVar13 = uVar39;
  uVar31 = uVar34;
  uVar20 = uVar42;
  do {
    uVar22 = uVar22 ^ uVar29 + uVar32;
    uVar26 = uVar26 ^ uVar28 + uVar43;
    uVar25 = uVar25 ^ uVar23 + uVar36;
    uVar3 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar24 = uVar24 ^ uVar19 + uVar20;
    uVar4 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar5 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar30 = uVar3 + uVar30;
    iVar12 = iVar12 + -1;
    uVar31 = uVar4 + uVar31;
    uVar33 = uVar5 + uVar33;
    uVar22 = uVar30 ^ uVar32;
    uVar13 = uVar24 + uVar13;
    uVar26 = uVar31 ^ uVar43;
    uVar25 = uVar33 ^ uVar36;
    uVar6 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar22 = uVar13 ^ uVar20;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar29 = uVar6 + uVar29 + uVar32;
    uVar28 = uVar26 + uVar28 + uVar43;
    uVar23 = uVar25 + uVar23 + uVar36;
    uVar19 = uVar22 + uVar19 + uVar20;
    uVar3 = uVar29 ^ uVar3;
    uVar4 = uVar28 ^ uVar4;
    uVar5 = uVar23 ^ uVar5;
    uVar36 = uVar3 >> 0x18 | uVar3 << 8;
    uVar24 = uVar19 ^ uVar24;
    uVar43 = uVar4 >> 0x18 | uVar4 << 8;
    uVar20 = uVar5 >> 0x18 | uVar5 << 8;
    uVar24 = uVar24 >> 0x18 | uVar24 << 8;
    uVar30 = uVar36 + uVar30;
    uVar31 = uVar43 + uVar31;
    uVar33 = uVar20 + uVar33;
    uVar6 = uVar30 ^ uVar6;
    uVar13 = uVar24 + uVar13;
    uVar26 = uVar31 ^ uVar26;
    uVar25 = uVar33 ^ uVar25;
    uVar22 = uVar13 ^ uVar22;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    uVar32 = uVar6 >> 0x19 | uVar6 << 7;
    uVar29 = uVar26 + uVar29;
    uVar28 = uVar25 + uVar28;
    uVar23 = uVar22 + uVar23;
    uVar19 = uVar19 + uVar32;
    uVar24 = uVar24 ^ uVar29;
    uVar36 = uVar28 ^ uVar36;
    uVar43 = uVar23 ^ uVar43;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar20 = uVar19 ^ uVar20;
    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar33 = uVar24 + uVar33;
    uVar13 = uVar36 + uVar13;
    uVar30 = uVar43 + uVar30;
    uVar26 = uVar33 ^ uVar26;
    uVar25 = uVar13 ^ uVar25;
    uVar22 = uVar30 ^ uVar22;
    uVar31 = uVar20 + uVar31;
    uVar3 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar4 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar32 = uVar31 ^ uVar32;
    uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
    uVar29 = uVar3 + uVar29;
    uVar28 = uVar4 + uVar28;
    uVar23 = uVar5 + uVar23;
    uVar19 = uVar32 + uVar19;
    uVar24 = uVar29 ^ uVar24;
    uVar36 = uVar28 ^ uVar36;
    uVar43 = uVar23 ^ uVar43;
    uVar24 = uVar24 >> 0x18 | uVar24 << 8;
    uVar20 = uVar19 ^ uVar20;
    uVar22 = uVar36 >> 0x18 | uVar36 << 8;
    uVar26 = uVar43 >> 0x18 | uVar43 << 8;
    uVar25 = uVar20 >> 0x18 | uVar20 << 8;
    uVar33 = uVar24 + uVar33;
    uVar13 = uVar22 + uVar13;
    uVar30 = uVar26 + uVar30;
    uVar3 = uVar33 ^ uVar3;
    uVar4 = uVar13 ^ uVar4;
    uVar31 = uVar25 + uVar31;
    uVar5 = uVar30 ^ uVar5;
    uVar36 = uVar4 >> 0x19 | uVar4 << 7;
    uVar32 = uVar31 ^ uVar32;
    uVar43 = uVar3 >> 0x19 | uVar3 << 7;
    uVar20 = uVar5 >> 0x19 | uVar5 << 7;
    uVar32 = uVar32 >> 0x19 | uVar32 << 7;
  } while (iVar12 != 0);
  iVar12 = uVar29 + 0x61707865;
  iVar1 = uVar28 + 0x3320646e;
  auVar47[4] = (char)iVar12;
  auVar47._0_4_ = iVar12;
  auVar47[5] = (char)((uint)iVar12 >> 8);
  auVar47[6] = (char)((uint)iVar12 >> 0x10);
  auVar47[7] = (char)((uint)iVar12 >> 0x18);
  auVar47._8_4_ = iVar12;
  auVar47._12_4_ = iVar12;
  auVar47 = NEON_ushl(auVar47,ZEXT816(0xffffffe8fffffff0),4);
  local_b0._0_6_ = (uint6)(byte)((byte)((uint)iVar1 >> 8) ^ 0xfd) << 0x28;
  local_b0 = CONCAT26(0xd5,(int6)local_b0);
  local_b0._0_6_ = (uint6)(CONCAT31(local_b0._5_3_,(char)iVar1) ^ 0x96) << 0x20;
  local_b0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar1 >> 0x10),(int6)local_b0) >> 0x20),
                             CONCAT13(auVar47[4],CONCAT12(auVar47[0],(short)iVar12))) ^
             0xd50000586bd77a;
                    /* try { // try from 003448b8 to 00344baf has its CatchHandler @ 0034532c */
  FUN_0041475c(param_2,uVar11,&local_b0);
  iVar12 = FUN_00412de0(param_2,0xffffffff);
  if (iVar12 == 7) {
    FUN_00412c70(param_2,uVar11);
    uStack_b3 = 0;
    uVar19 = 0;
    uVar25 = 0x67f26cd1;
    uVar26 = 0x39a55841;
    iVar12 = 10;
    uVar31 = 0x61707865;
    uVar29 = 0x3320646e;
    uVar28 = 0x79622d32;
    uVar23 = 0x6b206574;
    uVar24 = 10;
    uVar43 = uVar37;
    uVar32 = uVar27;
    uVar13 = uVar35;
    uVar36 = uVar44;
    uVar33 = uVar41;
    uVar22 = uVar39;
    uVar30 = uVar34;
    uVar20 = uVar42;
    do {
      uVar19 = uVar19 ^ uVar31 + uVar32;
      uVar26 = uVar26 ^ uVar29 + uVar36;
      uVar25 = uVar25 ^ uVar28 + uVar43;
      uVar3 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar24 = uVar24 ^ uVar23 + uVar20;
      uVar4 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar5 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar13 = uVar3 + uVar13;
      iVar12 = iVar12 + -1;
      uVar30 = uVar4 + uVar30;
      uVar33 = uVar5 + uVar33;
      uVar19 = uVar13 ^ uVar32;
      uVar26 = uVar30 ^ uVar36;
      uVar25 = uVar33 ^ uVar43;
      uVar22 = uVar24 + uVar22;
      uVar6 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar19 = uVar22 ^ uVar20;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar31 = uVar6 + uVar31 + uVar32;
      uVar29 = uVar26 + uVar29 + uVar36;
      uVar28 = uVar25 + uVar28 + uVar43;
      uVar23 = uVar19 + uVar23 + uVar20;
      uVar3 = uVar31 ^ uVar3;
      uVar4 = uVar29 ^ uVar4;
      uVar5 = uVar28 ^ uVar5;
      uVar36 = uVar3 >> 0x18 | uVar3 << 8;
      uVar24 = uVar23 ^ uVar24;
      uVar43 = uVar4 >> 0x18 | uVar4 << 8;
      uVar20 = uVar5 >> 0x18 | uVar5 << 8;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar13 = uVar36 + uVar13;
      uVar30 = uVar43 + uVar30;
      uVar33 = uVar20 + uVar33;
      uVar6 = uVar13 ^ uVar6;
      uVar26 = uVar30 ^ uVar26;
      uVar25 = uVar33 ^ uVar25;
      uVar22 = uVar24 + uVar22;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar19 = uVar22 ^ uVar19;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar32 = uVar6 >> 0x19 | uVar6 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar29 = uVar25 + uVar29;
      uVar31 = uVar26 + uVar31;
      uVar28 = uVar19 + uVar28;
      uVar23 = uVar23 + uVar32;
      uVar36 = uVar29 ^ uVar36;
      uVar24 = uVar24 ^ uVar31;
      uVar43 = uVar28 ^ uVar43;
      uVar20 = uVar23 ^ uVar20;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar22 = uVar36 + uVar22;
      uVar33 = uVar24 + uVar33;
      uVar13 = uVar43 + uVar13;
      uVar25 = uVar22 ^ uVar25;
      uVar30 = uVar20 + uVar30;
      uVar26 = uVar33 ^ uVar26;
      uVar19 = uVar13 ^ uVar19;
      uVar32 = uVar30 ^ uVar32;
      uVar3 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar4 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar5 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar31 = uVar3 + uVar31;
      uVar29 = uVar4 + uVar29;
      uVar28 = uVar5 + uVar28;
      uVar23 = uVar32 + uVar23;
      uVar24 = uVar31 ^ uVar24;
      uVar36 = uVar29 ^ uVar36;
      uVar43 = uVar28 ^ uVar43;
      uVar20 = uVar23 ^ uVar20;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar19 = uVar36 >> 0x18 | uVar36 << 8;
      uVar26 = uVar43 >> 0x18 | uVar43 << 8;
      uVar25 = uVar20 >> 0x18 | uVar20 << 8;
      uVar33 = uVar24 + uVar33;
      uVar22 = uVar19 + uVar22;
      uVar13 = uVar26 + uVar13;
      uVar30 = uVar25 + uVar30;
      uVar3 = uVar33 ^ uVar3;
      uVar4 = uVar22 ^ uVar4;
      uVar5 = uVar13 ^ uVar5;
      uVar32 = uVar30 ^ uVar32;
      uVar36 = uVar3 >> 0x19 | uVar3 << 7;
      uVar43 = uVar4 >> 0x19 | uVar4 << 7;
      uVar20 = uVar5 >> 0x19 | uVar5 << 7;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
    } while (iVar12 != 0);
    iVar12 = uVar28 + 0x79622d32;
    iVar1 = uVar29 + 0x3320646e;
    auVar8[4] = (char)iVar12;
    auVar8._0_4_ = iVar12;
    auVar8[5] = (char)((uint)iVar12 >> 8);
    auVar8[6] = (char)((uint)iVar12 >> 0x10);
    auVar8[7] = (char)((uint)iVar12 >> 0x18);
    auVar8._8_4_ = iVar12;
    auVar8._12_4_ = iVar12;
    auVar47 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
    local_b4 = (char)uVar23 + 0x74U ^ 0xe1;
    uVar9 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar31 + 0x61707865));
    local_c0 = uVar9 ^ 0xdefbd4e3d869;
    uStack_ba = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),uVar9)) >> 0x30) ^ 0x83ac;
    local_b8 = CONCAT13(auVar47[4],CONCAT12(auVar47[0],(short)iVar12)) ^ 0xa0e5b6b4;
    FUN_004141d8(param_2,&LAB_00352674,&local_c0,0,0);
    iVar12 = FUN_00415904(param_2,2,1,0);
    if (iVar12 != 0) goto LAB_00344ba4;
                    /* try { // try from 00344be4 to 00344bef has its CatchHandler @ 00345328 */
    plVar15 = (long *)FUN_00413788(param_2,0xffffffff);
    uVar22 = 0x6b206574;
    if (((plVar15 == (long *)0x0) || (plVar15 < (long *)0x10000)) ||
       ((long *)0x7ffffffffffe < plVar15)) {
                    /* try { // try from 00345054 to 0034505f has its CatchHandler @ 00345320 */
      FUN_004127dc(param_2,uVar10);
    }
    else {
      local_130[0] = 0;
      if (0xffff80000000ffff < *plVar15 - 0x7ffffffffff0U) {
        local_100 = local_130;
        local_110 = (long *)(*plVar15 + 0x10);
        uStack_f8 = 8;
        uStack_108 = 8;
                    /* try { // try from 00344c4c to 00344ef7 has its CatchHandler @ 00345324 */
        _Var14 = getpid();
        lVar16 = process_vm_readv(_Var14,&local_100,1,&local_110,1,0);
        if (lVar16 == 8) {
          uStack_c6 = 0;
          uVar31 = 0;
          uVar23 = 0xb;
          uVar28 = 0x9edfb989;
          uVar29 = 0x3666b70;
          iVar12 = 10;
          uVar33 = 0x61707865;
          uVar13 = 0x3320646e;
          uVar30 = 0x79622d32;
          do {
            uVar31 = uVar31 ^ uVar33 + uVar27;
            uVar29 = uVar29 ^ uVar13 + uVar44;
            uVar28 = uVar28 ^ uVar30 + uVar37;
            uVar19 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar23 = uVar23 ^ uVar22 + uVar42;
            uVar26 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar25 = uVar28 >> 0x10 | uVar28 << 0x10;
            uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar35 = uVar19 + uVar35;
            iVar12 = iVar12 + -1;
            uVar34 = uVar26 + uVar34;
            uVar41 = uVar25 + uVar41;
            uVar31 = uVar35 ^ uVar27;
            uVar29 = uVar34 ^ uVar44;
            uVar39 = uVar23 + uVar39;
            uVar28 = uVar41 ^ uVar37;
            uVar24 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar31 = uVar39 ^ uVar42;
            uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
            uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar33 = uVar24 + uVar33 + uVar27;
            uVar13 = uVar29 + uVar13 + uVar44;
            uVar30 = uVar28 + uVar30 + uVar37;
            uVar22 = uVar31 + uVar22 + uVar42;
            uVar19 = uVar33 ^ uVar19;
            uVar26 = uVar13 ^ uVar26;
            uVar25 = uVar30 ^ uVar25;
            uVar44 = uVar19 >> 0x18 | uVar19 << 8;
            uVar23 = uVar22 ^ uVar23;
            uVar42 = uVar26 >> 0x18 | uVar26 << 8;
            uVar27 = uVar25 >> 0x18 | uVar25 << 8;
            uVar37 = uVar23 >> 0x18 | uVar23 << 8;
            uVar35 = uVar44 + uVar35;
            uVar34 = uVar42 + uVar34;
            uVar41 = uVar27 + uVar41;
            uVar24 = uVar35 ^ uVar24;
            uVar29 = uVar34 ^ uVar29;
            uVar39 = uVar37 + uVar39;
            uVar28 = uVar41 ^ uVar28;
            uVar29 = uVar29 >> 0x19 | uVar29 << 7;
            uVar31 = uVar39 ^ uVar31;
            uVar28 = uVar28 >> 0x19 | uVar28 << 7;
            uVar23 = uVar24 >> 0x19 | uVar24 << 7;
            uVar31 = uVar31 >> 0x19 | uVar31 << 7;
            uVar33 = uVar29 + uVar33;
            uVar13 = uVar28 + uVar13;
            uVar30 = uVar31 + uVar30;
            uVar22 = uVar22 + uVar23;
            uVar37 = uVar37 ^ uVar33;
            uVar44 = uVar13 ^ uVar44;
            uVar42 = uVar30 ^ uVar42;
            uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
            uVar27 = uVar22 ^ uVar27;
            uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
            uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
            uVar41 = uVar37 + uVar41;
            uVar39 = uVar44 + uVar39;
            uVar35 = uVar42 + uVar35;
            uVar29 = uVar41 ^ uVar29;
            uVar34 = uVar27 + uVar34;
            uVar28 = uVar39 ^ uVar28;
            uVar31 = uVar35 ^ uVar31;
            uVar19 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar23 = uVar34 ^ uVar23;
            uVar26 = uVar28 >> 0x14 | uVar28 << 0xc;
            uVar25 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar24 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar33 = uVar19 + uVar33;
            uVar13 = uVar26 + uVar13;
            uVar30 = uVar25 + uVar30;
            uVar22 = uVar24 + uVar22;
            uVar37 = uVar33 ^ uVar37;
            uVar44 = uVar13 ^ uVar44;
            uVar42 = uVar30 ^ uVar42;
            uVar23 = uVar37 >> 0x18 | uVar37 << 8;
            uVar27 = uVar22 ^ uVar27;
            uVar31 = uVar44 >> 0x18 | uVar44 << 8;
            uVar29 = uVar42 >> 0x18 | uVar42 << 8;
            uVar28 = uVar27 >> 0x18 | uVar27 << 8;
            uVar41 = uVar23 + uVar41;
            uVar39 = uVar31 + uVar39;
            uVar35 = uVar29 + uVar35;
            uVar19 = uVar41 ^ uVar19;
            uVar34 = uVar28 + uVar34;
            uVar26 = uVar39 ^ uVar26;
            uVar25 = uVar35 ^ uVar25;
            uVar44 = uVar19 >> 0x19 | uVar19 << 7;
            uVar24 = uVar34 ^ uVar24;
            uVar37 = uVar26 >> 0x19 | uVar26 << 7;
            uVar42 = uVar25 >> 0x19 | uVar25 << 7;
            uVar27 = uVar24 >> 0x19 | uVar24 << 7;
          } while (iVar12 != 0);
          iVar12 = uVar13 + 0x3320646e;
          bStack_c8 = (byte)(uVar30 + 0x79622d32) ^ 0xff;
          bStack_c7 = (byte)(uVar30 + 0x79622d32 >> 8) ^ 0x3d;
          bStack_c9 = (byte)((uint)iVar12 >> 0x18) ^ 0xd9;
          local_d0 = CONCAT16((char)((uint)iVar12 >> 0x10),
                              CONCAT15((char)((uint)iVar12 >> 8),
                                       CONCAT14((char)iVar12,uVar33 + 0x61707865))) ^
                     0x49339f26cabe1c;
          FUN_0041475c(param_2,0xffffffff,&local_d0);
          iVar12 = FUN_00412de0(param_2,0xffffffff);
          if (iVar12 == 7) {
            FUN_00412c70(param_2,0xfffffffe);
            FUN_00415904(param_2,1,0,0);
          }
          FUN_004127dc(param_2,uVar10);
          local_e0 = 0x3f800000;
          uStack_f8 = 0;
          local_100 = (long *)0x0;
          uStack_e8 = 0;
          uStack_f0 = 0;
          if (local_130[0] != 0) {
            plVar15 = (long *)*param_1;
            plVar45 = (long *)param_1[1];
            while (__n = (long)plVar45 - (long)plVar15, __n >> 0x10 == 0) {
                    /* try { // try from 00344f30 to 00344f3f has its CatchHandler @ 0034530c */
              FUN_00318688(&local_100,local_130,local_130);
              lVar16 = local_130[0];
              if (((extraout_x1 & 1) == 0) || (0x7ffffffefffe < local_130[0] - 0x10000U)) break;
              if (plVar45 < (long *)param_1[2]) {
                plVar46 = plVar45 + 1;
                *plVar45 = local_130[0];
                __dest = plVar15;
              }
              else {
                uVar40 = __n >> 3;
                uVar38 = (long)param_1[2] - (long)plVar15;
                uVar21 = (long)uVar38 >> 2;
                if (uVar21 <= uVar40 + 1) {
                  uVar21 = uVar40 + 1;
                }
                if (0x7ffffffffffffff7 < uVar38) {
                  uVar21 = 0x1fffffffffffffff;
                }
                local_188 = param_1;
                if (uVar21 >> 0x3d != 0) goto LAB_003452ec;
                    /* try { // try from 00344f9c to 00344f9f has its CatchHandler @ 00345308 */
                lVar17 = FUN_00860984(uVar21 << 3);
                plVar45 = (long *)(lVar17 + __n);
                __dest = plVar45 + -uVar40;
                plVar46 = plVar45 + 1;
                *plVar45 = lVar16;
                memcpy(__dest,plVar15,__n);
                param_1[2] = lVar17 + uVar21 * 8;
                *param_1 = __dest;
                param_1[1] = plVar46;
                if (plVar15 != (long *)0x0) {
                  free(plVar15);
                }
              }
              param_1[1] = plVar46;
              local_138 = 0;
              if (local_130[0] - 0x7ffffffffff0U < 0xffff800000010000) break;
              local_120[0] = local_130[0] + 0x10;
              uStack_108 = 8;
              local_120[1] = 8;
              local_110 = &local_138;
                    /* try { // try from 00345018 to 00345033 has its CatchHandler @ 00345310 */
              _Var14 = getpid();
              lVar16 = process_vm_readv(_Var14,&local_110,1,local_120,1,0);
              if (lVar16 != 8) break;
              local_130[0] = local_138;
              plVar15 = __dest;
              plVar45 = plVar46;
              if (local_138 == 0) break;
            }
          }
          FUN_00318630(&local_100);
          goto LAB_00344bb0;
        }
      }
                    /* try { // try from 00345064 to 0034506f has its CatchHandler @ 00345324 */
      FUN_004127dc(param_2,uVar10);
    }
  }
  else {
LAB_00344ba4:
    FUN_004127dc(param_2,uVar10);
  }
LAB_00344bb0:
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
LAB_0034536c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

