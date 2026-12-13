// function: FUN_0023bdbc
// address: 0x23bdbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0023bdbc(long *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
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
  int iVar21;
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
  uint uVar34;
  ulong local_d0;
  uint uStack_c8;
  uint uStack_c4;
  uint local_c0;
  uint uStack_bc;
  byte local_b8;
  byte local_b7;
  byte local_b6;
  undefined1 uStack_b5;
  ulong local_b0;
  uint7 uStack_a8;
  byte bStack_a1;
  byte bStack_a0;
  byte bStack_9f;
  undefined1 uStack_9e;
  ulong local_90;
  uint3 uStack_88;
  uint5 local_85;
  uint3 uStack_80;
  uint5 uStack_7d;
  byte bStack_78;
  byte bStack_77;
  undefined1 uStack_76;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  uVar20 = 0;
  uVar14 = 0xbbe22926;
  uVar16 = 0x4bee3988;
  uVar31 = 0x1238e50e;
  uVar19 = 0x93ad20e9;
  uVar12 = 0xc25665ba;
  uVar32 = 0x7b03ee4a;
  uVar33 = 0x754a8186;
  uVar34 = 0xf4dac623;
  uVar23 = 0x11;
  uVar26 = 0xf7fcbdd6;
  uVar27 = 0x4721cb81;
  iVar21 = 10;
  uVar18 = 0x61707865;
  uVar17 = 0x3320646e;
  uVar30 = 0x79622d32;
  uVar28 = 0x6b206574;
  uStack_76 = 0;
  uVar25 = uVar14;
  uVar29 = uVar12;
  uVar24 = uVar16;
  uVar22 = uVar31;
  uVar8 = uVar33;
  uVar11 = uVar34;
  uVar13 = uVar32;
  uVar15 = uVar19;
  do {
    uVar20 = uVar20 ^ uVar18 + uVar25;
    uVar27 = uVar27 ^ uVar17 + uVar24;
    uVar26 = uVar26 ^ uVar30 + uVar22;
    uVar3 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar23 = uVar23 ^ uVar28 + uVar15;
    uVar4 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar5 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar29 = uVar3 + uVar29;
    iVar21 = iVar21 + -1;
    uVar13 = uVar4 + uVar13;
    uVar8 = uVar5 + uVar8;
    uVar20 = uVar29 ^ uVar25;
    uVar27 = uVar13 ^ uVar24;
    uVar11 = uVar23 + uVar11;
    uVar26 = uVar8 ^ uVar22;
    uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar20 = uVar11 ^ uVar15;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar18 = uVar6 + uVar18 + uVar25;
    uVar17 = uVar27 + uVar17 + uVar24;
    uVar30 = uVar26 + uVar30 + uVar22;
    uVar28 = uVar20 + uVar28 + uVar15;
    uVar3 = uVar18 ^ uVar3;
    uVar4 = uVar17 ^ uVar4;
    uVar5 = uVar30 ^ uVar5;
    uVar24 = uVar3 >> 0x18 | uVar3 << 8;
    uVar23 = uVar28 ^ uVar23;
    uVar22 = uVar4 >> 0x18 | uVar4 << 8;
    uVar15 = uVar5 >> 0x18 | uVar5 << 8;
    uVar23 = uVar23 >> 0x18 | uVar23 << 8;
    uVar29 = uVar24 + uVar29;
    uVar13 = uVar22 + uVar13;
    uVar8 = uVar15 + uVar8;
    uVar6 = uVar29 ^ uVar6;
    uVar27 = uVar13 ^ uVar27;
    uVar11 = uVar23 + uVar11;
    uVar26 = uVar8 ^ uVar26;
    uVar27 = uVar27 >> 0x19 | uVar27 << 7;
    uVar20 = uVar11 ^ uVar20;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar25 = uVar6 >> 0x19 | uVar6 << 7;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    uVar18 = uVar27 + uVar18;
    uVar17 = uVar26 + uVar17;
    uVar30 = uVar20 + uVar30;
    uVar28 = uVar28 + uVar25;
    uVar23 = uVar23 ^ uVar18;
    uVar24 = uVar17 ^ uVar24;
    uVar22 = uVar30 ^ uVar22;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar15 = uVar28 ^ uVar15;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar8 = uVar23 + uVar8;
    uVar11 = uVar24 + uVar11;
    uVar29 = uVar22 + uVar29;
    uVar27 = uVar8 ^ uVar27;
    uVar26 = uVar11 ^ uVar26;
    uVar20 = uVar29 ^ uVar20;
    uVar13 = uVar15 + uVar13;
    uVar25 = uVar13 ^ uVar25;
    uVar3 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar4 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar5 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar18 = uVar3 + uVar18;
    uVar17 = uVar4 + uVar17;
    uVar30 = uVar5 + uVar30;
    uVar28 = uVar25 + uVar28;
    uVar23 = uVar18 ^ uVar23;
    uVar24 = uVar17 ^ uVar24;
    uVar22 = uVar30 ^ uVar22;
    uVar15 = uVar28 ^ uVar15;
    uVar23 = uVar23 >> 0x18 | uVar23 << 8;
    uVar20 = uVar24 >> 0x18 | uVar24 << 8;
    uVar27 = uVar22 >> 0x18 | uVar22 << 8;
    uVar26 = uVar15 >> 0x18 | uVar15 << 8;
    uVar8 = uVar23 + uVar8;
    uVar11 = uVar20 + uVar11;
    uVar29 = uVar27 + uVar29;
    uVar13 = uVar26 + uVar13;
    uVar3 = uVar8 ^ uVar3;
    uVar4 = uVar11 ^ uVar4;
    uVar5 = uVar29 ^ uVar5;
    uVar25 = uVar13 ^ uVar25;
    uVar24 = uVar3 >> 0x19 | uVar3 << 7;
    uVar22 = uVar4 >> 0x19 | uVar4 << 7;
    uVar15 = uVar5 >> 0x19 | uVar5 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
  } while (iVar21 != 0);
  iVar21 = uVar17 + 0x3320646e;
  iVar1 = uVar28 + 0x6b206574;
  iVar2 = uVar24 + 0x4bee3988;
  local_90 = CONCAT17((char)((uint)iVar21 >> 0x18),
                      CONCAT16((char)((uint)iVar21 >> 0x10),
                               CONCAT15((char)((uint)iVar21 >> 8),
                                        CONCAT14((char)iVar21,uVar18 + 0x61707865)))) ^
             0x4ec14ff61ce3f54c;
  uStack_88 = (uint3)(uVar30 + 0x79622d32) ^ 0x23b0db;
  local_85 = (uint5)(CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),
                                                CONCAT14((char)iVar1,uVar30 + 0x79622d32)))) >> 0x18
                    ) ^ 0x2a75f47872;
  bStack_78 = (byte)(uVar22 + 0x1238e50e) ^ 0xb8;
  uStack_80 = (uint3)(uVar25 + 0xbbe22926) ^ 0x25eb19;
  uStack_7d = (uint5)(CONCAT17((char)((uint)iVar2 >> 0x18),
                               CONCAT16((char)((uint)iVar2 >> 0x10),
                                        CONCAT15((char)((uint)iVar2 >> 8),
                                                 CONCAT14((char)iVar2,uVar25 + 0xbbe22926)))) >>
                     0x18) ^ 0x43e83df9ad;
  bStack_77 = (byte)(uVar22 + 0x1238e50e >> 8) ^ 0x69;
  lVar9 = (**(code **)(*param_1 + 0x30))(param_1,&local_90);
  if (lVar9 != 0) {
    uVar20 = 0;
    uStack_9e = 0;
    uVar23 = 0x12;
    uVar26 = 0xc89382b5;
    uVar27 = 0x93d466d6;
    iVar21 = 10;
    uVar18 = 0x61707865;
    uVar17 = 0x3320646e;
    uVar30 = 0x79622d32;
    uVar28 = 0x6b206574;
    uVar24 = uVar16;
    uVar25 = uVar14;
    uVar11 = uVar12;
    uVar15 = uVar19;
    uVar13 = uVar32;
    uVar22 = uVar31;
    uVar8 = uVar33;
    uVar29 = uVar34;
    do {
      uVar20 = uVar20 ^ uVar18 + uVar25;
      uVar27 = uVar27 ^ uVar17 + uVar24;
      uVar26 = uVar26 ^ uVar30 + uVar22;
      uVar3 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar23 = uVar23 ^ uVar28 + uVar15;
      uVar5 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar4 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar11 = uVar3 + uVar11;
      iVar21 = iVar21 + -1;
      uVar13 = uVar5 + uVar13;
      uVar8 = uVar4 + uVar8;
      uVar20 = uVar11 ^ uVar25;
      uVar27 = uVar13 ^ uVar24;
      uVar26 = uVar8 ^ uVar22;
      uVar29 = uVar23 + uVar29;
      uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar20 = uVar29 ^ uVar15;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar18 = uVar6 + uVar18 + uVar25;
      uVar30 = uVar26 + uVar30 + uVar22;
      uVar17 = uVar27 + uVar17 + uVar24;
      uVar28 = uVar20 + uVar28 + uVar15;
      uVar3 = uVar18 ^ uVar3;
      uVar4 = uVar30 ^ uVar4;
      uVar5 = uVar17 ^ uVar5;
      uVar22 = uVar3 >> 0x18 | uVar3 << 8;
      uVar23 = uVar28 ^ uVar23;
      uVar15 = uVar4 >> 0x18 | uVar4 << 8;
      uVar24 = uVar5 >> 0x18 | uVar5 << 8;
      uVar23 = uVar23 >> 0x18 | uVar23 << 8;
      uVar11 = uVar22 + uVar11;
      uVar8 = uVar15 + uVar8;
      uVar13 = uVar24 + uVar13;
      uVar6 = uVar11 ^ uVar6;
      uVar26 = uVar8 ^ uVar26;
      uVar29 = uVar23 + uVar29;
      uVar27 = uVar13 ^ uVar27;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar20 = uVar29 ^ uVar20;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar25 = uVar6 >> 0x19 | uVar6 << 7;
      uVar18 = uVar27 + uVar18;
      uVar17 = uVar26 + uVar17;
      uVar30 = uVar20 + uVar30;
      uVar28 = uVar28 + uVar25;
      uVar23 = uVar23 ^ uVar18;
      uVar24 = uVar30 ^ uVar24;
      uVar22 = uVar17 ^ uVar22;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar15 = uVar28 ^ uVar15;
      uVar3 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar24 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar22 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar8 = uVar23 + uVar8;
      uVar11 = uVar3 + uVar11;
      uVar29 = uVar24 + uVar29;
      uVar27 = uVar8 ^ uVar27;
      uVar20 = uVar11 ^ uVar20;
      uVar13 = uVar22 + uVar13;
      uVar26 = uVar29 ^ uVar26;
      uVar15 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar25 = uVar13 ^ uVar25;
      uVar4 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar5 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar18 = uVar15 + uVar18;
      uVar17 = uVar4 + uVar17;
      uVar30 = uVar5 + uVar30;
      uVar28 = uVar25 + uVar28;
      uVar23 = uVar18 ^ uVar23;
      uVar24 = uVar17 ^ uVar24;
      uVar3 = uVar30 ^ uVar3;
      uVar23 = uVar23 >> 0x18 | uVar23 << 8;
      uVar22 = uVar28 ^ uVar22;
      uVar20 = uVar24 >> 0x18 | uVar24 << 8;
      uVar27 = uVar3 >> 0x18 | uVar3 << 8;
      uVar26 = uVar22 >> 0x18 | uVar22 << 8;
      uVar8 = uVar23 + uVar8;
      uVar29 = uVar20 + uVar29;
      uVar11 = uVar27 + uVar11;
      uVar15 = uVar8 ^ uVar15;
      uVar13 = uVar26 + uVar13;
      uVar4 = uVar29 ^ uVar4;
      uVar5 = uVar11 ^ uVar5;
      uVar24 = uVar15 >> 0x19 | uVar15 << 7;
      uVar25 = uVar13 ^ uVar25;
      uVar22 = uVar4 >> 0x19 | uVar4 << 7;
      uVar15 = uVar5 >> 0x19 | uVar5 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    } while (iVar21 != 0);
    iVar21 = uVar28 + 0x6b206574;
    iVar1 = uVar17 + 0x3320646e;
    bStack_a0 = (byte)(uVar25 + 0xbbe22926) ^ 0x75;
    bStack_9f = (byte)(uVar25 + 0xbbe22926 >> 8) ^ 0xd6;
    local_b0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar18 + 0x61707865)))) ^
               0x5ba08b174f9728fc;
    uStack_a8 = CONCAT16((char)((uint)iVar21 >> 0x10),
                         CONCAT15((char)((uint)iVar21 >> 8),
                                  CONCAT14((char)iVar21,uVar30 + 0x79622d32))) ^ 0xb6f9e31ecf8d3d;
    bStack_a1 = (byte)((uint)iVar21 >> 0x18) ^ 0x51;
    uVar18 = 0;
    uVar28 = 0x13;
    uVar30 = 0xdf9bd583;
    uVar17 = 0xa6b85e40;
    iVar21 = 10;
    uVar13 = 0x6b206574;
    uVar29 = 0x79622d32;
    uVar8 = 0x61707865;
    uVar11 = 0x3320646e;
    uStack_b5 = 0;
    do {
      uVar18 = uVar18 ^ uVar8 + uVar14;
      uVar17 = uVar17 ^ uVar11 + uVar16;
      uVar30 = uVar30 ^ uVar29 + uVar31;
      uVar20 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar28 = uVar28 ^ uVar13 + uVar19;
      uVar27 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar26 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar12 = uVar20 + uVar12;
      iVar21 = iVar21 + -1;
      uVar32 = uVar27 + uVar32;
      uVar33 = uVar26 + uVar33;
      uVar18 = uVar12 ^ uVar14;
      uVar34 = uVar28 + uVar34;
      uVar17 = uVar32 ^ uVar16;
      uVar30 = uVar33 ^ uVar31;
      uVar23 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar18 = uVar34 ^ uVar19;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar8 = uVar23 + uVar8 + uVar14;
      uVar11 = uVar17 + uVar11 + uVar16;
      uVar29 = uVar30 + uVar29 + uVar31;
      uVar13 = uVar18 + uVar13 + uVar19;
      uVar20 = uVar8 ^ uVar20;
      uVar27 = uVar11 ^ uVar27;
      uVar26 = uVar29 ^ uVar26;
      uVar20 = uVar20 >> 0x18 | uVar20 << 8;
      uVar28 = uVar13 ^ uVar28;
      uVar27 = uVar27 >> 0x18 | uVar27 << 8;
      uVar26 = uVar26 >> 0x18 | uVar26 << 8;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar12 = uVar20 + uVar12;
      uVar32 = uVar27 + uVar32;
      uVar33 = uVar26 + uVar33;
      uVar23 = uVar12 ^ uVar23;
      uVar34 = uVar28 + uVar34;
      uVar17 = uVar32 ^ uVar17;
      uVar30 = uVar33 ^ uVar30;
      uVar18 = uVar34 ^ uVar18;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      uVar8 = uVar17 + uVar8;
      uVar11 = uVar30 + uVar11;
      uVar29 = uVar18 + uVar29;
      uVar13 = uVar13 + uVar23;
      uVar28 = uVar28 ^ uVar8;
      uVar20 = uVar11 ^ uVar20;
      uVar27 = uVar29 ^ uVar27;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar26 = uVar13 ^ uVar26;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar33 = uVar28 + uVar33;
      uVar34 = uVar20 + uVar34;
      uVar12 = uVar27 + uVar12;
      uVar17 = uVar33 ^ uVar17;
      uVar30 = uVar34 ^ uVar30;
      uVar18 = uVar12 ^ uVar18;
      uVar32 = uVar26 + uVar32;
      uVar24 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar23 = uVar32 ^ uVar23;
      uVar22 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar15 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar8 = uVar24 + uVar8;
      uVar11 = uVar22 + uVar11;
      uVar29 = uVar15 + uVar29;
      uVar13 = uVar23 + uVar13;
      uVar28 = uVar8 ^ uVar28;
      uVar20 = uVar11 ^ uVar20;
      uVar27 = uVar29 ^ uVar27;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar26 = uVar13 ^ uVar26;
      uVar18 = uVar20 >> 0x18 | uVar20 << 8;
      uVar17 = uVar27 >> 0x18 | uVar27 << 8;
      uVar30 = uVar26 >> 0x18 | uVar26 << 8;
      uVar33 = uVar28 + uVar33;
      uVar34 = uVar18 + uVar34;
      uVar12 = uVar17 + uVar12;
      uVar24 = uVar33 ^ uVar24;
      uVar32 = uVar30 + uVar32;
      uVar22 = uVar34 ^ uVar22;
      uVar15 = uVar12 ^ uVar15;
      uVar16 = uVar24 >> 0x19 | uVar24 << 7;
      uVar23 = uVar32 ^ uVar23;
      uVar31 = uVar22 >> 0x19 | uVar22 << 7;
      uVar19 = uVar15 >> 0x19 | uVar15 << 7;
      uVar14 = uVar23 >> 0x19 | uVar23 << 7;
    } while (iVar21 != 0);
    iVar21 = uVar11 + 0x3320646e;
    iVar1 = uVar13 + 0x6b206574;
    iVar2 = uVar16 + 0x4bee3988;
    local_d0 = CONCAT17((char)((uint)iVar21 >> 0x18),
                        CONCAT16((char)((uint)iVar21 >> 0x10),
                                 CONCAT15((char)((uint)iVar21 >> 8),
                                          CONCAT14((char)iVar21,uVar8 + 0x61707865)))) ^
               0x84bce63dcb2f9132;
    iVar21 = uVar31 + 0x1238e50e;
    local_b8 = (byte)iVar21 ^ 0xc0;
    uStack_c8 = uVar29 + 0x79622d32 ^ 0x94fc4313;
    uStack_c4 = (uint)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                CONCAT16((char)((uint)iVar1 >> 0x10),
                                         CONCAT15((char)((uint)iVar1 >> 8),
                                                  CONCAT14((char)iVar1,uVar29 + 0x79622d32)))) >>
                      0x20) ^ 0x50afa451;
    local_b7 = (byte)((uint)iVar21 >> 8) ^ 0x43;
    local_c0 = uVar14 + 0xbbe22926 ^ 0x6f02ff3a;
    uStack_bc = (uint)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,uVar14 + 0xbbe22926)))) >>
                      0x20) ^ 0x2b8471aa;
    local_b6 = (byte)((uint)iVar21 >> 0x10) ^ 0x68;
    lVar10 = (**(code **)(*param_1 + 0x388))(param_1,lVar9,&local_b0,&local_d0);
    if (lVar10 != 0) {
      FUN_001f35a4(param_1,lVar9,lVar10);
    }
  }
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

