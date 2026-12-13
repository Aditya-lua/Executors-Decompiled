// function: FUN_004f6628
// address: 0x4f6628
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f6628(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint6 uVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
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
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined1 auVar28 [16];
  uint6 local_80;
  ushort uStack_7a;
  uint local_78;
  byte local_74;
  undefined1 uStack_73;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  if ((*(char *)((long)param_1 + 0x23f) == '\x01') &&
     (*(short *)(param_1 + 0x1e) == *(short *)((long)param_1 + 0x7a))) {
    uVar18 = 0;
    uVar20 = 0xbbe22926;
    uVar19 = 0x4bee3988;
    uVar21 = 0x1238e50e;
    uVar22 = 0x93ad20e9;
    uVar23 = 0xc25665ba;
    uVar26 = 0x61707865;
    uVar24 = 0x7b03ee4a;
    uVar14 = 0x754a8186;
    uVar17 = 0x1a1842cf;
    uVar25 = 0xe4fa671a;
    uVar27 = 0x79622d32;
    uVar16 = 0x3320646e;
    uVar13 = 0xf4dac623;
    uVar15 = 9;
    uStack_73 = 0;
    uVar12 = 0x6b206574;
    iVar9 = 10;
    do {
      uVar18 = uVar18 ^ uVar26 + uVar20;
      uVar25 = uVar25 ^ uVar16 + uVar19;
      uVar17 = uVar17 ^ uVar27 + uVar21;
      uVar2 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar15 = uVar15 ^ uVar12 + uVar22;
      uVar3 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar4 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar23 = uVar2 + uVar23;
      iVar9 = iVar9 + -1;
      uVar24 = uVar3 + uVar24;
      uVar14 = uVar4 + uVar14;
      uVar18 = uVar23 ^ uVar20;
      uVar25 = uVar24 ^ uVar19;
      uVar17 = uVar14 ^ uVar21;
      uVar13 = uVar15 + uVar13;
      uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar18 = uVar13 ^ uVar22;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar26 = uVar5 + uVar26 + uVar20;
      uVar16 = uVar25 + uVar16 + uVar19;
      uVar27 = uVar17 + uVar27 + uVar21;
      uVar12 = uVar18 + uVar12 + uVar22;
      uVar2 = uVar26 ^ uVar2;
      uVar3 = uVar16 ^ uVar3;
      uVar4 = uVar27 ^ uVar4;
      uVar21 = uVar2 >> 0x18 | uVar2 << 8;
      uVar15 = uVar12 ^ uVar15;
      uVar19 = uVar3 >> 0x18 | uVar3 << 8;
      uVar20 = uVar4 >> 0x18 | uVar4 << 8;
      uVar22 = uVar15 >> 0x18 | uVar15 << 8;
      uVar23 = uVar21 + uVar23;
      uVar24 = uVar19 + uVar24;
      uVar14 = uVar20 + uVar14;
      uVar5 = uVar23 ^ uVar5;
      uVar25 = uVar24 ^ uVar25;
      uVar17 = uVar14 ^ uVar17;
      uVar13 = uVar22 + uVar13;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar18 = uVar13 ^ uVar18;
      uVar15 = uVar5 >> 0x19 | uVar5 << 7;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar26 = uVar25 + uVar26;
      uVar16 = uVar17 + uVar16;
      uVar27 = uVar18 + uVar27;
      uVar12 = uVar12 + uVar15;
      uVar22 = uVar22 ^ uVar26;
      uVar21 = uVar16 ^ uVar21;
      uVar19 = uVar27 ^ uVar19;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar20 = uVar12 ^ uVar20;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar14 = uVar22 + uVar14;
      uVar13 = uVar21 + uVar13;
      uVar23 = uVar19 + uVar23;
      uVar25 = uVar14 ^ uVar25;
      uVar17 = uVar13 ^ uVar17;
      uVar24 = uVar20 + uVar24;
      uVar18 = uVar23 ^ uVar18;
      uVar2 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar3 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar15 = uVar24 ^ uVar15;
      uVar4 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar5 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar26 = uVar2 + uVar26;
      uVar16 = uVar3 + uVar16;
      uVar27 = uVar4 + uVar27;
      uVar12 = uVar5 + uVar12;
      uVar22 = uVar26 ^ uVar22;
      uVar21 = uVar16 ^ uVar21;
      uVar19 = uVar27 ^ uVar19;
      uVar15 = uVar22 >> 0x18 | uVar22 << 8;
      uVar20 = uVar12 ^ uVar20;
      uVar18 = uVar21 >> 0x18 | uVar21 << 8;
      uVar25 = uVar19 >> 0x18 | uVar19 << 8;
      uVar17 = uVar20 >> 0x18 | uVar20 << 8;
      uVar14 = uVar15 + uVar14;
      uVar13 = uVar18 + uVar13;
      uVar23 = uVar25 + uVar23;
      uVar2 = uVar14 ^ uVar2;
      uVar3 = uVar13 ^ uVar3;
      uVar24 = uVar17 + uVar24;
      uVar4 = uVar23 ^ uVar4;
      uVar21 = uVar3 >> 0x19 | uVar3 << 7;
      uVar5 = uVar24 ^ uVar5;
      uVar19 = uVar2 >> 0x19 | uVar2 << 7;
      uVar22 = uVar4 >> 0x19 | uVar4 << 7;
      uVar20 = uVar5 >> 0x19 | uVar5 << 7;
    } while (iVar9 != 0);
    iVar9 = uVar27 + 0x79622d32;
    iVar1 = uVar16 + 0x3320646e;
    auVar28[4] = (char)iVar9;
    auVar28._0_4_ = iVar9;
    auVar28[5] = (char)((uint)iVar9 >> 8);
    auVar28[6] = (char)((uint)iVar9 >> 0x10);
    auVar28[7] = (char)((uint)iVar9 >> 0x18);
    auVar28._8_4_ = iVar9;
    auVar28._12_4_ = iVar9;
    auVar28 = NEON_ushl(auVar28,ZEXT816(0xffffffe8fffffff0),4);
    local_74 = (char)uVar12 + 0x74U ^ 0xcb;
    uVar7 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar26 + 0x61707865));
    local_80 = uVar7 ^ 0x1ed3b87d981;
    uStack_7a = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),uVar7)) >> 0x30) ^ 0x77bd;
    local_78 = CONCAT13(auVar28[4],CONCAT12(auVar28[0],(short)iVar9)) ^ 0xa4c439c6;
    uVar10 = FUN_0049c5dc(&local_80,0,*param_1);
    uVar11 = FUN_004c77c4(uVar10,0x141);
    bVar8 = (uVar11 & 1) == 0;
    if (bVar8) {
      *(undefined1 *)((long)param_1 + 0x23f) = 0;
    }
    bVar8 = !bVar8;
    if (*(long *)(lVar6 + 0x28) == local_70) {
      return;
    }
  }
  else {
    bVar8 = false;
    if (*(long *)(lVar6 + 0x28) == local_70) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar8);
}

