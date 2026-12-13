// function: FUN_004d6998
// address: 0x4d6998
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d6998(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  char *pcVar28;
  byte *pbVar29;
  undefined1 auVar30 [16];
  uint local_84;
  byte local_80;
  ushort uStack_7f;
  byte local_7d;
  byte bStack_7c;
  byte bStack_7b;
  undefined1 uStack_7a;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  if ((DAT_00883443 & 3) == 0) {
    uVar18 = 0;
    uVar21 = 0;
    do {
      uVar8 = uVar21 >> 4;
      uVar20 = uVar18 & 0x1e;
      uVar23 = (int)uVar21 + 1;
      uVar21 = (ulong)uVar23;
      uVar18 = uVar18 + 2;
      (&DAT_00883438)[uVar8] =
           (&DAT_00883438)[uVar8] & (3 << (ulong)uVar20 ^ 0xffffffffU) | 2 << (ulong)uVar20;
    } while (uVar23 != 0x80);
    pcVar28 = " \t";
    do {
      iVar9 = FUN_0049b0e8(&local_84,pcVar28,&DAT_001504f8);
      pcVar28 = pcVar28 + iVar9;
      cVar1 = *pcVar28;
      uVar21 = (ulong)(local_84 >> 2) & 0x3ffffffc;
      *(uint *)((long)&DAT_00883438 + uVar21) =
           *(uint *)((long)&DAT_00883438 + uVar21) &
           (3 << (ulong)((local_84 & 0xf) << 1) ^ 0xffffffffU);
    } while (cVar1 != '\0');
    uVar19 = 0;
    uVar23 = 0x754a8186;
    uVar20 = 0xf4dac623;
    uVar22 = 0xc25665ba;
    uVar27 = 0x61707865;
    uVar17 = 0x79622d32;
    uVar24 = 0x7b03ee4a;
    uVar25 = 0xbbe22926;
    uVar26 = 0x4bee3988;
    uVar10 = 0x1238e50e;
    uVar16 = 0x3320646e;
    uVar18 = 0x93ad20e9;
    uStack_7a = 0;
    uVar12 = 0x10;
    uVar13 = 0x6b206574;
    uVar14 = 0xa4f68848;
    uVar15 = 0x4c903586;
    iVar9 = 10;
    do {
      uVar19 = uVar19 ^ uVar27 + uVar25;
      uVar15 = uVar15 ^ uVar16 + uVar26;
      uVar14 = uVar14 ^ uVar17 + uVar10;
      uVar3 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar12 = uVar12 ^ uVar13 + uVar18;
      uVar4 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar5 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar22 = uVar3 + uVar22;
      iVar9 = iVar9 + -1;
      uVar24 = uVar4 + uVar24;
      uVar23 = uVar5 + uVar23;
      uVar19 = uVar22 ^ uVar25;
      uVar20 = uVar12 + uVar20;
      uVar15 = uVar24 ^ uVar26;
      uVar14 = uVar23 ^ uVar10;
      uVar6 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar19 = uVar20 ^ uVar18;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar27 = uVar6 + uVar27 + uVar25;
      uVar16 = uVar15 + uVar16 + uVar26;
      uVar17 = uVar14 + uVar17 + uVar10;
      uVar13 = uVar19 + uVar13 + uVar18;
      uVar3 = uVar27 ^ uVar3;
      uVar4 = uVar16 ^ uVar4;
      uVar5 = uVar17 ^ uVar5;
      uVar26 = uVar3 >> 0x18 | uVar3 << 8;
      uVar12 = uVar13 ^ uVar12;
      uVar10 = uVar4 >> 0x18 | uVar4 << 8;
      uVar25 = uVar5 >> 0x18 | uVar5 << 8;
      uVar18 = uVar12 >> 0x18 | uVar12 << 8;
      uVar22 = uVar26 + uVar22;
      uVar24 = uVar10 + uVar24;
      uVar23 = uVar25 + uVar23;
      uVar6 = uVar22 ^ uVar6;
      uVar20 = uVar18 + uVar20;
      uVar15 = uVar24 ^ uVar15;
      uVar14 = uVar23 ^ uVar14;
      uVar19 = uVar20 ^ uVar19;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar14 = uVar14 >> 0x19 | uVar14 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar12 = uVar6 >> 0x19 | uVar6 << 7;
      uVar27 = uVar15 + uVar27;
      uVar16 = uVar14 + uVar16;
      uVar17 = uVar19 + uVar17;
      uVar13 = uVar13 + uVar12;
      uVar18 = uVar18 ^ uVar27;
      uVar26 = uVar16 ^ uVar26;
      uVar10 = uVar17 ^ uVar10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar25 = uVar13 ^ uVar25;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar23 = uVar18 + uVar23;
      uVar20 = uVar26 + uVar20;
      uVar22 = uVar10 + uVar22;
      uVar15 = uVar23 ^ uVar15;
      uVar14 = uVar20 ^ uVar14;
      uVar19 = uVar22 ^ uVar19;
      uVar24 = uVar25 + uVar24;
      uVar3 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar4 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar12 = uVar24 ^ uVar12;
      uVar5 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar6 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar27 = uVar3 + uVar27;
      uVar16 = uVar4 + uVar16;
      uVar17 = uVar5 + uVar17;
      uVar13 = uVar6 + uVar13;
      uVar18 = uVar27 ^ uVar18;
      uVar26 = uVar16 ^ uVar26;
      uVar10 = uVar17 ^ uVar10;
      uVar12 = uVar18 >> 0x18 | uVar18 << 8;
      uVar25 = uVar13 ^ uVar25;
      uVar19 = uVar26 >> 0x18 | uVar26 << 8;
      uVar15 = uVar10 >> 0x18 | uVar10 << 8;
      uVar14 = uVar25 >> 0x18 | uVar25 << 8;
      uVar23 = uVar12 + uVar23;
      uVar20 = uVar19 + uVar20;
      uVar22 = uVar15 + uVar22;
      uVar3 = uVar23 ^ uVar3;
      uVar4 = uVar20 ^ uVar4;
      uVar5 = uVar22 ^ uVar5;
      uVar24 = uVar14 + uVar24;
      uVar26 = uVar3 >> 0x19 | uVar3 << 7;
      uVar6 = uVar24 ^ uVar6;
      uVar10 = uVar4 >> 0x19 | uVar4 << 7;
      uVar18 = uVar5 >> 0x19 | uVar5 << 7;
      uVar25 = uVar6 >> 0x19 | uVar6 << 7;
    } while (iVar9 != 0);
    iVar9 = uVar27 + 0x61707865;
    auVar30[4] = (byte)iVar9;
    auVar30._0_4_ = iVar9;
    auVar30[5] = (char)((uint)iVar9 >> 8);
    auVar30[6] = (char)((uint)iVar9 >> 0x10);
    auVar30[7] = (char)((uint)iVar9 >> 0x18);
    auVar30._8_4_ = iVar9;
    auVar30._12_4_ = iVar9;
    auVar30 = NEON_ushl(auVar30,ZEXT816(0xffffffe8fffffff0),4);
    bStack_7c = (byte)(uVar16 + 0x3320646e) ^ 2;
    bStack_7b = (byte)(uVar16 + 0x3320646e >> 8) ^ 0x37;
    local_80 = (byte)iVar9 ^ 0x25;
    uStack_7f = (ushort)(CONCAT12(auVar30[0],(short)iVar9) >> 8) ^ 0xdb0b;
    local_7d = auVar30[4] ^ 0xdb;
    lVar11 = __strlen_chk(&local_80,7);
    if (local_80 != 0) {
      pbVar29 = &local_80;
      do {
        iVar9 = FUN_0049b0e8(&local_84,pbVar29,&local_80 + lVar11);
        pbVar29 = pbVar29 + iVar9;
        uVar18 = (local_84 & 0xf) << 1;
        uVar21 = (ulong)(local_84 >> 2) & 0x3ffffffc;
        bVar2 = *pbVar29;
        *(uint *)((long)&DAT_00883438 + uVar21) =
             *(uint *)((long)&DAT_00883438 + uVar21) & (3 << (ulong)uVar18 ^ 0xffffffffU) |
             1 << (ulong)uVar18;
      } while (bVar2 != 0);
    }
    DAT_00883408 = DAT_00883408 & 0xc0000000 | 0x2aaaaa94;
  }
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

