// function: FUN_003e00f0
// address: 0x3e00f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003e00f0(undefined8 param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  ulong *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  ulong extraout_x8;
  long extraout_x9;
  long lVar17;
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
  ulong local_70;
  long local_68;
  
  lVar17 = tpidr_el0;
  local_68 = *(long *)(lVar17 + 0x28);
  uVar18 = 0xbbe22926;
  uVar19 = 0x4bee3988;
  uVar20 = 0x1238e50e;
  uVar22 = 0x93ad20e9;
  uVar21 = 0xc25665ba;
  uVar23 = 0x7b03ee4a;
  uVar15 = 0;
  uVar11 = 0x754a8186;
  uVar9 = 0xf4dac623;
  uVar12 = 0x156;
  uVar13 = 0x6b206574;
  uVar14 = 0xd5dfd5d;
  uVar26 = 0x79622d32;
  uVar25 = 0xbe3b2312;
  iVar7 = 10;
  uVar27 = 0x61707865;
  uVar24 = 0x3320646e;
  do {
    uVar15 = uVar15 ^ uVar27 + uVar18;
    uVar25 = uVar25 ^ uVar24 + uVar19;
    uVar14 = uVar14 ^ uVar26 + uVar20;
    uVar2 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar12 = uVar12 ^ uVar13 + uVar22;
    uVar3 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar4 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar21 = uVar2 + uVar21;
    iVar7 = iVar7 + -1;
    uVar23 = uVar3 + uVar23;
    uVar11 = uVar4 + uVar11;
    uVar15 = uVar21 ^ uVar18;
    uVar25 = uVar23 ^ uVar19;
    uVar14 = uVar11 ^ uVar20;
    uVar9 = uVar12 + uVar9;
    uVar5 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar15 = uVar9 ^ uVar22;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar27 = uVar5 + uVar27 + uVar18;
    uVar24 = uVar25 + uVar24 + uVar19;
    uVar26 = uVar14 + uVar26 + uVar20;
    uVar13 = uVar15 + uVar13 + uVar22;
    uVar2 = uVar27 ^ uVar2;
    uVar3 = uVar24 ^ uVar3;
    uVar4 = uVar26 ^ uVar4;
    uVar22 = uVar2 >> 0x18 | uVar2 << 8;
    uVar12 = uVar13 ^ uVar12;
    uVar20 = uVar3 >> 0x18 | uVar3 << 8;
    uVar18 = uVar4 >> 0x18 | uVar4 << 8;
    uVar19 = uVar12 >> 0x18 | uVar12 << 8;
    uVar21 = uVar22 + uVar21;
    uVar23 = uVar20 + uVar23;
    uVar11 = uVar18 + uVar11;
    uVar5 = uVar21 ^ uVar5;
    uVar25 = uVar23 ^ uVar25;
    uVar14 = uVar11 ^ uVar14;
    uVar9 = uVar19 + uVar9;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar15 = uVar9 ^ uVar15;
    uVar12 = uVar5 >> 0x19 | uVar5 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar27 = uVar25 + uVar27;
    uVar24 = uVar14 + uVar24;
    uVar26 = uVar15 + uVar26;
    uVar13 = uVar13 + uVar12;
    uVar19 = uVar19 ^ uVar27;
    uVar22 = uVar24 ^ uVar22;
    uVar20 = uVar26 ^ uVar20;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar18 = uVar13 ^ uVar18;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar11 = uVar19 + uVar11;
    uVar9 = uVar22 + uVar9;
    uVar21 = uVar20 + uVar21;
    uVar25 = uVar11 ^ uVar25;
    uVar23 = uVar18 + uVar23;
    uVar14 = uVar9 ^ uVar14;
    uVar15 = uVar21 ^ uVar15;
    uVar2 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar12 = uVar23 ^ uVar12;
    uVar3 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar5 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar27 = uVar2 + uVar27;
    uVar24 = uVar3 + uVar24;
    uVar26 = uVar4 + uVar26;
    uVar13 = uVar5 + uVar13;
    uVar19 = uVar27 ^ uVar19;
    uVar22 = uVar24 ^ uVar22;
    uVar20 = uVar26 ^ uVar20;
    uVar12 = uVar19 >> 0x18 | uVar19 << 8;
    uVar18 = uVar13 ^ uVar18;
    uVar15 = uVar22 >> 0x18 | uVar22 << 8;
    uVar25 = uVar20 >> 0x18 | uVar20 << 8;
    uVar14 = uVar18 >> 0x18 | uVar18 << 8;
    uVar11 = uVar12 + uVar11;
    uVar9 = uVar15 + uVar9;
    uVar21 = uVar25 + uVar21;
    uVar2 = uVar11 ^ uVar2;
    uVar23 = uVar14 + uVar23;
    uVar3 = uVar9 ^ uVar3;
    uVar4 = uVar21 ^ uVar4;
    uVar19 = uVar2 >> 0x19 | uVar2 << 7;
    uVar5 = uVar23 ^ uVar5;
    uVar20 = uVar3 >> 0x19 | uVar3 << 7;
    uVar22 = uVar4 >> 0x19 | uVar4 << 7;
    uVar18 = uVar5 >> 0x19 | uVar5 << 7;
  } while (iVar7 != 0);
  iVar7 = uVar27 + 0x61707865;
  auVar28[4] = (char)iVar7;
  auVar28._0_4_ = iVar7;
  auVar28[5] = (char)((uint)iVar7 >> 8);
  auVar28[6] = (char)((uint)iVar7 >> 0x10);
  auVar28[7] = (char)((uint)iVar7 >> 0x18);
  auVar28._8_4_ = iVar7;
  auVar28._12_4_ = iVar7;
  auVar28 = NEON_ushl(auVar28,ZEXT816(0xffffffe8fffffff0),4);
  bVar1 = *(byte *)(param_2 + 0x50);
  uVar16 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar16 = *(ulong *)(param_2 + 0x58);
  }
  local_70 = (ulong)(CONCAT34((int3)uVar24 + 0x20646e,
                              CONCAT13(auVar28[4],CONCAT12(auVar28[0],(short)iVar7))) ^ 0xd100000000
                    ) ^ 0x9794003be0a17f;
  if (uVar16 == 0) {
    uVar19 = *(uint *)(param_2 + 4);
    uVar16 = (ulong)uVar19;
    if (uVar19 == 0) {
      uVar8 = 0;
      puVar10 = &local_70;
      goto LAB_003e0d90;
    }
    if ((int)uVar19 < 400) {
      if (*(long *)(lVar17 + 0x28) == local_68) {
        return;
      }
      goto LAB_003e0de8;
    }
  }
  else {
    uVar8 = *(undefined4 *)(param_2 + 4);
    puVar10 = (ulong *)(param_2 + 0x51);
    if ((bVar1 & 1) != 0) {
      puVar10 = *(ulong **)(param_2 + 0x60);
    }
LAB_003e0d90:
    if (*(long *)(lVar17 + 0x28) != local_68) goto LAB_003e0de8;
    param_1 = FUN_00416384(param_1,"HTTP Error %d - %s",uVar8,puVar10);
    uVar16 = extraout_x8;
    lVar17 = extraout_x9;
  }
  uVar6 = FUN_003e23d8(uVar16 & 0xffffffff);
  if (*(long *)(lVar17 + 0x28) == local_68) {
    FUN_00416384(param_1,"HTTP Error %d - %s",uVar16 & 0xffffffff,uVar6);
  }
LAB_003e0de8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

