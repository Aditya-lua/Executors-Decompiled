// function: FUN_00243028
// address: 0x243028
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00243028(ulong *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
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
  uint uVar36;
  ulong __n;
  undefined1 *puVar37;
  uint uVar38;
  uint uVar39;
  undefined1 auVar40 [16];
  undefined8 local_f0;
  ulong uStack_e8;
  undefined1 *local_e0;
  uint local_d0;
  ushort local_cc;
  ulong local_c0;
  uint7 uStack_b8;
  byte bStack_b1;
  uint uStack_b0;
  byte bStack_ac;
  byte bStack_ab;
  undefined1 uStack_aa;
  ulong local_a0;
  undefined1 local_98;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  uVar24 = 0;
  uVar18 = 0xbbe22926;
  uVar12 = 0x4bee3988;
  uVar20 = 0x1238e50e;
  uVar23 = 0x93ad20e9;
  uVar38 = 0x7b03ee4a;
  uVar35 = 0xc25665ba;
  uVar36 = 0x754a8186;
  uVar39 = 0xf4dac623;
  uVar27 = 0x18;
  uVar28 = 0x27d7250a;
  uVar29 = 0x8bd2e63a;
  iVar26 = 10;
  uVar22 = 0x61707865;
  uVar21 = 0x3320646e;
  uVar16 = 0x79622d32;
  uVar30 = 0x6b206574;
  local_80 = 0;
  uVar34 = uVar18;
  uVar31 = uVar35;
  uVar32 = uVar12;
  uVar33 = uVar36;
  uVar10 = uVar39;
  uVar17 = uVar38;
  uVar11 = uVar20;
  uVar19 = uVar23;
  do {
    uVar24 = uVar24 ^ uVar22 + uVar34;
    uVar29 = uVar29 ^ uVar21 + uVar32;
    uVar28 = uVar28 ^ uVar16 + uVar11;
    uVar3 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar27 = uVar27 ^ uVar30 + uVar19;
    uVar4 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar5 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar31 = uVar3 + uVar31;
    iVar26 = iVar26 + -1;
    uVar17 = uVar4 + uVar17;
    uVar33 = uVar5 + uVar33;
    uVar24 = uVar31 ^ uVar34;
    uVar10 = uVar27 + uVar10;
    uVar29 = uVar17 ^ uVar32;
    uVar28 = uVar33 ^ uVar11;
    uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar24 = uVar10 ^ uVar19;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar22 = uVar6 + uVar22 + uVar34;
    uVar21 = uVar29 + uVar21 + uVar32;
    uVar16 = uVar28 + uVar16 + uVar11;
    uVar30 = uVar24 + uVar30 + uVar19;
    uVar3 = uVar22 ^ uVar3;
    uVar4 = uVar21 ^ uVar4;
    uVar5 = uVar16 ^ uVar5;
    uVar11 = uVar3 >> 0x18 | uVar3 << 8;
    uVar27 = uVar30 ^ uVar27;
    uVar32 = uVar4 >> 0x18 | uVar4 << 8;
    uVar19 = uVar5 >> 0x18 | uVar5 << 8;
    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
    uVar31 = uVar11 + uVar31;
    uVar17 = uVar32 + uVar17;
    uVar33 = uVar19 + uVar33;
    uVar6 = uVar31 ^ uVar6;
    uVar10 = uVar27 + uVar10;
    uVar29 = uVar17 ^ uVar29;
    uVar28 = uVar33 ^ uVar28;
    uVar24 = uVar10 ^ uVar24;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar34 = uVar6 >> 0x19 | uVar6 << 7;
    uVar22 = uVar29 + uVar22;
    uVar21 = uVar28 + uVar21;
    uVar16 = uVar24 + uVar16;
    uVar30 = uVar30 + uVar34;
    uVar27 = uVar27 ^ uVar22;
    uVar11 = uVar21 ^ uVar11;
    uVar32 = uVar16 ^ uVar32;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar19 = uVar30 ^ uVar19;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar33 = uVar27 + uVar33;
    uVar10 = uVar11 + uVar10;
    uVar31 = uVar32 + uVar31;
    uVar29 = uVar33 ^ uVar29;
    uVar28 = uVar10 ^ uVar28;
    uVar24 = uVar31 ^ uVar24;
    uVar17 = uVar19 + uVar17;
    uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar34 = uVar17 ^ uVar34;
    uVar5 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar22 = uVar3 + uVar22;
    uVar21 = uVar4 + uVar21;
    uVar16 = uVar5 + uVar16;
    uVar30 = uVar34 + uVar30;
    uVar27 = uVar22 ^ uVar27;
    uVar11 = uVar21 ^ uVar11;
    uVar32 = uVar16 ^ uVar32;
    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
    uVar19 = uVar30 ^ uVar19;
    uVar24 = uVar11 >> 0x18 | uVar11 << 8;
    uVar29 = uVar32 >> 0x18 | uVar32 << 8;
    uVar28 = uVar19 >> 0x18 | uVar19 << 8;
    uVar33 = uVar27 + uVar33;
    uVar10 = uVar24 + uVar10;
    uVar31 = uVar29 + uVar31;
    uVar3 = uVar33 ^ uVar3;
    uVar4 = uVar10 ^ uVar4;
    uVar17 = uVar28 + uVar17;
    uVar5 = uVar31 ^ uVar5;
    uVar11 = uVar4 >> 0x19 | uVar4 << 7;
    uVar34 = uVar17 ^ uVar34;
    uVar32 = uVar3 >> 0x19 | uVar3 << 7;
    uVar19 = uVar5 >> 0x19 | uVar5 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
  } while (iVar26 != 0);
  iVar26 = uVar21 + 0x3320646e;
  iVar25 = uVar30 + 0x6b206574;
  uStack_88 = CONCAT17((char)((uint)iVar25 >> 0x18),
                       CONCAT16((char)((uint)iVar25 >> 0x10),
                                CONCAT15((char)((uint)iVar25 >> 8),
                                         CONCAT14((char)iVar25,uVar16 + 0x79622d32)))) ^
              0xe6ff93b994492a2a;
  local_90 = CONCAT17((char)((uint)iVar26 >> 0x18),
                      CONCAT16((char)((uint)iVar26 >> 0x10),
                               CONCAT15((char)((uint)iVar26 >> 8),
                                        CONCAT14((char)iVar26,uVar22 + 0x61707865)))) ^
             0xc7999a85f4fc41a7;
  lVar13 = (**(code **)(*param_2 + 0x30))(param_2,&local_90);
  if (lVar13 == 0) {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  else {
    uVar24 = 0;
    uVar27 = 0x1d;
    uVar29 = 0x39d299b1;
    uVar28 = 0x420f36c7;
    iVar26 = 10;
    uVar22 = 0x61707865;
    uVar21 = 0x3320646e;
    uVar16 = 0x79622d32;
    uVar30 = 0x6b206574;
    local_98 = 0;
    uVar11 = uVar20;
    uVar34 = uVar18;
    uVar19 = uVar23;
    uVar31 = uVar35;
    uVar32 = uVar12;
    uVar17 = uVar38;
    uVar33 = uVar36;
    uVar10 = uVar39;
    do {
      uVar24 = uVar24 ^ uVar22 + uVar34;
      uVar29 = uVar29 ^ uVar16 + uVar11;
      uVar28 = uVar28 ^ uVar21 + uVar32;
      uVar3 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar27 = uVar27 ^ uVar30 + uVar19;
      uVar5 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar4 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar31 = uVar3 + uVar31;
      iVar26 = iVar26 + -1;
      uVar33 = uVar5 + uVar33;
      uVar17 = uVar4 + uVar17;
      uVar24 = uVar31 ^ uVar34;
      uVar29 = uVar33 ^ uVar11;
      uVar10 = uVar27 + uVar10;
      uVar28 = uVar17 ^ uVar32;
      uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar24 = uVar10 ^ uVar19;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar22 = uVar6 + uVar22 + uVar34;
      uVar21 = uVar28 + uVar21 + uVar32;
      uVar16 = uVar29 + uVar16 + uVar11;
      uVar30 = uVar24 + uVar30 + uVar19;
      uVar3 = uVar22 ^ uVar3;
      uVar4 = uVar21 ^ uVar4;
      uVar5 = uVar16 ^ uVar5;
      uVar11 = uVar3 >> 0x18 | uVar3 << 8;
      uVar27 = uVar30 ^ uVar27;
      uVar32 = uVar4 >> 0x18 | uVar4 << 8;
      uVar19 = uVar5 >> 0x18 | uVar5 << 8;
      uVar27 = uVar27 >> 0x18 | uVar27 << 8;
      uVar31 = uVar11 + uVar31;
      uVar17 = uVar32 + uVar17;
      uVar33 = uVar19 + uVar33;
      uVar6 = uVar31 ^ uVar6;
      uVar10 = uVar27 + uVar10;
      uVar28 = uVar17 ^ uVar28;
      uVar29 = uVar33 ^ uVar29;
      uVar24 = uVar10 ^ uVar24;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar34 = uVar6 >> 0x19 | uVar6 << 7;
      uVar22 = uVar28 + uVar22;
      uVar21 = uVar29 + uVar21;
      uVar16 = uVar24 + uVar16;
      uVar30 = uVar30 + uVar34;
      uVar27 = uVar27 ^ uVar22;
      uVar11 = uVar21 ^ uVar11;
      uVar32 = uVar16 ^ uVar32;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar19 = uVar30 ^ uVar19;
      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar33 = uVar27 + uVar33;
      uVar10 = uVar11 + uVar10;
      uVar31 = uVar32 + uVar31;
      uVar28 = uVar33 ^ uVar28;
      uVar29 = uVar10 ^ uVar29;
      uVar24 = uVar31 ^ uVar24;
      uVar17 = uVar19 + uVar17;
      uVar3 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar34 = uVar17 ^ uVar34;
      uVar5 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar22 = uVar3 + uVar22;
      uVar21 = uVar4 + uVar21;
      uVar16 = uVar5 + uVar16;
      uVar30 = uVar34 + uVar30;
      uVar27 = uVar22 ^ uVar27;
      uVar11 = uVar21 ^ uVar11;
      uVar32 = uVar16 ^ uVar32;
      uVar27 = uVar27 >> 0x18 | uVar27 << 8;
      uVar19 = uVar30 ^ uVar19;
      uVar24 = uVar11 >> 0x18 | uVar11 << 8;
      uVar28 = uVar32 >> 0x18 | uVar32 << 8;
      uVar29 = uVar19 >> 0x18 | uVar19 << 8;
      uVar33 = uVar27 + uVar33;
      uVar10 = uVar24 + uVar10;
      uVar31 = uVar28 + uVar31;
      uVar3 = uVar33 ^ uVar3;
      uVar4 = uVar10 ^ uVar4;
      uVar17 = uVar29 + uVar17;
      uVar5 = uVar31 ^ uVar5;
      uVar11 = uVar4 >> 0x19 | uVar4 << 7;
      uVar34 = uVar17 ^ uVar34;
      uVar32 = uVar3 >> 0x19 | uVar3 << 7;
      uVar19 = uVar5 >> 0x19 | uVar5 << 7;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    } while (iVar26 != 0);
    iVar26 = uVar21 + 0x3320646e;
    uVar29 = 0;
    uVar11 = 0x1e;
    uVar27 = 0xe451bbfa;
    uVar28 = 0xe5217bc5;
    uVar21 = 0x61707865;
    uVar16 = 0x3320646e;
    iVar25 = 10;
    uVar30 = 0x79622d32;
    uStack_aa = 0;
    uVar24 = 0x6b206574;
    local_a0 = CONCAT17((char)((uint)iVar26 >> 0x18),
                        CONCAT16((char)((uint)iVar26 >> 0x10),
                                 CONCAT15((char)((uint)iVar26 >> 8),
                                          CONCAT14((char)iVar26,uVar22 + 0x61707865)))) ^
               0xbe27d816311024d1;
    uVar34 = uVar18;
    uVar31 = uVar35;
    uVar22 = uVar12;
    uVar33 = uVar36;
    uVar32 = uVar20;
    uVar19 = uVar23;
    uVar17 = uVar38;
    uVar10 = uVar39;
    do {
      uVar29 = uVar29 ^ uVar21 + uVar34;
      uVar28 = uVar28 ^ uVar16 + uVar22;
      uVar27 = uVar27 ^ uVar30 + uVar32;
      uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar11 = uVar11 ^ uVar24 + uVar19;
      uVar4 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar5 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar31 = uVar3 + uVar31;
      iVar25 = iVar25 + -1;
      uVar17 = uVar4 + uVar17;
      uVar33 = uVar5 + uVar33;
      uVar29 = uVar31 ^ uVar34;
      uVar28 = uVar17 ^ uVar22;
      uVar27 = uVar33 ^ uVar32;
      uVar10 = uVar11 + uVar10;
      uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar29 = uVar10 ^ uVar19;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar21 = uVar6 + uVar21 + uVar34;
      uVar16 = uVar28 + uVar16 + uVar22;
      uVar30 = uVar27 + uVar30 + uVar32;
      uVar24 = uVar29 + uVar24 + uVar19;
      uVar3 = uVar21 ^ uVar3;
      uVar4 = uVar16 ^ uVar4;
      uVar5 = uVar30 ^ uVar5;
      uVar32 = uVar3 >> 0x18 | uVar3 << 8;
      uVar11 = uVar24 ^ uVar11;
      uVar19 = uVar4 >> 0x18 | uVar4 << 8;
      uVar34 = uVar5 >> 0x18 | uVar5 << 8;
      uVar22 = uVar11 >> 0x18 | uVar11 << 8;
      uVar31 = uVar32 + uVar31;
      uVar17 = uVar19 + uVar17;
      uVar33 = uVar34 + uVar33;
      uVar6 = uVar31 ^ uVar6;
      uVar28 = uVar17 ^ uVar28;
      uVar27 = uVar33 ^ uVar27;
      uVar10 = uVar22 + uVar10;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar29 = uVar10 ^ uVar29;
      uVar11 = uVar6 >> 0x19 | uVar6 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar21 = uVar28 + uVar21;
      uVar16 = uVar27 + uVar16;
      uVar30 = uVar29 + uVar30;
      uVar24 = uVar24 + uVar11;
      uVar22 = uVar22 ^ uVar21;
      uVar32 = uVar16 ^ uVar32;
      uVar19 = uVar30 ^ uVar19;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar34 = uVar24 ^ uVar34;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar33 = uVar22 + uVar33;
      uVar10 = uVar32 + uVar10;
      uVar31 = uVar19 + uVar31;
      uVar28 = uVar33 ^ uVar28;
      uVar17 = uVar34 + uVar17;
      uVar27 = uVar10 ^ uVar27;
      uVar29 = uVar31 ^ uVar29;
      uVar3 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar11 = uVar17 ^ uVar11;
      uVar4 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar5 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar6 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar21 = uVar3 + uVar21;
      uVar16 = uVar4 + uVar16;
      uVar30 = uVar5 + uVar30;
      uVar24 = uVar6 + uVar24;
      uVar22 = uVar21 ^ uVar22;
      uVar32 = uVar16 ^ uVar32;
      uVar19 = uVar30 ^ uVar19;
      uVar11 = uVar22 >> 0x18 | uVar22 << 8;
      uVar34 = uVar24 ^ uVar34;
      uVar29 = uVar32 >> 0x18 | uVar32 << 8;
      uVar28 = uVar19 >> 0x18 | uVar19 << 8;
      uVar27 = uVar34 >> 0x18 | uVar34 << 8;
      uVar33 = uVar11 + uVar33;
      uVar10 = uVar29 + uVar10;
      uVar31 = uVar28 + uVar31;
      uVar3 = uVar33 ^ uVar3;
      uVar17 = uVar27 + uVar17;
      uVar4 = uVar10 ^ uVar4;
      uVar5 = uVar31 ^ uVar5;
      uVar22 = uVar3 >> 0x19 | uVar3 << 7;
      uVar6 = uVar17 ^ uVar6;
      uVar32 = uVar4 >> 0x19 | uVar4 << 7;
      uVar19 = uVar5 >> 0x19 | uVar5 << 7;
      uVar34 = uVar6 >> 0x19 | uVar6 << 7;
    } while (iVar25 != 0);
    iVar26 = uVar34 + 0xbbe22926;
    uVar31 = 0x79622d32;
    uVar10 = 0x3320646e;
    uVar17 = 0x6b206574;
    iVar25 = uVar16 + 0x3320646e;
    auVar40[4] = (char)iVar26;
    auVar40._0_4_ = iVar26;
    auVar40[5] = (char)((uint)iVar26 >> 8);
    auVar40[6] = (char)((uint)iVar26 >> 0x10);
    auVar40[7] = (char)((uint)iVar26 >> 0x18);
    auVar40._8_4_ = iVar26;
    auVar40._12_4_ = iVar26;
    auVar40 = NEON_ushl(auVar40,ZEXT816(0xffffffe8fffffff0),4);
    iVar1 = uVar24 + 0x6b206574;
    bStack_ac = (byte)(uVar22 + 0x4bee3988) ^ 0xeb;
    bStack_ab = (byte)(uVar22 + 0x4bee3988 >> 8) ^ 0xc6;
    local_c0 = CONCAT17((char)((uint)iVar25 >> 0x18),
                        CONCAT16((char)((uint)iVar25 >> 0x10),
                                 CONCAT15((char)((uint)iVar25 >> 8),
                                          CONCAT14((char)iVar25,uVar21 + 0x61707865)))) ^
               0xe1dd9391436a6d03;
    uStack_b8 = CONCAT16((char)((uint)iVar1 >> 0x10),
                         CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar30 + 0x79622d32)
                                 )) ^ 0xab93fbb492af43;
    bStack_b1 = (byte)((uint)iVar1 >> 0x18) ^ 0x94;
    uStack_b0 = CONCAT13(auVar40[4],CONCAT12(auVar40[0],(short)iVar26)) ^ 0xdd26083d;
    lVar13 = (**(code **)(*param_2 + 0x108))(param_2,lVar13,&local_a0,&local_c0);
    uVar22 = 0;
    uVar30 = 0x1b;
    uVar16 = 0xe421107c;
    uVar21 = 0xd84606ce;
    iVar26 = 10;
    uVar33 = 0x61707865;
    do {
      uVar22 = uVar22 ^ uVar33 + uVar18;
      uVar21 = uVar21 ^ uVar10 + uVar12;
      uVar16 = uVar16 ^ uVar31 + uVar20;
      uVar24 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar30 = uVar30 ^ uVar17 + uVar23;
      uVar29 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar28 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar35 = uVar24 + uVar35;
      iVar26 = iVar26 + -1;
      uVar38 = uVar29 + uVar38;
      uVar36 = uVar28 + uVar36;
      uVar22 = uVar35 ^ uVar18;
      uVar39 = uVar30 + uVar39;
      uVar21 = uVar38 ^ uVar12;
      uVar16 = uVar36 ^ uVar20;
      uVar27 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar22 = uVar39 ^ uVar23;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar33 = uVar27 + uVar33 + uVar18;
      uVar10 = uVar21 + uVar10 + uVar12;
      uVar31 = uVar16 + uVar31 + uVar20;
      uVar17 = uVar22 + uVar17 + uVar23;
      uVar24 = uVar33 ^ uVar24;
      uVar29 = uVar10 ^ uVar29;
      uVar28 = uVar31 ^ uVar28;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar30 = uVar17 ^ uVar30;
      uVar29 = uVar29 >> 0x18 | uVar29 << 8;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar12 = uVar30 >> 0x18 | uVar30 << 8;
      uVar35 = uVar24 + uVar35;
      uVar38 = uVar29 + uVar38;
      uVar36 = uVar28 + uVar36;
      uVar27 = uVar35 ^ uVar27;
      uVar39 = uVar12 + uVar39;
      uVar21 = uVar38 ^ uVar21;
      uVar16 = uVar36 ^ uVar16;
      uVar22 = uVar39 ^ uVar22;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar30 = uVar27 >> 0x19 | uVar27 << 7;
      uVar33 = uVar21 + uVar33;
      uVar10 = uVar16 + uVar10;
      uVar31 = uVar22 + uVar31;
      uVar17 = uVar17 + uVar30;
      uVar12 = uVar12 ^ uVar33;
      uVar24 = uVar10 ^ uVar24;
      uVar29 = uVar31 ^ uVar29;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar28 = uVar17 ^ uVar28;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar36 = uVar12 + uVar36;
      uVar39 = uVar24 + uVar39;
      uVar35 = uVar29 + uVar35;
      uVar21 = uVar36 ^ uVar21;
      uVar16 = uVar39 ^ uVar16;
      uVar22 = uVar35 ^ uVar22;
      uVar38 = uVar28 + uVar38;
      uVar27 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar30 = uVar38 ^ uVar30;
      uVar11 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar32 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar19 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar33 = uVar27 + uVar33;
      uVar10 = uVar11 + uVar10;
      uVar31 = uVar32 + uVar31;
      uVar17 = uVar19 + uVar17;
      uVar12 = uVar33 ^ uVar12;
      uVar24 = uVar10 ^ uVar24;
      uVar29 = uVar31 ^ uVar29;
      uVar30 = uVar12 >> 0x18 | uVar12 << 8;
      uVar28 = uVar17 ^ uVar28;
      uVar22 = uVar24 >> 0x18 | uVar24 << 8;
      uVar21 = uVar29 >> 0x18 | uVar29 << 8;
      uVar16 = uVar28 >> 0x18 | uVar28 << 8;
      uVar36 = uVar30 + uVar36;
      uVar39 = uVar22 + uVar39;
      uVar35 = uVar21 + uVar35;
      uVar27 = uVar36 ^ uVar27;
      uVar38 = uVar16 + uVar38;
      uVar11 = uVar39 ^ uVar11;
      uVar32 = uVar35 ^ uVar32;
      uVar12 = uVar27 >> 0x19 | uVar27 << 7;
      uVar19 = uVar38 ^ uVar19;
      uVar20 = uVar11 >> 0x19 | uVar11 << 7;
      uVar23 = uVar32 >> 0x19 | uVar32 << 7;
      uVar18 = uVar19 >> 0x19 | uVar19 << 7;
    } while (iVar26 != 0);
    iVar26 = uVar33 + 0x61707865;
    auVar8[4] = (char)iVar26;
    auVar8._0_4_ = iVar26;
    auVar8[5] = (char)((uint)iVar26 >> 8);
    auVar8[6] = (char)((uint)iVar26 >> 0x10);
    auVar8[7] = (char)((uint)iVar26 >> 0x18);
    auVar8._8_4_ = iVar26;
    auVar8._12_4_ = iVar26;
    auVar40 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
    local_cc = (ushort)(byte)((char)uVar10 + 0x6eU ^ 0x79);
    local_d0 = CONCAT13(auVar40[4],CONCAT12(auVar40[0],(short)iVar26)) ^ 0x1fd0ccf7;
    lVar14 = (**(code **)(*param_2 + 0x538))(param_2,&local_d0);
    if ((((lVar13 == 0) || (lVar14 == 0)) ||
        (lVar13 = FUN_001f36dc(param_2,param_3,lVar13,lVar14), lVar13 == 0)) ||
       (cVar9 = (**(code **)(*param_2 + 0x720))(param_2), cVar9 != '\0')) {
      *(undefined1 *)param_1 = 0;
      *(undefined1 *)(param_1 + 3) = 0;
    }
    else {
      uVar12 = (**(code **)(*param_2 + 0x558))(param_2,lVar13);
      if (0xfffffff7 < uVar12) {
        if (*(long *)(lVar7 + 0x28) == local_70) {
          uVar15 = FUN_001f3b50(&local_f0);
                    /* catch() { ... } // from try @ 00244504 with catch @ 00244588 */
          if ((local_f0 & 1) != 0) {
            free(local_e0);
          }
          if (*(long *)(lVar7 + 0x28) == local_70) {
            FUN_0085cbfc(uVar15);
          }
        }
        goto LAB_002445c0;
      }
      __n = (ulong)(int)uVar12;
      if (uVar12 < 0x17) {
        puVar37 = (undefined1 *)((ulong)&local_f0 | 1);
        local_f0 = CONCAT71(local_f0._1_7_,(char)(uVar12 << 1));
        if (uVar12 != 0) goto LAB_002444d4;
        *puVar37 = 0;
      }
      else {
        uVar2 = 0x19;
        if ((__n | 7) != 0x17) {
          uVar2 = (__n | 7) + 1;
        }
        puVar37 = (undefined1 *)FUN_00860984(uVar2);
        local_f0 = uVar2 | 1;
        uStack_e8 = __n;
        local_e0 = puVar37;
LAB_002444d4:
        memset(puVar37,0,__n);
        puVar37[__n] = 0;
        puVar37 = local_e0;
        if ((local_f0 & 1) == 0) {
          puVar37 = (undefined1 *)((long)&local_f0 + 1);
        }
                    /* try { // try from 00244504 to 00244527 has its CatchHandler @ 00244588 */
        (**(code **)(*param_2 + 0x640))(param_2,lVar13,0,uVar12,puVar37);
      }
      cVar9 = (**(code **)(*param_2 + 0x720))(param_2);
      if (cVar9 == '\0') {
        *(undefined1 *)(param_1 + 3) = 1;
        param_1[1] = uStack_e8;
        *param_1 = local_f0;
        param_1[2] = (ulong)local_e0;
      }
      else {
        *(undefined1 *)param_1 = 0;
        *(undefined1 *)(param_1 + 3) = 0;
        if ((local_f0 & 1) != 0) {
          free(local_e0);
        }
      }
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_70) {
    return;
  }
LAB_002445c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

