// function: FUN_00506db0
// address: 0x506db0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00506db0(undefined8 param_1,int *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  undefined1 auVar28 [16];
  uint local_90;
  ushort local_8c;
  ulong local_80;
  ushort local_78;
  long local_70;
  
  lVar7 = DAT_008833b0;
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  if (*param_2 != 0) {
    piVar27 = *(int **)(param_2 + 2);
    piVar26 = piVar27 + (long)*param_2 * 6;
    do {
      iVar16 = *piVar27;
      if (iVar16 == 1) {
        if ((*(byte *)(lVar7 + 0x28a4) >> 6 & 1) != 0) {
          uVar18 = 0;
          uVar17 = 0x3a;
          uVar19 = 0xd0a974af;
          uVar20 = 0xcf864e3a;
          iVar16 = 10;
          uVar14 = 0x61707865;
          uVar13 = 0x3320646e;
          uVar22 = 0x79622d32;
          uVar10 = 0x6b206574;
          uVar25 = 0xbbe22926;
          uVar11 = 0x7b03ee4a;
          uVar21 = 0xc25665ba;
          uVar9 = 0x1238e50e;
          uVar12 = 0x93ad20e9;
          uVar23 = 0x4bee3988;
          uVar24 = 0x754a8186;
          uVar8 = 0xf4dac623;
          do {
            uVar18 = uVar18 ^ uVar14 + uVar25;
            uVar20 = uVar20 ^ uVar13 + uVar23;
            uVar19 = uVar19 ^ uVar22 + uVar9;
            uVar2 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar17 = uVar17 ^ uVar10 + uVar12;
            uVar3 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar4 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            uVar21 = uVar2 + uVar21;
            iVar16 = iVar16 + -1;
            uVar11 = uVar3 + uVar11;
            uVar24 = uVar4 + uVar24;
            uVar18 = uVar21 ^ uVar25;
            uVar20 = uVar11 ^ uVar23;
            uVar19 = uVar24 ^ uVar9;
            uVar8 = uVar17 + uVar8;
            uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar18 = uVar8 ^ uVar12;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar14 = uVar5 + uVar14 + uVar25;
            uVar13 = uVar20 + uVar13 + uVar23;
            uVar22 = uVar19 + uVar22 + uVar9;
            uVar10 = uVar18 + uVar10 + uVar12;
            uVar2 = uVar14 ^ uVar2;
            uVar3 = uVar13 ^ uVar3;
            uVar4 = uVar22 ^ uVar4;
            uVar9 = uVar2 >> 0x18 | uVar2 << 8;
            uVar17 = uVar10 ^ uVar17;
            uVar23 = uVar3 >> 0x18 | uVar3 << 8;
            uVar12 = uVar4 >> 0x18 | uVar4 << 8;
            uVar17 = uVar17 >> 0x18 | uVar17 << 8;
            uVar21 = uVar9 + uVar21;
            uVar11 = uVar23 + uVar11;
            uVar24 = uVar12 + uVar24;
            uVar5 = uVar21 ^ uVar5;
            uVar20 = uVar11 ^ uVar20;
            uVar19 = uVar24 ^ uVar19;
            uVar8 = uVar17 + uVar8;
            uVar20 = uVar20 >> 0x19 | uVar20 << 7;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar18 = uVar8 ^ uVar18;
            uVar25 = uVar5 >> 0x19 | uVar5 << 7;
            uVar18 = uVar18 >> 0x19 | uVar18 << 7;
            uVar14 = uVar20 + uVar14;
            uVar13 = uVar19 + uVar13;
            uVar22 = uVar18 + uVar22;
            uVar10 = uVar10 + uVar25;
            uVar17 = uVar17 ^ uVar14;
            uVar9 = uVar13 ^ uVar9;
            uVar23 = uVar22 ^ uVar23;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            uVar12 = uVar10 ^ uVar12;
            uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
            uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
            uVar24 = uVar17 + uVar24;
            uVar8 = uVar9 + uVar8;
            uVar21 = uVar23 + uVar21;
            uVar20 = uVar24 ^ uVar20;
            uVar19 = uVar8 ^ uVar19;
            uVar11 = uVar12 + uVar11;
            uVar18 = uVar21 ^ uVar18;
            uVar2 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar3 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar25 = uVar11 ^ uVar25;
            uVar4 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar14 = uVar2 + uVar14;
            uVar13 = uVar3 + uVar13;
            uVar22 = uVar4 + uVar22;
            uVar10 = uVar25 + uVar10;
            uVar17 = uVar14 ^ uVar17;
            uVar9 = uVar13 ^ uVar9;
            uVar23 = uVar22 ^ uVar23;
            uVar17 = uVar17 >> 0x18 | uVar17 << 8;
            uVar12 = uVar10 ^ uVar12;
            uVar18 = uVar9 >> 0x18 | uVar9 << 8;
            uVar20 = uVar23 >> 0x18 | uVar23 << 8;
            uVar19 = uVar12 >> 0x18 | uVar12 << 8;
            uVar24 = uVar17 + uVar24;
            uVar8 = uVar18 + uVar8;
            uVar21 = uVar20 + uVar21;
            uVar2 = uVar24 ^ uVar2;
            uVar3 = uVar8 ^ uVar3;
            uVar11 = uVar19 + uVar11;
            uVar4 = uVar21 ^ uVar4;
            uVar9 = uVar3 >> 0x19 | uVar3 << 7;
            uVar25 = uVar11 ^ uVar25;
            uVar23 = uVar2 >> 0x19 | uVar2 << 7;
            uVar12 = uVar4 >> 0x19 | uVar4 << 7;
            uVar25 = uVar25 >> 0x19 | uVar25 << 7;
          } while (iVar16 != 0);
          iVar16 = uVar13 + 0x3320646e;
          local_78 = (ushort)(byte)((char)uVar22 + 0x32U ^ 0xf7);
          uVar20 = 0;
          uVar9 = 0x3b;
          uVar17 = 0x2ffe0495;
          uVar19 = 0xf3b6f82f;
          iVar15 = 10;
          uVar13 = 0x61707865;
          uVar22 = 0x3320646e;
          uVar10 = 0x79622d32;
          uVar18 = 0x6b206574;
          local_80 = CONCAT17((char)((uint)iVar16 >> 0x18),
                              CONCAT16((char)((uint)iVar16 >> 0x10),
                                       CONCAT15((char)((uint)iVar16 >> 8),
                                                CONCAT14((char)iVar16,uVar14 + 0x61707865)))) ^
                     0xe6b600c92a9a40f9;
          uVar25 = 0xbbe22926;
          uVar11 = 0x7b03ee4a;
          uVar23 = 0x4bee3988;
          uVar21 = 0xc25665ba;
          uVar14 = 0x1238e50e;
          uVar24 = 0x754a8186;
          uVar8 = 0xf4dac623;
          uVar12 = 0x93ad20e9;
          do {
            uVar20 = uVar20 ^ uVar13 + uVar25;
            uVar19 = uVar19 ^ uVar22 + uVar23;
            uVar17 = uVar17 ^ uVar10 + uVar14;
            uVar2 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar9 = uVar9 ^ uVar18 + uVar12;
            uVar3 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar4 = uVar17 >> 0x10 | uVar17 << 0x10;
            uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
            uVar21 = uVar2 + uVar21;
            iVar15 = iVar15 + -1;
            uVar11 = uVar3 + uVar11;
            uVar24 = uVar4 + uVar24;
            uVar20 = uVar21 ^ uVar25;
            uVar19 = uVar11 ^ uVar23;
            uVar17 = uVar24 ^ uVar14;
            uVar8 = uVar9 + uVar8;
            uVar5 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar20 = uVar8 ^ uVar12;
            uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
            uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar13 = uVar5 + uVar13 + uVar25;
            uVar22 = uVar19 + uVar22 + uVar23;
            uVar10 = uVar17 + uVar10 + uVar14;
            uVar18 = uVar20 + uVar18 + uVar12;
            uVar2 = uVar13 ^ uVar2;
            uVar3 = uVar22 ^ uVar3;
            uVar4 = uVar10 ^ uVar4;
            uVar23 = uVar2 >> 0x18 | uVar2 << 8;
            uVar9 = uVar18 ^ uVar9;
            uVar12 = uVar3 >> 0x18 | uVar3 << 8;
            uVar25 = uVar4 >> 0x18 | uVar4 << 8;
            uVar14 = uVar9 >> 0x18 | uVar9 << 8;
            uVar21 = uVar23 + uVar21;
            uVar11 = uVar12 + uVar11;
            uVar24 = uVar25 + uVar24;
            uVar5 = uVar21 ^ uVar5;
            uVar19 = uVar11 ^ uVar19;
            uVar17 = uVar24 ^ uVar17;
            uVar8 = uVar14 + uVar8;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar17 = uVar17 >> 0x19 | uVar17 << 7;
            uVar20 = uVar8 ^ uVar20;
            uVar9 = uVar5 >> 0x19 | uVar5 << 7;
            uVar20 = uVar20 >> 0x19 | uVar20 << 7;
            uVar13 = uVar19 + uVar13;
            uVar22 = uVar17 + uVar22;
            uVar10 = uVar20 + uVar10;
            uVar18 = uVar18 + uVar9;
            uVar14 = uVar14 ^ uVar13;
            uVar23 = uVar22 ^ uVar23;
            uVar12 = uVar10 ^ uVar12;
            uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
            uVar25 = uVar18 ^ uVar25;
            uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
            uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
            uVar24 = uVar14 + uVar24;
            uVar8 = uVar23 + uVar8;
            uVar21 = uVar12 + uVar21;
            uVar19 = uVar24 ^ uVar19;
            uVar17 = uVar8 ^ uVar17;
            uVar11 = uVar25 + uVar11;
            uVar20 = uVar21 ^ uVar20;
            uVar2 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar3 = uVar17 >> 0x14 | uVar17 << 0xc;
            uVar9 = uVar11 ^ uVar9;
            uVar4 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar5 = uVar9 >> 0x14 | uVar9 << 0xc;
            uVar13 = uVar2 + uVar13;
            uVar22 = uVar3 + uVar22;
            uVar10 = uVar4 + uVar10;
            uVar18 = uVar5 + uVar18;
            uVar14 = uVar13 ^ uVar14;
            uVar23 = uVar22 ^ uVar23;
            uVar12 = uVar10 ^ uVar12;
            uVar9 = uVar14 >> 0x18 | uVar14 << 8;
            uVar25 = uVar18 ^ uVar25;
            uVar20 = uVar23 >> 0x18 | uVar23 << 8;
            uVar19 = uVar12 >> 0x18 | uVar12 << 8;
            uVar17 = uVar25 >> 0x18 | uVar25 << 8;
            uVar24 = uVar9 + uVar24;
            uVar8 = uVar20 + uVar8;
            uVar21 = uVar19 + uVar21;
            uVar2 = uVar24 ^ uVar2;
            uVar3 = uVar8 ^ uVar3;
            uVar11 = uVar17 + uVar11;
            uVar4 = uVar21 ^ uVar4;
            uVar14 = uVar3 >> 0x19 | uVar3 << 7;
            uVar5 = uVar11 ^ uVar5;
            uVar23 = uVar2 >> 0x19 | uVar2 << 7;
            uVar12 = uVar4 >> 0x19 | uVar4 << 7;
            uVar25 = uVar5 >> 0x19 | uVar5 << 7;
          } while (iVar15 != 0);
          iVar16 = uVar13 + 0x61707865;
          auVar28[4] = (char)iVar16;
          auVar28._0_4_ = iVar16;
          auVar28[5] = (char)((uint)iVar16 >> 8);
          auVar28[6] = (char)((uint)iVar16 >> 0x10);
          auVar28[7] = (char)((uint)iVar16 >> 0x18);
          auVar28._8_4_ = iVar16;
          auVar28._12_4_ = iVar16;
          auVar28 = NEON_ushl(auVar28,ZEXT816(0xffffffe8fffffff0),4);
          local_8c = (ushort)(byte)((char)uVar22 + 0x6eU ^ 0x43);
          puVar1 = &local_80;
          if ((char)piVar27[1] == '\0') {
            puVar1 = (ulong *)&local_90;
          }
          local_90 = CONCAT13(auVar28[4],CONCAT12(auVar28[0],(short)iVar16)) ^ 0x46bc201;
          FUN_0049b298("[selection] %s: Request: SetAll %d (= %s)\n",param_1,(char)piVar27[1],puVar1
                      );
          iVar16 = *piVar27;
          goto LAB_00507fb4;
        }
      }
      else {
LAB_00507fb4:
        if ((iVar16 == 2) && ((*(byte *)(lVar7 + 0x28a4) >> 6 & 1) != 0)) {
          FUN_0049b298("[selection] %s: Request: SetRange %lld..%lld (0x%llX..0x%llX) = %d (dir %d)\n"
                       ,param_1,*(undefined8 *)(piVar27 + 2),*(undefined8 *)(piVar27 + 4),
                       *(undefined8 *)(piVar27 + 2),*(undefined8 *)(piVar27 + 4),(char)piVar27[1],
                       (long)*(char *)((long)piVar27 + 5));
        }
      }
      piVar27 = piVar27 + 6;
    } while (piVar27 != piVar26);
  }
  if (*(long *)(lVar6 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

