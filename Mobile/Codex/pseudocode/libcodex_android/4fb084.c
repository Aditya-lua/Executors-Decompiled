// function: FUN_004fb084
// address: 0x4fb084
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fb084(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint6 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined1 auVar27 [16];
  int local_90;
  uint6 uStack_80;
  ushort local_7a;
  uint uStack_78;
  byte bStack_74;
  undefined1 uStack_73;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  puVar9 = *(undefined4 **)(DAT_008833b0 + 0x2318);
  local_90 = param_1;
  if (param_1 == -1) {
    local_90 = puVar9[0x1d];
  }
  if ((*(byte *)(puVar9 + 1) & 7) != 0) {
    uVar17 = 0;
    uVar13 = 0x7b03ee4a;
    uVar12 = 0x93ad20e9;
    uVar22 = 0xbbe22926;
    uVar20 = 0x1238e50e;
    uVar8 = 0xf4dac623;
    uVar19 = 0x4bee3988;
    uVar11 = 0xc25665ba;
    *(undefined1 *)((long)puVar9 + 0x23f) = 1;
    if (local_90 == puVar9[0x1b]) {
      local_90 = -1;
    }
    *(undefined2 *)((long)puVar9 + 0x7a) = *(undefined2 *)(puVar9 + 0x1e);
    uVar23 = 0x754a8186;
    *(short *)((long)puVar9 + 0x226) = (short)local_90;
    uStack_73 = 0;
    uVar14 = 9;
    uVar21 = 0x6b206574;
    uVar16 = 0x1a1842cf;
    uVar24 = 0xe4fa671a;
    iVar18 = 10;
    uVar25 = 0x61707865;
    uVar15 = 0x3320646e;
    uVar26 = 0x79622d32;
    do {
      uVar17 = uVar17 ^ uVar25 + uVar22;
      uVar24 = uVar24 ^ uVar15 + uVar19;
      uVar16 = uVar16 ^ uVar26 + uVar20;
      uVar2 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar14 = uVar14 ^ uVar21 + uVar12;
      uVar3 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar4 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar11 = uVar2 + uVar11;
      iVar18 = iVar18 + -1;
      uVar13 = uVar3 + uVar13;
      uVar23 = uVar4 + uVar23;
      uVar17 = uVar11 ^ uVar22;
      uVar24 = uVar13 ^ uVar19;
      uVar8 = uVar14 + uVar8;
      uVar16 = uVar23 ^ uVar20;
      uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar17 = uVar8 ^ uVar12;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar25 = uVar5 + uVar25 + uVar22;
      uVar15 = uVar24 + uVar15 + uVar19;
      uVar26 = uVar16 + uVar26 + uVar20;
      uVar21 = uVar17 + uVar21 + uVar12;
      uVar2 = uVar25 ^ uVar2;
      uVar3 = uVar15 ^ uVar3;
      uVar4 = uVar26 ^ uVar4;
      uVar19 = uVar2 >> 0x18 | uVar2 << 8;
      uVar14 = uVar21 ^ uVar14;
      uVar12 = uVar3 >> 0x18 | uVar3 << 8;
      uVar22 = uVar4 >> 0x18 | uVar4 << 8;
      uVar20 = uVar14 >> 0x18 | uVar14 << 8;
      uVar11 = uVar19 + uVar11;
      uVar13 = uVar12 + uVar13;
      uVar23 = uVar22 + uVar23;
      uVar5 = uVar11 ^ uVar5;
      uVar24 = uVar13 ^ uVar24;
      uVar8 = uVar20 + uVar8;
      uVar16 = uVar23 ^ uVar16;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar17 = uVar8 ^ uVar17;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar14 = uVar5 >> 0x19 | uVar5 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar25 = uVar24 + uVar25;
      uVar15 = uVar16 + uVar15;
      uVar26 = uVar17 + uVar26;
      uVar21 = uVar21 + uVar14;
      uVar20 = uVar20 ^ uVar25;
      uVar19 = uVar15 ^ uVar19;
      uVar12 = uVar26 ^ uVar12;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar22 = uVar21 ^ uVar22;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar23 = uVar20 + uVar23;
      uVar8 = uVar19 + uVar8;
      uVar11 = uVar12 + uVar11;
      uVar24 = uVar23 ^ uVar24;
      uVar13 = uVar22 + uVar13;
      uVar16 = uVar8 ^ uVar16;
      uVar17 = uVar11 ^ uVar17;
      uVar2 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar14 = uVar13 ^ uVar14;
      uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar5 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar25 = uVar2 + uVar25;
      uVar15 = uVar3 + uVar15;
      uVar26 = uVar4 + uVar26;
      uVar21 = uVar5 + uVar21;
      uVar20 = uVar25 ^ uVar20;
      uVar19 = uVar15 ^ uVar19;
      uVar12 = uVar26 ^ uVar12;
      uVar14 = uVar20 >> 0x18 | uVar20 << 8;
      uVar22 = uVar21 ^ uVar22;
      uVar17 = uVar19 >> 0x18 | uVar19 << 8;
      uVar24 = uVar12 >> 0x18 | uVar12 << 8;
      uVar16 = uVar22 >> 0x18 | uVar22 << 8;
      uVar23 = uVar14 + uVar23;
      uVar8 = uVar17 + uVar8;
      uVar11 = uVar24 + uVar11;
      uVar2 = uVar23 ^ uVar2;
      uVar13 = uVar16 + uVar13;
      uVar3 = uVar8 ^ uVar3;
      uVar4 = uVar11 ^ uVar4;
      uVar5 = uVar13 ^ uVar5;
      uVar19 = uVar2 >> 0x19 | uVar2 << 7;
      uVar20 = uVar3 >> 0x19 | uVar3 << 7;
      uVar12 = uVar4 >> 0x19 | uVar4 << 7;
      uVar22 = uVar5 >> 0x19 | uVar5 << 7;
    } while (iVar18 != 0);
    iVar18 = uVar26 + 0x79622d32;
    auVar27[4] = (char)iVar18;
    auVar27._0_4_ = iVar18;
    auVar27[5] = (char)((uint)iVar18 >> 8);
    auVar27[6] = (char)((uint)iVar18 >> 0x10);
    auVar27[7] = (char)((uint)iVar18 >> 0x18);
    auVar27._8_4_ = iVar18;
    auVar27._12_4_ = iVar18;
    auVar27 = NEON_ushl(auVar27,ZEXT816(0xffffffe8fffffff0),4);
    iVar1 = uVar15 + 0x3320646e;
    bStack_74 = (char)uVar21 + 0x74U ^ 0xcb;
    uVar7 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar25 + 0x61707865));
    uStack_80 = uVar7 ^ 0x1ed3b87d981;
    local_7a = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),uVar7)) >> 0x30) ^ 0x77bd;
    uStack_78 = CONCAT13(auVar27[4],CONCAT12(auVar27[0],(short)iVar18)) ^ 0xa4c439c6;
    uVar10 = FUN_0049c5dc(&uStack_80,0,*puVar9);
    FUN_004c7078(uVar10,0);
  }
  if (*(long *)(lVar6 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

