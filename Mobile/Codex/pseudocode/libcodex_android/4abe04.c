// function: FUN_004abe04
// address: 0x4abe04
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004abe04(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  undefined1 auVar28 [16];
  uint uStack_70;
  byte bStack_6c;
  byte bStack_6b;
  undefined1 uStack_6a;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar15 = 0xbbe22926;
  uVar14 = 0x4bee3988;
  uVar17 = 0x1238e50e;
  uVar19 = 0x93ad20e9;
  uVar21 = 0xc25665ba;
  uVar22 = 0x7b03ee4a;
  uVar13 = 0;
  uVar7 = 0x754a8186;
  uVar8 = 0xf4dac623;
  uStack_6a = 0;
  uVar9 = 0x88;
  uVar10 = 0x6b206574;
  uVar12 = 0xdafd59eb;
  uVar26 = 0x79622d32;
  uVar24 = 0xfe5024f8;
  iVar23 = 10;
  uVar27 = 0x61707865;
  uVar11 = 0x3320646e;
  do {
    uVar13 = uVar13 ^ uVar27 + uVar15;
    uVar24 = uVar24 ^ uVar11 + uVar14;
    uVar12 = uVar12 ^ uVar26 + uVar17;
    uVar1 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar9 = uVar9 ^ uVar10 + uVar19;
    uVar2 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar3 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
    uVar21 = uVar1 + uVar21;
    iVar23 = iVar23 + -1;
    uVar22 = uVar2 + uVar22;
    uVar7 = uVar3 + uVar7;
    uVar13 = uVar21 ^ uVar15;
    uVar24 = uVar22 ^ uVar14;
    uVar12 = uVar7 ^ uVar17;
    uVar8 = uVar9 + uVar8;
    uVar4 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar13 = uVar8 ^ uVar19;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar27 = uVar4 + uVar27 + uVar15;
    uVar11 = uVar24 + uVar11 + uVar14;
    uVar26 = uVar12 + uVar26 + uVar17;
    uVar10 = uVar13 + uVar10 + uVar19;
    uVar1 = uVar27 ^ uVar1;
    uVar2 = uVar11 ^ uVar2;
    uVar3 = uVar26 ^ uVar3;
    uVar17 = uVar1 >> 0x18 | uVar1 << 8;
    uVar9 = uVar10 ^ uVar9;
    uVar14 = uVar2 >> 0x18 | uVar2 << 8;
    uVar19 = uVar3 >> 0x18 | uVar3 << 8;
    uVar9 = uVar9 >> 0x18 | uVar9 << 8;
    uVar21 = uVar17 + uVar21;
    uVar22 = uVar14 + uVar22;
    uVar7 = uVar19 + uVar7;
    uVar4 = uVar21 ^ uVar4;
    uVar24 = uVar22 ^ uVar24;
    uVar12 = uVar7 ^ uVar12;
    uVar8 = uVar9 + uVar8;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar13 = uVar8 ^ uVar13;
    uVar15 = uVar4 >> 0x19 | uVar4 << 7;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar27 = uVar24 + uVar27;
    uVar11 = uVar12 + uVar11;
    uVar26 = uVar13 + uVar26;
    uVar10 = uVar10 + uVar15;
    uVar9 = uVar9 ^ uVar27;
    uVar17 = uVar11 ^ uVar17;
    uVar14 = uVar26 ^ uVar14;
    uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
    uVar19 = uVar10 ^ uVar19;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar7 = uVar9 + uVar7;
    uVar8 = uVar17 + uVar8;
    uVar21 = uVar14 + uVar21;
    uVar24 = uVar7 ^ uVar24;
    uVar12 = uVar8 ^ uVar12;
    uVar22 = uVar19 + uVar22;
    uVar13 = uVar21 ^ uVar13;
    uVar1 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar2 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar15 = uVar22 ^ uVar15;
    uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar27 = uVar1 + uVar27;
    uVar11 = uVar2 + uVar11;
    uVar26 = uVar3 + uVar26;
    uVar10 = uVar15 + uVar10;
    uVar9 = uVar27 ^ uVar9;
    uVar17 = uVar11 ^ uVar17;
    uVar14 = uVar26 ^ uVar14;
    uVar9 = uVar9 >> 0x18 | uVar9 << 8;
    uVar19 = uVar10 ^ uVar19;
    uVar13 = uVar17 >> 0x18 | uVar17 << 8;
    uVar24 = uVar14 >> 0x18 | uVar14 << 8;
    uVar12 = uVar19 >> 0x18 | uVar19 << 8;
    uVar7 = uVar9 + uVar7;
    uVar8 = uVar13 + uVar8;
    uVar21 = uVar24 + uVar21;
    uVar1 = uVar7 ^ uVar1;
    uVar2 = uVar8 ^ uVar2;
    uVar22 = uVar12 + uVar22;
    uVar3 = uVar21 ^ uVar3;
    uVar17 = uVar2 >> 0x19 | uVar2 << 7;
    uVar15 = uVar22 ^ uVar15;
    uVar14 = uVar1 >> 0x19 | uVar1 << 7;
    uVar19 = uVar3 >> 0x19 | uVar3 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
  } while (iVar23 != 0);
  iVar23 = uVar27 + 0x61707865;
  auVar28[4] = (char)iVar23;
  auVar28._0_4_ = iVar23;
  auVar28[5] = (char)((uint)iVar23 >> 8);
  auVar28[6] = (char)((uint)iVar23 >> 0x10);
  auVar28[7] = (char)((uint)iVar23 >> 0x18);
  auVar28._8_4_ = iVar23;
  auVar28._12_4_ = iVar23;
  auVar28 = NEON_ushl(auVar28,ZEXT816(0xffffffe8fffffff0),4);
  bStack_6c = (byte)(uVar11 + 0x646e) ^ 0x53;
  bStack_6b = (byte)(uVar11 + 0x646e >> 8) ^ 0xdf;
  uVar7 = *(uint *)(DAT_008833b0 + 0x1fd8);
  uStack_70 = CONCAT13(auVar28[4],CONCAT12(auVar28[0],(short)iVar23)) ^ 0x2fc53090;
  if (uVar7 != 0) {
    uVar25 = 0;
    if ((param_1 == 0) || ((int)uVar7 < 1)) {
LAB_004acb2c:
      if ((int)uVar25 < (int)uVar7) {
        if ((*(byte *)(DAT_008833b0 + 0x28a4) >> 3 & 1) != 0) {
          if (param_1 == 0) {
            puVar6 = &uStack_70;
          }
          else {
            puVar6 = *(uint **)(param_1 + 8);
          }
          FUN_0049b298("[popup] ClosePopupsOverWindow(\"%s\")\n",puVar6);
        }
        FUN_004c74bc(uVar25 & 0xffffffff,param_2 & 1);
      }
    }
    else {
      uVar25 = 0;
      do {
        if (*(long *)(*(long *)(DAT_008833b0 + 0x1fe0) + uVar25 * 0x38 + 8) != 0) {
          uVar16 = uVar25;
          do {
            lVar18 = *(long *)(*(long *)(DAT_008833b0 + 0x1fe0) + uVar16 * 0x38 + 8);
            if (lVar18 != 0) {
              if (*(long *)(param_1 + 0x3c0) == lVar18) break;
              lVar20 = param_1;
              do {
                if (lVar20 == lVar18) goto LAB_004acad0;
                lVar20 = *(long *)(lVar20 + 0x3b8);
              } while (lVar20 != 0);
            }
            uVar16 = uVar16 + 1;
            if (uVar7 == (uint)uVar16) goto LAB_004acb2c;
          } while( true );
        }
LAB_004acad0:
        uVar25 = uVar25 + 1;
      } while (uVar25 != uVar7);
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

