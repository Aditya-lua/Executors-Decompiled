// function: FUN_004d02f8
// address: 0x4d02f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d02f8(undefined1 param_1 [16],undefined4 param_2,long param_3,undefined8 *param_4,
                 undefined8 *param_5,uint param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint3 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  undefined8 local_d8;
  undefined8 auStack_d0 [2];
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  uint3 local_98;
  uint5 uStack_95;
  uint3 uStack_90;
  uint5 uStack_8d;
  byte bStack_88;
  byte bStack_87;
  undefined1 uStack_86;
  long local_80;
  
  lVar11 = tpidr_el0;
  local_80 = *(long *)(lVar11 + 0x28);
  if ((param_7 & 0x8000000f) == 0) {
    if (param_6 >> 0x18 != 0) {
      if ((*(byte *)(param_3 + 0x30) & 1) == 0) {
        fVar30 = -0.49;
        fVar31 = -0.49;
      }
      else {
        fVar30 = -0.5;
        fVar31 = -0.5;
      }
      auStack_d0[0] = CONCAT44((float)((ulong)*param_4 >> 0x20) + 0.5,(float)*param_4 + 0.5);
      local_d8 = CONCAT44((float)((ulong)*param_5 >> 0x20) + fVar31,(float)*param_5 + fVar30);
      FUN_004cfdc8(param_3,auStack_d0,&local_d8,param_7);
      FUN_004cd500(param_2,param_3,*(undefined8 *)(param_3 + 0x58),*(undefined4 *)(param_3 + 0x50),
                   param_6,0x200);
      *(undefined4 *)(param_3 + 0x50) = 0;
    }
  }
  else {
    uVar16 = 0;
    uVar17 = 0;
    uVar13 = 0xc25665ba;
    uVar23 = 0x7b03ee4a;
    uVar22 = 0x754a8186;
    uVar15 = 0xf4dac623;
    uVar28 = 0xbbe22926;
    uVar27 = 0x4bee3988;
    uVar29 = 0x79622d32;
    uStack_86 = 0;
    uVar24 = 0x1238e50e;
    uVar19 = 0x61707865;
    uVar18 = 0x3320646e;
    uVar21 = 0xff5184cb;
    uVar26 = 0x93ad20e9;
    uVar25 = 0x6b206574;
    iVar14 = 10;
    uVar20 = 0xd3e09d2c;
    do {
      uVar16 = uVar16 ^ uVar19 + uVar28;
      uVar21 = uVar21 ^ uVar18 + uVar27;
      uVar20 = uVar20 ^ uVar29 + uVar24;
      uVar7 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar17 = uVar17 ^ uVar25 + uVar26;
      uVar8 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar9 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar13 = uVar7 + uVar13;
      iVar14 = iVar14 + -1;
      uVar23 = uVar8 + uVar23;
      uVar22 = uVar9 + uVar22;
      uVar16 = uVar13 ^ uVar28;
      uVar21 = uVar23 ^ uVar27;
      uVar15 = uVar17 + uVar15;
      uVar20 = uVar22 ^ uVar24;
      uVar10 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar16 = uVar15 ^ uVar26;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar19 = uVar10 + uVar19 + uVar28;
      uVar18 = uVar21 + uVar18 + uVar27;
      uVar29 = uVar20 + uVar29 + uVar24;
      uVar25 = uVar16 + uVar25 + uVar26;
      uVar7 = uVar19 ^ uVar7;
      uVar8 = uVar18 ^ uVar8;
      uVar9 = uVar29 ^ uVar9;
      uVar26 = uVar7 >> 0x18 | uVar7 << 8;
      uVar17 = uVar25 ^ uVar17;
      uVar24 = uVar8 >> 0x18 | uVar8 << 8;
      uVar28 = uVar9 >> 0x18 | uVar9 << 8;
      uVar27 = uVar17 >> 0x18 | uVar17 << 8;
      uVar13 = uVar26 + uVar13;
      uVar23 = uVar24 + uVar23;
      uVar22 = uVar28 + uVar22;
      uVar10 = uVar13 ^ uVar10;
      uVar21 = uVar23 ^ uVar21;
      uVar15 = uVar27 + uVar15;
      uVar20 = uVar22 ^ uVar20;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar16 = uVar15 ^ uVar16;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar17 = uVar10 >> 0x19 | uVar10 << 7;
      uVar19 = uVar21 + uVar19;
      uVar18 = uVar20 + uVar18;
      uVar29 = uVar16 + uVar29;
      uVar25 = uVar25 + uVar17;
      uVar27 = uVar27 ^ uVar19;
      uVar26 = uVar18 ^ uVar26;
      uVar24 = uVar29 ^ uVar24;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar28 = uVar25 ^ uVar28;
      uVar7 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar26 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar24 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar22 = uVar27 + uVar22;
      uVar15 = uVar7 + uVar15;
      uVar13 = uVar26 + uVar13;
      uVar21 = uVar22 ^ uVar21;
      uVar20 = uVar15 ^ uVar20;
      uVar16 = uVar13 ^ uVar16;
      uVar23 = uVar24 + uVar23;
      uVar28 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar8 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar17 = uVar23 ^ uVar17;
      uVar9 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar10 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar19 = uVar28 + uVar19;
      uVar18 = uVar8 + uVar18;
      uVar29 = uVar9 + uVar29;
      uVar25 = uVar10 + uVar25;
      uVar27 = uVar19 ^ uVar27;
      uVar7 = uVar18 ^ uVar7;
      uVar26 = uVar29 ^ uVar26;
      uVar17 = uVar27 >> 0x18 | uVar27 << 8;
      uVar24 = uVar25 ^ uVar24;
      uVar16 = uVar7 >> 0x18 | uVar7 << 8;
      uVar21 = uVar26 >> 0x18 | uVar26 << 8;
      uVar20 = uVar24 >> 0x18 | uVar24 << 8;
      uVar22 = uVar17 + uVar22;
      uVar15 = uVar16 + uVar15;
      uVar13 = uVar21 + uVar13;
      uVar28 = uVar22 ^ uVar28;
      uVar8 = uVar15 ^ uVar8;
      uVar9 = uVar13 ^ uVar9;
      uVar23 = uVar20 + uVar23;
      uVar24 = uVar8 >> 0x19 | uVar8 << 7;
      uVar10 = uVar23 ^ uVar10;
      uVar27 = uVar28 >> 0x19 | uVar28 << 7;
      uVar26 = uVar9 >> 0x19 | uVar9 << 7;
      uVar28 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar14 != 0);
    iVar14 = uVar18 + 0x3320646e;
    iVar1 = uVar27 + 0x4bee3988;
    iVar2 = uVar23 + 0x7b03ee4a;
    iVar3 = uVar15 + 0xf4dac623;
    iVar4 = uVar25 + 0x6b206574;
    iVar5 = uVar26 + 0x93ad20e9;
    iVar6 = uVar21 - 0xae7b35;
    local_a0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar13 + 0xc25665ba)))) ^
               0xc27bc90cb2aa379;
    local_98 = (uint3)(uVar22 + 0x754a8186) ^ 0x6008ff;
    uStack_95 = (uint5)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                 CONCAT16((char)((uint)iVar3 >> 0x10),
                                          CONCAT15((char)((uint)iVar3 >> 8),
                                                   CONCAT14((char)iVar3,uVar22 + 0x754a8186)))) >>
                       0x18) ^ 0xf51129a226;
    bStack_88 = (byte)(uVar20 + 0xd3e09d2c) ^ 0x37;
    uVar12 = CONCAT12((char)(uVar7 >> 8),CONCAT11((char)uVar7,(char)(uVar7 >> 0x18)));
    uStack_90 = uVar12 ^ 0xdad811;
    uStack_8d = (uint5)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                 CONCAT16((char)((uint)iVar6 >> 0x10),
                                          CONCAT15((char)((uint)iVar6 >> 8),
                                                   CONCAT14((char)iVar6,
                                                            CONCAT13((char)(uVar7 >> 0x10),uVar12)))
                                         )) >> 0x18) ^ 0x66640b6735;
    local_c0 = CONCAT17((char)((uint)iVar14 >> 0x18),
                        CONCAT16((char)((uint)iVar14 >> 0x10),
                                 CONCAT15((char)((uint)iVar14 >> 8),
                                          CONCAT14((char)iVar14,uVar19 + 0x61707865)))) ^
               0xc0718a013c815360;
    uStack_b8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar29 + 0x79622d32)))) ^
                0x844d5975eb5a6872;
    local_b0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar28 + 0xbbe22926)))) ^
               0x8be9430a16a7ce41;
    uStack_a8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar24 + 0x1238e50e)))) ^
                0xa4bde6df633d5d42;
    bStack_87 = (byte)(uVar20 + 0xd3e09d2c >> 8) ^ 0x27;
    FUN_0049e0c0(&local_c0);
  }
  if (*(long *)(lVar11 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

