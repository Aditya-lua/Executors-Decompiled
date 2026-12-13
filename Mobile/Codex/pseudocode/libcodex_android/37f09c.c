// function: FUN_0037f09c
// address: 0x37f09c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0037f09c(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined1 auVar26 [16];
  uint local_80;
  ushort local_7c;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  FUN_0081de60(param_2 + 0x5c);
  if (((*(byte *)(param_2 + 0x84) & 1) == 0) && (*(long *)(param_2 + 0x88) != 0)) {
                    /* try { // try from 0037f444 to 0037f453 has its CatchHandler @ 0037ff38 */
    uVar8 = (**(code **)(*param_1 + 0xf8))(param_1);
    uVar17 = 0;
    uVar18 = 0x4bee3988;
    uVar7 = 0x93ad20e9;
    uVar10 = 0xbbe22926;
    uVar25 = 0x1238e50e;
    uVar23 = 0xc25665ba;
    uVar22 = 0x7b03ee4a;
    uVar20 = 0xf4dac623;
    uVar21 = 0x754a8186;
    uVar24 = 0x1a;
    uVar11 = 0x6b206574;
    uVar13 = 0x6e470fa8;
    uVar15 = 0x79622d32;
    uVar14 = 0x9e6e2185;
    uVar12 = 0x3320646e;
    iVar19 = 10;
    uVar16 = 0x61707865;
    do {
      uVar17 = uVar17 ^ uVar16 + uVar10;
      uVar14 = uVar14 ^ uVar12 + uVar18;
      uVar13 = uVar13 ^ uVar15 + uVar25;
      uVar1 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar24 = uVar24 ^ uVar11 + uVar7;
      uVar2 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar3 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar23 = uVar1 + uVar23;
      iVar19 = iVar19 + -1;
      uVar22 = uVar2 + uVar22;
      uVar21 = uVar3 + uVar21;
      uVar17 = uVar23 ^ uVar10;
      uVar14 = uVar22 ^ uVar18;
      uVar20 = uVar24 + uVar20;
      uVar13 = uVar21 ^ uVar25;
      uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar17 = uVar20 ^ uVar7;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar16 = uVar4 + uVar16 + uVar10;
      uVar12 = uVar14 + uVar12 + uVar18;
      uVar15 = uVar13 + uVar15 + uVar25;
      uVar11 = uVar17 + uVar11 + uVar7;
      uVar1 = uVar16 ^ uVar1;
      uVar2 = uVar12 ^ uVar2;
      uVar3 = uVar15 ^ uVar3;
      uVar25 = uVar1 >> 0x18 | uVar1 << 8;
      uVar24 = uVar11 ^ uVar24;
      uVar7 = uVar2 >> 0x18 | uVar2 << 8;
      uVar10 = uVar3 >> 0x18 | uVar3 << 8;
      uVar18 = uVar24 >> 0x18 | uVar24 << 8;
      uVar23 = uVar25 + uVar23;
      uVar22 = uVar7 + uVar22;
      uVar21 = uVar10 + uVar21;
      uVar4 = uVar23 ^ uVar4;
      uVar20 = uVar18 + uVar20;
      uVar14 = uVar22 ^ uVar14;
      uVar13 = uVar21 ^ uVar13;
      uVar17 = uVar20 ^ uVar17;
      uVar14 = uVar14 >> 0x19 | uVar14 << 7;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar24 = uVar4 >> 0x19 | uVar4 << 7;
      uVar16 = uVar14 + uVar16;
      uVar12 = uVar13 + uVar12;
      uVar15 = uVar17 + uVar15;
      uVar11 = uVar11 + uVar24;
      uVar18 = uVar18 ^ uVar16;
      uVar25 = uVar12 ^ uVar25;
      uVar7 = uVar15 ^ uVar7;
      uVar1 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar10 = uVar11 ^ uVar10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar18 = uVar7 >> 0x10 | uVar7 << 0x10;
      uVar7 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar21 = uVar1 + uVar21;
      uVar20 = uVar25 + uVar20;
      uVar23 = uVar18 + uVar23;
      uVar14 = uVar21 ^ uVar14;
      uVar13 = uVar20 ^ uVar13;
      uVar17 = uVar23 ^ uVar17;
      uVar22 = uVar7 + uVar22;
      uVar24 = uVar22 ^ uVar24;
      uVar10 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar2 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar4 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar15 = uVar10 + uVar15;
      uVar16 = uVar2 + uVar16;
      uVar12 = uVar3 + uVar12;
      uVar11 = uVar4 + uVar11;
      uVar18 = uVar15 ^ uVar18;
      uVar1 = uVar16 ^ uVar1;
      uVar25 = uVar12 ^ uVar25;
      uVar7 = uVar11 ^ uVar7;
      uVar14 = uVar18 >> 0x18 | uVar18 << 8;
      uVar24 = uVar1 >> 0x18 | uVar1 << 8;
      uVar17 = uVar25 >> 0x18 | uVar25 << 8;
      uVar13 = uVar7 >> 0x18 | uVar7 << 8;
      uVar23 = uVar14 + uVar23;
      uVar21 = uVar24 + uVar21;
      uVar20 = uVar17 + uVar20;
      uVar10 = uVar23 ^ uVar10;
      uVar22 = uVar13 + uVar22;
      uVar2 = uVar21 ^ uVar2;
      uVar3 = uVar20 ^ uVar3;
      uVar4 = uVar22 ^ uVar4;
      uVar18 = uVar2 >> 0x19 | uVar2 << 7;
      uVar25 = uVar3 >> 0x19 | uVar3 << 7;
      uVar7 = uVar10 >> 0x19 | uVar10 << 7;
      uVar10 = uVar4 >> 0x19 | uVar4 << 7;
    } while (iVar19 != 0);
    iVar19 = uVar16 + 0x61707865;
    auVar26[4] = (char)iVar19;
    auVar26._0_4_ = iVar19;
    auVar26[5] = (char)((uint)iVar19 >> 8);
    auVar26[6] = (char)((uint)iVar19 >> 0x10);
    auVar26[7] = (char)((uint)iVar19 >> 0x18);
    auVar26._8_4_ = iVar19;
    auVar26._12_4_ = iVar19;
    auVar26 = NEON_ushl(auVar26,ZEXT816(0xffffffe8fffffff0),4);
    local_7c = (ushort)(byte)((char)uVar12 + 0x6eU ^ 0xb2);
    local_80 = CONCAT13(auVar26[4],CONCAT12(auVar26[0],(short)iVar19)) ^ 0x3702b917;
                    /* try { // try from 0037fe90 to 0037fef7 has its CatchHandler @ 0037ff3c */
    uVar9 = (**(code **)(*param_1 + 0x108))(param_1,uVar8,&local_80,&DAT_0014c49d);
    FUN_001f3778(param_1,*(undefined8 *)(param_2 + 0x88),uVar9);
    cVar6 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar6 != '\0') {
      (**(code **)(*param_1 + 0x88))(param_1);
    }
    (**(code **)(*param_1 + 0xb8))(param_1,uVar8);
  }
  FUN_0081de8c(param_2 + 0x5c);
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

