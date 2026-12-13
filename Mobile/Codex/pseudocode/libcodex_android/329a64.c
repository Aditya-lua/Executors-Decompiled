// function: FUN_00329a64
// address: 0x329a64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00329a64(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  long *plVar12;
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
  uint uVar23;
  uint uVar24;
  long lVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  ulong local_90;
  byte bStack_88;
  uint7 uStack_87;
  byte local_80;
  uint7 uStack_7f;
  undefined1 uStack_78;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  iVar10 = FUN_00412de0(param_1,1);
  if (((iVar10 == 8) && (plVar12 = (long *)FUN_00413788(param_1,1), plVar12 != (long *)0x0)) &&
     (lVar25 = *plVar12, lVar25 != 0)) {
    if (DAT_00881188 != 0) {
      pcVar4 = (code *)(DAT_00881188 + 0x47d8c34);
      pcVar1 = (code *)(DAT_00881188 + 0x47d944c);
      (*(code *)(DAT_00881188 + 0x47d936c))(lVar25);
      (*pcVar4)(lVar25);
      (*pcVar1)(lVar25);
    }
    if (*(long *)(lVar9 + 0x28) == local_70) {
      return 0;
    }
  }
  else {
    uVar20 = 0;
    uVar21 = 0xc25665ba;
    uVar17 = 0x7b03ee4a;
    uVar16 = 0x754a8186;
    uVar22 = 0xf4dac623;
    uVar18 = 0xbbe22926;
    uVar13 = 0x4bee3988;
    uVar14 = 0x1238e50e;
    uVar28 = 0x61707865;
    uVar27 = 0x3320646e;
    uVar15 = 0x93ad20e9;
    uVar11 = 0xd;
    uVar19 = 0xf611dcc6;
    uVar23 = 0xd93f6581;
    iVar10 = 10;
    uVar26 = 0x79622d32;
    uVar24 = 0x6b206574;
    uStack_78 = 0;
    do {
      uVar20 = uVar20 ^ uVar28 + uVar18;
      uVar23 = uVar23 ^ uVar27 + uVar13;
      uVar19 = uVar19 ^ uVar26 + uVar14;
      uVar5 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar11 = uVar11 ^ uVar24 + uVar15;
      uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar7 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar21 = uVar5 + uVar21;
      iVar10 = iVar10 + -1;
      uVar17 = uVar6 + uVar17;
      uVar16 = uVar7 + uVar16;
      uVar20 = uVar21 ^ uVar18;
      uVar22 = uVar11 + uVar22;
      uVar23 = uVar17 ^ uVar13;
      uVar19 = uVar16 ^ uVar14;
      uVar8 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar20 = uVar22 ^ uVar15;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar28 = uVar8 + uVar28 + uVar18;
      uVar27 = uVar23 + uVar27 + uVar13;
      uVar26 = uVar19 + uVar26 + uVar14;
      uVar24 = uVar20 + uVar24 + uVar15;
      uVar5 = uVar28 ^ uVar5;
      uVar6 = uVar27 ^ uVar6;
      uVar7 = uVar26 ^ uVar7;
      uVar15 = uVar5 >> 0x18 | uVar5 << 8;
      uVar11 = uVar24 ^ uVar11;
      uVar14 = uVar6 >> 0x18 | uVar6 << 8;
      uVar18 = uVar7 >> 0x18 | uVar7 << 8;
      uVar13 = uVar11 >> 0x18 | uVar11 << 8;
      uVar21 = uVar15 + uVar21;
      uVar17 = uVar14 + uVar17;
      uVar16 = uVar18 + uVar16;
      uVar8 = uVar21 ^ uVar8;
      uVar22 = uVar13 + uVar22;
      uVar23 = uVar17 ^ uVar23;
      uVar19 = uVar16 ^ uVar19;
      uVar20 = uVar22 ^ uVar20;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar11 = uVar8 >> 0x19 | uVar8 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar28 = uVar23 + uVar28;
      uVar27 = uVar19 + uVar27;
      uVar26 = uVar20 + uVar26;
      uVar24 = uVar24 + uVar11;
      uVar13 = uVar13 ^ uVar28;
      uVar15 = uVar27 ^ uVar15;
      uVar14 = uVar26 ^ uVar14;
      uVar18 = uVar24 ^ uVar18;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar16 = uVar13 + uVar16;
      uVar22 = uVar15 + uVar22;
      uVar21 = uVar14 + uVar21;
      uVar17 = uVar18 + uVar17;
      uVar23 = uVar16 ^ uVar23;
      uVar19 = uVar22 ^ uVar19;
      uVar20 = uVar21 ^ uVar20;
      uVar11 = uVar17 ^ uVar11;
      uVar5 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar6 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar8 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar28 = uVar5 + uVar28;
      uVar27 = uVar6 + uVar27;
      uVar26 = uVar7 + uVar26;
      uVar24 = uVar8 + uVar24;
      uVar13 = uVar28 ^ uVar13;
      uVar15 = uVar27 ^ uVar15;
      uVar14 = uVar26 ^ uVar14;
      uVar18 = uVar24 ^ uVar18;
      uVar11 = uVar13 >> 0x18 | uVar13 << 8;
      uVar20 = uVar15 >> 0x18 | uVar15 << 8;
      uVar23 = uVar14 >> 0x18 | uVar14 << 8;
      uVar19 = uVar18 >> 0x18 | uVar18 << 8;
      uVar16 = uVar11 + uVar16;
      uVar22 = uVar20 + uVar22;
      uVar21 = uVar23 + uVar21;
      uVar17 = uVar19 + uVar17;
      uVar5 = uVar16 ^ uVar5;
      uVar6 = uVar22 ^ uVar6;
      uVar7 = uVar21 ^ uVar7;
      uVar8 = uVar17 ^ uVar8;
      uVar13 = uVar5 >> 0x19 | uVar5 << 7;
      uVar14 = uVar6 >> 0x19 | uVar6 << 7;
      uVar15 = uVar7 >> 0x19 | uVar7 << 7;
      uVar18 = uVar8 >> 0x19 | uVar8 << 7;
    } while (iVar10 != 0);
    iVar10 = uVar27 + 0x3320646e;
    iVar2 = uVar24 + 0x6b206574;
    iVar3 = uVar13 + 0x4bee3988;
    local_90 = CONCAT17((char)((uint)iVar10 >> 0x18),
                        CONCAT16((char)((uint)iVar10 >> 0x10),
                                 CONCAT15((char)((uint)iVar10 >> 8),
                                          CONCAT14((char)iVar10,uVar28 + 0x61707865)))) ^
               0x558b520105485fb1;
    bStack_88 = (byte)(uVar26 + 0x79622d32) ^ 0xeb;
    uStack_87 = (uint7)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),
                                                   CONCAT14((char)iVar2,uVar26 + 0x79622d32)))) >> 8
                       ) ^ 0xb9c095430f8ee6;
    local_80 = (byte)(uVar18 + 0xbbe22926) ^ 6;
    uStack_7f = (uint7)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                 CONCAT16((char)((uint)iVar3 >> 0x10),
                                          CONCAT15((char)((uint)iVar3 >> 8),
                                                   CONCAT14((char)iVar3,uVar18 + 0xbbe22926)))) >> 8
                       ) ^ 0x8623f8193e6c6c;
    if (*(long *)(lVar9 + 0x28) == local_70) {
      FUN_004162e4(param_1,1,&local_90);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

