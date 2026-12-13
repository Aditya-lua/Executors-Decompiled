// function: FUN_003f6eb8
// address: 0x3f6eb8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f6eb8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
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
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  long local_a0 [2];
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  lVar9 = FUN_0049af20();
  uVar10 = 0;
  if (lVar9 != 0) {
    if (DAT_008820c8 == 0) {
      local_a0[0] = 0;
      iVar7 = FUN_00513b58(lVar9,&LAB_003f7e00,local_a0);
      if (iVar7 == 0) {
        if (local_a0[0] != 0) {
          DAT_008820c8 = local_a0[0];
          uVar19 = 0;
          uVar18 = 0;
          local_80 = 0;
          uVar21 = 0xbbe22926;
          uVar11 = 0x93ad20e9;
          uVar12 = 0xc25665ba;
          uVar22 = 0x4bee3988;
          uVar8 = 0x1238e50e;
          uVar20 = 0x7b03ee4a;
          uVar14 = 0x754a8186;
          uVar15 = 0x8e906957;
          uVar13 = 0xf4dac623;
          uVar16 = 0x13246f3b;
          iVar7 = 10;
          uVar25 = 0x61707865;
          uVar24 = 0x3320646e;
          uVar23 = 0x79622d32;
          uVar17 = 0x6b206574;
          do {
            uVar19 = uVar19 ^ uVar25 + uVar21;
            uVar16 = uVar16 ^ uVar24 + uVar22;
            uVar15 = uVar15 ^ uVar23 + uVar8;
            uVar2 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar18 = uVar18 ^ uVar17 + uVar11;
            uVar3 = uVar16 >> 0x10 | uVar16 << 0x10;
            uVar4 = uVar15 >> 0x10 | uVar15 << 0x10;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar12 = uVar2 + uVar12;
            iVar7 = iVar7 + -1;
            uVar20 = uVar3 + uVar20;
            uVar14 = uVar4 + uVar14;
            uVar19 = uVar12 ^ uVar21;
            uVar16 = uVar20 ^ uVar22;
            uVar13 = uVar18 + uVar13;
            uVar15 = uVar14 ^ uVar8;
            uVar5 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
            uVar19 = uVar13 ^ uVar11;
            uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar24 = uVar16 + uVar24 + uVar22;
            uVar25 = uVar5 + uVar25 + uVar21;
            uVar23 = uVar15 + uVar23 + uVar8;
            uVar17 = uVar19 + uVar17 + uVar11;
            uVar3 = uVar24 ^ uVar3;
            uVar2 = uVar25 ^ uVar2;
            uVar4 = uVar23 ^ uVar4;
            uVar18 = uVar17 ^ uVar18;
            uVar8 = uVar3 >> 0x18 | uVar3 << 8;
            uVar22 = uVar2 >> 0x18 | uVar2 << 8;
            uVar11 = uVar4 >> 0x18 | uVar4 << 8;
            uVar18 = uVar18 >> 0x18 | uVar18 << 8;
            uVar20 = uVar8 + uVar20;
            uVar12 = uVar22 + uVar12;
            uVar14 = uVar11 + uVar14;
            uVar16 = uVar20 ^ uVar16;
            uVar13 = uVar18 + uVar13;
            uVar5 = uVar12 ^ uVar5;
            uVar15 = uVar14 ^ uVar15;
            uVar16 = uVar16 >> 0x19 | uVar16 << 7;
            uVar19 = uVar13 ^ uVar19;
            uVar15 = uVar15 >> 0x19 | uVar15 << 7;
            uVar21 = uVar5 >> 0x19 | uVar5 << 7;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar25 = uVar16 + uVar25;
            uVar24 = uVar15 + uVar24;
            uVar23 = uVar19 + uVar23;
            uVar17 = uVar17 + uVar21;
            uVar18 = uVar18 ^ uVar25;
            uVar22 = uVar24 ^ uVar22;
            uVar8 = uVar23 ^ uVar8;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar11 = uVar17 ^ uVar11;
            uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
            uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
            uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
            uVar14 = uVar18 + uVar14;
            uVar13 = uVar22 + uVar13;
            uVar12 = uVar8 + uVar12;
            uVar16 = uVar14 ^ uVar16;
            uVar20 = uVar11 + uVar20;
            uVar15 = uVar13 ^ uVar15;
            uVar19 = uVar12 ^ uVar19;
            uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
            uVar21 = uVar20 ^ uVar21;
            uVar2 = uVar15 >> 0x14 | uVar15 << 0xc;
            uVar4 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar25 = uVar3 + uVar25;
            uVar24 = uVar2 + uVar24;
            uVar23 = uVar4 + uVar23;
            uVar18 = uVar25 ^ uVar18;
            uVar17 = uVar21 + uVar17;
            uVar22 = uVar24 ^ uVar22;
            uVar8 = uVar23 ^ uVar8;
            uVar18 = uVar18 >> 0x18 | uVar18 << 8;
            uVar11 = uVar17 ^ uVar11;
            uVar19 = uVar22 >> 0x18 | uVar22 << 8;
            uVar16 = uVar8 >> 0x18 | uVar8 << 8;
            uVar15 = uVar11 >> 0x18 | uVar11 << 8;
            uVar14 = uVar18 + uVar14;
            uVar13 = uVar19 + uVar13;
            uVar12 = uVar16 + uVar12;
            uVar3 = uVar14 ^ uVar3;
            uVar20 = uVar15 + uVar20;
            uVar2 = uVar13 ^ uVar2;
            uVar4 = uVar12 ^ uVar4;
            uVar22 = uVar3 >> 0x19 | uVar3 << 7;
            uVar21 = uVar20 ^ uVar21;
            uVar8 = uVar2 >> 0x19 | uVar2 << 7;
            uVar11 = uVar4 >> 0x19 | uVar4 << 7;
            uVar21 = uVar21 >> 0x19 | uVar21 << 7;
          } while (iVar7 != 0);
          iVar7 = uVar24 + 0x3320646e;
          iVar1 = uVar17 + 0x6b206574;
          local_90 = CONCAT17((char)((uint)iVar7 >> 0x18),
                              CONCAT16((char)((uint)iVar7 >> 0x10),
                                       CONCAT15((char)((uint)iVar7 >> 8),
                                                CONCAT14((char)iVar7,uVar25 + 0x61707865)))) ^
                     0xb71f104f22eac685;
          uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),
                                                 CONCAT14((char)iVar1,uVar23 + 0x79622d32)))) ^
                      0xd4340450e4f67fc;
          __android_log_print(4,&local_90,"native observer installed entry=%p rva=0x44f9423",lVar9);
          uVar10 = 1;
          goto LAB_003f729c;
        }
        FUN_00516830(lVar9);
      }
    }
    uVar10 = 0;
  }
LAB_003f729c:
  if (*(long *)(lVar6 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10);
  }
  return;
}

