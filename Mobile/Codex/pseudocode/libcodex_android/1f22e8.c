// function: FUN_001f22e8
// address: 0x1f22e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_001f22e8(long *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  char cVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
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
  uint uVar35;
  uint uVar36;
  uint uVar37;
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
  uVar34 = 0xbbe22926;
  uVar33 = 0x4bee3988;
  uVar35 = 0x1238e50e;
  uVar21 = 0x93ad20e9;
  uVar14 = 0xc25665ba;
  uVar16 = 0x7b03ee4a;
  uVar18 = 0x754a8186;
  uVar37 = 0xf4dac623;
  uVar22 = 0;
  uVar36 = 0x3320646e;
  uVar25 = 0x17;
  uVar28 = 0x84f920e1;
  uVar29 = 0xb0f5ee77;
  iVar23 = 10;
  uVar20 = 0x61707865;
  uVar19 = 0x3320646e;
  uVar32 = 0x79622d32;
  uVar30 = 0x6b206574;
  uStack_76 = 0;
  uVar31 = uVar14;
  uVar27 = uVar34;
  uVar26 = uVar33;
  uVar24 = uVar35;
  uVar9 = uVar18;
  uVar13 = uVar37;
  uVar15 = uVar16;
  uVar17 = uVar21;
  do {
    uVar22 = uVar22 ^ uVar20 + uVar27;
    uVar29 = uVar29 ^ uVar19 + uVar26;
    uVar28 = uVar28 ^ uVar32 + uVar24;
    uVar3 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar25 = uVar25 ^ uVar30 + uVar17;
    uVar4 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar5 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar31 = uVar3 + uVar31;
    iVar23 = iVar23 + -1;
    uVar15 = uVar4 + uVar15;
    uVar9 = uVar5 + uVar9;
    uVar22 = uVar31 ^ uVar27;
    uVar29 = uVar15 ^ uVar26;
    uVar13 = uVar25 + uVar13;
    uVar28 = uVar9 ^ uVar24;
    uVar6 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar22 = uVar13 ^ uVar17;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar20 = uVar6 + uVar20 + uVar27;
    uVar19 = uVar29 + uVar19 + uVar26;
    uVar32 = uVar28 + uVar32 + uVar24;
    uVar30 = uVar22 + uVar30 + uVar17;
    uVar3 = uVar20 ^ uVar3;
    uVar4 = uVar19 ^ uVar4;
    uVar5 = uVar32 ^ uVar5;
    uVar26 = uVar3 >> 0x18 | uVar3 << 8;
    uVar25 = uVar30 ^ uVar25;
    uVar24 = uVar4 >> 0x18 | uVar4 << 8;
    uVar17 = uVar5 >> 0x18 | uVar5 << 8;
    uVar25 = uVar25 >> 0x18 | uVar25 << 8;
    uVar31 = uVar26 + uVar31;
    uVar15 = uVar24 + uVar15;
    uVar9 = uVar17 + uVar9;
    uVar6 = uVar31 ^ uVar6;
    uVar29 = uVar15 ^ uVar29;
    uVar13 = uVar25 + uVar13;
    uVar28 = uVar9 ^ uVar28;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar22 = uVar13 ^ uVar22;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar27 = uVar6 >> 0x19 | uVar6 << 7;
    uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    uVar20 = uVar29 + uVar20;
    uVar19 = uVar28 + uVar19;
    uVar32 = uVar22 + uVar32;
    uVar30 = uVar30 + uVar27;
    uVar25 = uVar25 ^ uVar20;
    uVar26 = uVar19 ^ uVar26;
    uVar24 = uVar32 ^ uVar24;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar17 = uVar30 ^ uVar17;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar9 = uVar25 + uVar9;
    uVar13 = uVar26 + uVar13;
    uVar31 = uVar24 + uVar31;
    uVar29 = uVar9 ^ uVar29;
    uVar28 = uVar13 ^ uVar28;
    uVar22 = uVar31 ^ uVar22;
    uVar15 = uVar17 + uVar15;
    uVar27 = uVar15 ^ uVar27;
    uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar20 = uVar3 + uVar20;
    uVar19 = uVar4 + uVar19;
    uVar32 = uVar5 + uVar32;
    uVar30 = uVar27 + uVar30;
    uVar25 = uVar20 ^ uVar25;
    uVar26 = uVar19 ^ uVar26;
    uVar24 = uVar32 ^ uVar24;
    uVar17 = uVar30 ^ uVar17;
    uVar25 = uVar25 >> 0x18 | uVar25 << 8;
    uVar22 = uVar26 >> 0x18 | uVar26 << 8;
    uVar29 = uVar24 >> 0x18 | uVar24 << 8;
    uVar28 = uVar17 >> 0x18 | uVar17 << 8;
    uVar9 = uVar25 + uVar9;
    uVar13 = uVar22 + uVar13;
    uVar31 = uVar29 + uVar31;
    uVar15 = uVar28 + uVar15;
    uVar3 = uVar9 ^ uVar3;
    uVar4 = uVar13 ^ uVar4;
    uVar5 = uVar31 ^ uVar5;
    uVar27 = uVar15 ^ uVar27;
    uVar26 = uVar3 >> 0x19 | uVar3 << 7;
    uVar24 = uVar4 >> 0x19 | uVar4 << 7;
    uVar17 = uVar5 >> 0x19 | uVar5 << 7;
    uVar27 = uVar27 >> 0x19 | uVar27 << 7;
  } while (iVar23 != 0);
  iVar23 = uVar19 + 0x3320646e;
  iVar1 = uVar30 + 0x6b206574;
  iVar2 = uVar26 + 0x4bee3988;
  local_90 = CONCAT17((char)((uint)iVar23 >> 0x18),
                      CONCAT16((char)((uint)iVar23 >> 0x10),
                               CONCAT15((char)((uint)iVar23 >> 8),
                                        CONCAT14((char)iVar23,uVar20 + 0x61707865)))) ^
             0x1575eb29814b9c;
  uStack_88 = (uint3)(uVar32 + 0x79622d32) ^ 0xf16d68;
  local_85 = (uint5)(CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),
                                                CONCAT14((char)iVar1,uVar32 + 0x79622d32)))) >> 0x18
                    ) ^ 0x3eacbecf4;
  bStack_78 = (byte)(uVar24 + 0x1238e50e) ^ 0x49;
  uStack_80 = (uint3)(uVar27 + 0xbbe22926) ^ 0x2e8e29;
  uStack_7d = (uint5)(CONCAT17((char)((uint)iVar2 >> 0x18),
                               CONCAT16((char)((uint)iVar2 >> 0x10),
                                        CONCAT15((char)((uint)iVar2 >> 8),
                                                 CONCAT14((char)iVar2,uVar27 + 0xbbe22926)))) >>
                     0x18) ^ 0x23bf3347f9;
  bStack_77 = (byte)(uVar24 + 0x1238e50e >> 8) ^ 0x3c;
  lVar10 = (**(code **)(*param_1 + 0x30))(param_1,&local_90);
  uVar12 = 0;
  if (lVar10 != 0) {
    cVar8 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar8 == '\0') {
      uVar22 = 0;
      uStack_9e = 0;
      uVar25 = 0x18;
      uVar28 = 0x81ee211b;
      uVar29 = 0xd3409d40;
      iVar23 = 10;
      uVar20 = 0x61707865;
      uVar19 = 0x3320646e;
      uVar32 = 0x79622d32;
      uVar30 = 0x6b206574;
      uVar17 = uVar21;
      uVar13 = uVar14;
      uVar9 = uVar18;
      uVar15 = uVar16;
      uVar24 = uVar35;
      uVar27 = uVar34;
      uVar26 = uVar33;
      uVar31 = uVar37;
      do {
        uVar22 = uVar22 ^ uVar20 + uVar27;
        uVar29 = uVar29 ^ uVar19 + uVar26;
        uVar28 = uVar28 ^ uVar32 + uVar24;
        uVar3 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar25 = uVar25 ^ uVar30 + uVar17;
        uVar5 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar4 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar13 = uVar3 + uVar13;
        iVar23 = iVar23 + -1;
        uVar15 = uVar5 + uVar15;
        uVar9 = uVar4 + uVar9;
        uVar22 = uVar13 ^ uVar27;
        uVar29 = uVar15 ^ uVar26;
        uVar28 = uVar9 ^ uVar24;
        uVar31 = uVar25 + uVar31;
        uVar6 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar22 = uVar31 ^ uVar17;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar20 = uVar6 + uVar20 + uVar27;
        uVar32 = uVar28 + uVar32 + uVar24;
        uVar19 = uVar29 + uVar19 + uVar26;
        uVar30 = uVar22 + uVar30 + uVar17;
        uVar3 = uVar20 ^ uVar3;
        uVar4 = uVar32 ^ uVar4;
        uVar5 = uVar19 ^ uVar5;
        uVar24 = uVar3 >> 0x18 | uVar3 << 8;
        uVar25 = uVar30 ^ uVar25;
        uVar17 = uVar4 >> 0x18 | uVar4 << 8;
        uVar26 = uVar5 >> 0x18 | uVar5 << 8;
        uVar25 = uVar25 >> 0x18 | uVar25 << 8;
        uVar13 = uVar24 + uVar13;
        uVar9 = uVar17 + uVar9;
        uVar15 = uVar26 + uVar15;
        uVar6 = uVar13 ^ uVar6;
        uVar28 = uVar9 ^ uVar28;
        uVar31 = uVar25 + uVar31;
        uVar29 = uVar15 ^ uVar29;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar22 = uVar31 ^ uVar22;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar27 = uVar6 >> 0x19 | uVar6 << 7;
        uVar20 = uVar29 + uVar20;
        uVar19 = uVar28 + uVar19;
        uVar32 = uVar22 + uVar32;
        uVar30 = uVar30 + uVar27;
        uVar25 = uVar25 ^ uVar20;
        uVar26 = uVar32 ^ uVar26;
        uVar24 = uVar19 ^ uVar24;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar17 = uVar30 ^ uVar17;
        uVar3 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar26 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar24 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar9 = uVar25 + uVar9;
        uVar13 = uVar3 + uVar13;
        uVar31 = uVar26 + uVar31;
        uVar29 = uVar9 ^ uVar29;
        uVar22 = uVar13 ^ uVar22;
        uVar15 = uVar24 + uVar15;
        uVar28 = uVar31 ^ uVar28;
        uVar17 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar27 = uVar15 ^ uVar27;
        uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar20 = uVar17 + uVar20;
        uVar19 = uVar4 + uVar19;
        uVar32 = uVar5 + uVar32;
        uVar30 = uVar27 + uVar30;
        uVar25 = uVar20 ^ uVar25;
        uVar26 = uVar19 ^ uVar26;
        uVar3 = uVar32 ^ uVar3;
        uVar25 = uVar25 >> 0x18 | uVar25 << 8;
        uVar24 = uVar30 ^ uVar24;
        uVar22 = uVar26 >> 0x18 | uVar26 << 8;
        uVar29 = uVar3 >> 0x18 | uVar3 << 8;
        uVar28 = uVar24 >> 0x18 | uVar24 << 8;
        uVar9 = uVar25 + uVar9;
        uVar31 = uVar22 + uVar31;
        uVar13 = uVar29 + uVar13;
        uVar17 = uVar9 ^ uVar17;
        uVar15 = uVar28 + uVar15;
        uVar4 = uVar31 ^ uVar4;
        uVar5 = uVar13 ^ uVar5;
        uVar26 = uVar17 >> 0x19 | uVar17 << 7;
        uVar27 = uVar15 ^ uVar27;
        uVar24 = uVar4 >> 0x19 | uVar4 << 7;
        uVar17 = uVar5 >> 0x19 | uVar5 << 7;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      } while (iVar23 != 0);
      iVar23 = uVar30 + 0x6b206574;
      iVar1 = uVar19 + 0x3320646e;
      bStack_a0 = (byte)(uVar27 + 0xbbe22926) ^ 7;
      bStack_9f = (byte)(uVar27 + 0xbbe22926 >> 8) ^ 0xed;
      local_b0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                          CONCAT16((char)((uint)iVar1 >> 0x10),
                                   CONCAT15((char)((uint)iVar1 >> 8),
                                            CONCAT14((char)iVar1,uVar20 + 0x61707865)))) ^
                 0xae5a49d4cec3d9ce;
      uStack_a8 = CONCAT16((char)((uint)iVar23 >> 0x10),
                           CONCAT15((char)((uint)iVar23 >> 8),
                                    CONCAT14((char)iVar23,uVar32 + 0x79622d32))) ^ 0xe73563d8dba73c;
      bStack_a1 = (byte)((uint)iVar23 >> 0x18) ^ 0xa3;
      uVar15 = 0;
      uVar32 = 0x19;
      uVar19 = 0x7d597af7;
      uVar20 = 0x5450cb7e;
      iVar23 = 10;
      uVar31 = 0x6b206574;
      uVar13 = 0x79622d32;
      uVar9 = 0x61707865;
      uStack_b5 = 0;
      do {
        uVar15 = uVar15 ^ uVar9 + uVar34;
        uVar20 = uVar20 ^ uVar36 + uVar33;
        uVar19 = uVar19 ^ uVar13 + uVar35;
        uVar30 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar32 = uVar32 ^ uVar31 + uVar21;
        uVar22 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar29 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar14 = uVar30 + uVar14;
        iVar23 = iVar23 + -1;
        uVar16 = uVar22 + uVar16;
        uVar18 = uVar29 + uVar18;
        uVar15 = uVar14 ^ uVar34;
        uVar37 = uVar32 + uVar37;
        uVar20 = uVar16 ^ uVar33;
        uVar19 = uVar18 ^ uVar35;
        uVar28 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar15 = uVar37 ^ uVar21;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar9 = uVar28 + uVar9 + uVar34;
        uVar36 = uVar20 + uVar36 + uVar33;
        uVar13 = uVar19 + uVar13 + uVar35;
        uVar31 = uVar15 + uVar31 + uVar21;
        uVar30 = uVar9 ^ uVar30;
        uVar22 = uVar36 ^ uVar22;
        uVar29 = uVar13 ^ uVar29;
        uVar30 = uVar30 >> 0x18 | uVar30 << 8;
        uVar32 = uVar31 ^ uVar32;
        uVar22 = uVar22 >> 0x18 | uVar22 << 8;
        uVar29 = uVar29 >> 0x18 | uVar29 << 8;
        uVar33 = uVar32 >> 0x18 | uVar32 << 8;
        uVar14 = uVar30 + uVar14;
        uVar16 = uVar22 + uVar16;
        uVar18 = uVar29 + uVar18;
        uVar28 = uVar14 ^ uVar28;
        uVar37 = uVar33 + uVar37;
        uVar20 = uVar16 ^ uVar20;
        uVar19 = uVar18 ^ uVar19;
        uVar15 = uVar37 ^ uVar15;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar19 = uVar19 >> 0x19 | uVar19 << 7;
        uVar15 = uVar15 >> 0x19 | uVar15 << 7;
        uVar32 = uVar28 >> 0x19 | uVar28 << 7;
        uVar9 = uVar20 + uVar9;
        uVar36 = uVar19 + uVar36;
        uVar13 = uVar15 + uVar13;
        uVar31 = uVar31 + uVar32;
        uVar33 = uVar33 ^ uVar9;
        uVar30 = uVar36 ^ uVar30;
        uVar22 = uVar13 ^ uVar22;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar29 = uVar31 ^ uVar29;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar18 = uVar33 + uVar18;
        uVar37 = uVar30 + uVar37;
        uVar14 = uVar22 + uVar14;
        uVar20 = uVar18 ^ uVar20;
        uVar19 = uVar37 ^ uVar19;
        uVar15 = uVar14 ^ uVar15;
        uVar16 = uVar29 + uVar16;
        uVar28 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar32 = uVar16 ^ uVar32;
        uVar25 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar26 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar24 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar9 = uVar28 + uVar9;
        uVar36 = uVar25 + uVar36;
        uVar13 = uVar26 + uVar13;
        uVar31 = uVar24 + uVar31;
        uVar33 = uVar9 ^ uVar33;
        uVar30 = uVar36 ^ uVar30;
        uVar22 = uVar13 ^ uVar22;
        uVar32 = uVar33 >> 0x18 | uVar33 << 8;
        uVar29 = uVar31 ^ uVar29;
        uVar15 = uVar30 >> 0x18 | uVar30 << 8;
        uVar20 = uVar22 >> 0x18 | uVar22 << 8;
        uVar19 = uVar29 >> 0x18 | uVar29 << 8;
        uVar18 = uVar32 + uVar18;
        uVar37 = uVar15 + uVar37;
        uVar14 = uVar20 + uVar14;
        uVar28 = uVar18 ^ uVar28;
        uVar16 = uVar19 + uVar16;
        uVar25 = uVar37 ^ uVar25;
        uVar26 = uVar14 ^ uVar26;
        uVar33 = uVar28 >> 0x19 | uVar28 << 7;
        uVar24 = uVar16 ^ uVar24;
        uVar35 = uVar25 >> 0x19 | uVar25 << 7;
        uVar21 = uVar26 >> 0x19 | uVar26 << 7;
        uVar34 = uVar24 >> 0x19 | uVar24 << 7;
      } while (iVar23 != 0);
      iVar23 = uVar36 + 0x3320646e;
      iVar1 = uVar31 + 0x6b206574;
      iVar2 = uVar33 + 0x4bee3988;
      local_d0 = CONCAT17((char)((uint)iVar23 >> 0x18),
                          CONCAT16((char)((uint)iVar23 >> 0x10),
                                   CONCAT15((char)((uint)iVar23 >> 8),
                                            CONCAT14((char)iVar23,uVar9 + 0x61707865)))) ^
                 0xb7d18ab125be24d0;
      iVar23 = uVar35 + 0x1238e50e;
      uStack_c8 = uVar13 + 0x79622d32 ^ 0xf1ecd5ac;
      uStack_c4 = (uint)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),
                                           CONCAT15((char)((uint)iVar1 >> 8),
                                                    CONCAT14((char)iVar1,uVar13 + 0x79622d32)))) >>
                        0x20) ^ 0x31521a4e;
      local_b8 = (byte)iVar23 ^ 0xee;
      local_b7 = (byte)((uint)iVar23 >> 8) ^ 0xea;
      local_c0 = uVar34 + 0xbbe22926 ^ 0xf635f5d1;
      uStack_bc = (uint)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                  CONCAT16((char)((uint)iVar2 >> 0x10),
                                           CONCAT15((char)((uint)iVar2 >> 8),
                                                    CONCAT14((char)iVar2,uVar34 + 0xbbe22926)))) >>
                        0x20) ^ 0x83b98318;
      local_b6 = (byte)((uint)iVar23 >> 0x10) ^ 0xb1;
      lVar11 = (**(code **)(*param_1 + 0x388))(param_1,lVar10,&local_b0,&local_d0);
      if (lVar11 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = FUN_001f35a4(param_1,lVar10,lVar11);
      }
      (**(code **)(*param_1 + 0xb8))(param_1,lVar10);
      cVar8 = (**(code **)(*param_1 + 0x720))(param_1);
      if (cVar8 == '\0') goto LAB_001f3570;
    }
    (**(code **)(*param_1 + 0x88))(param_1);
    uVar12 = 0;
  }
LAB_001f3570:
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar12);
  }
  return;
}

