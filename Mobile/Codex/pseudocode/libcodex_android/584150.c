// function: FUN_00584150
// address: 0x584150
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00584150(long param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  int iVar9;
  uint uVar10;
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
  byte bVar21;
  long lVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  undefined1 auVar38 [16];
  uint local_90;
  ushort local_8c;
  uint local_80;
  undefined1 local_7c;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  if (param_1 == 0) {
LAB_00585198:
    lVar23 = 0;
LAB_0058519c:
    if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return lVar23;
  }
  uVar14 = 0xbbe22926;
  uVar36 = 0x93ad20e9;
  uVar12 = 0xc25665ba;
  uVar16 = 0x4bee3988;
  uVar18 = 0x1238e50e;
  uVar34 = 0x7b03ee4a;
  uVar35 = 0x754a8186;
  uVar33 = 0xf4dac623;
  do {
    if (*(int *)(param_1 + 8) != DAT_00880d08) {
      if (*(int *)(param_1 + 8) == DAT_00880d88) {
        lVar26 = *(long *)(param_1 + 0x20);
        if (lVar26 == 0) {
          lVar22 = 0;
          bVar21 = 0;
          bVar2 = *(byte *)(param_1 + 0x48);
        }
        else {
          if (*(int *)(lVar26 + 8) == DAT_00880d98) {
            lVar22 = *(long *)(lVar26 + 0x20);
            if (lVar22 != 0) {
              if (*(int *)(lVar22 + 8) != DAT_00880d68) {
                lVar22 = 0;
              }
              bVar21 = 1;
              bVar2 = *(byte *)(param_1 + 0x48);
              goto joined_r0x00584ee8;
            }
            bVar21 = 1;
            bVar2 = *(byte *)(param_1 + 0x48);
          }
          else {
            lVar26 = 0;
            bVar21 = 0;
            bVar2 = *(byte *)(param_1 + 0x48);
          }
          lVar22 = 0;
        }
joined_r0x00584ee8:
        if ((bVar2 & 1) != 0) goto LAB_00585198;
        bVar1 = (bool)(bVar21 ^ 1);
        if (*(long *)(param_1 + 0x40) != 3) {
          bVar1 = true;
        }
        if (bVar1) goto LAB_00585198;
        lVar23 = 0;
        if ((lVar22 == 0) || (*(char *)(lVar26 + 0x48) != '.')) goto LAB_0058519c;
        uVar25 = 0;
        uVar24 = 0;
        uVar27 = 0xfcae1ee6;
        uVar28 = 0x85aa00af;
        iVar9 = 10;
        uVar37 = 0x61707865;
        uVar20 = 0x3320646e;
        uVar19 = 0x79622d32;
        uVar13 = 0x6b206574;
        local_7c = 0;
        uVar32 = uVar14;
        uVar29 = uVar12;
        uVar30 = uVar16;
        uVar15 = uVar34;
        uVar11 = uVar18;
        uVar31 = uVar35;
        uVar17 = uVar36;
        uVar10 = uVar33;
        do {
          uVar25 = uVar25 ^ uVar37 + uVar32;
          uVar28 = uVar28 ^ uVar20 + uVar30;
          uVar27 = uVar27 ^ uVar19 + uVar11;
          uVar3 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar24 = uVar24 ^ uVar13 + uVar17;
          uVar4 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar5 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar29 = uVar3 + uVar29;
          iVar9 = iVar9 + -1;
          uVar15 = uVar4 + uVar15;
          uVar31 = uVar5 + uVar31;
          uVar25 = uVar29 ^ uVar32;
          uVar28 = uVar15 ^ uVar30;
          uVar27 = uVar31 ^ uVar11;
          uVar10 = uVar24 + uVar10;
          uVar6 = uVar25 >> 0x14 | uVar25 << 0xc;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar25 = uVar10 ^ uVar17;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
          uVar20 = uVar28 + uVar20 + uVar30;
          uVar37 = uVar6 + uVar37 + uVar32;
          uVar19 = uVar27 + uVar19 + uVar11;
          uVar13 = uVar25 + uVar13 + uVar17;
          uVar4 = uVar20 ^ uVar4;
          uVar5 = uVar19 ^ uVar5;
          uVar24 = uVar13 ^ uVar24;
          uVar11 = uVar4 >> 0x18 | uVar4 << 8;
          uVar3 = uVar37 ^ uVar3;
          uVar17 = uVar5 >> 0x18 | uVar5 << 8;
          uVar24 = uVar24 >> 0x18 | uVar24 << 8;
          uVar30 = uVar3 >> 0x18 | uVar3 << 8;
          uVar15 = uVar11 + uVar15;
          uVar31 = uVar17 + uVar31;
          uVar28 = uVar15 ^ uVar28;
          uVar10 = uVar24 + uVar10;
          uVar29 = uVar30 + uVar29;
          uVar27 = uVar31 ^ uVar27;
          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          uVar25 = uVar10 ^ uVar25;
          uVar6 = uVar29 ^ uVar6;
          uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          uVar25 = uVar25 >> 0x19 | uVar25 << 7;
          uVar32 = uVar6 >> 0x19 | uVar6 << 7;
          uVar37 = uVar28 + uVar37;
          uVar20 = uVar27 + uVar20;
          uVar24 = uVar24 ^ uVar37;
          uVar19 = uVar25 + uVar19;
          uVar13 = uVar13 + uVar32;
          uVar30 = uVar20 ^ uVar30;
          uVar11 = uVar19 ^ uVar11;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar17 = uVar13 ^ uVar17;
          uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
          uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
          uVar31 = uVar24 + uVar31;
          uVar10 = uVar30 + uVar10;
          uVar29 = uVar11 + uVar29;
          uVar28 = uVar31 ^ uVar28;
          uVar27 = uVar10 ^ uVar27;
          uVar25 = uVar29 ^ uVar25;
          uVar15 = uVar17 + uVar15;
          uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar32 = uVar15 ^ uVar32;
          uVar5 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar3 = uVar25 >> 0x14 | uVar25 << 0xc;
          uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
          uVar37 = uVar4 + uVar37;
          uVar20 = uVar5 + uVar20;
          uVar19 = uVar3 + uVar19;
          uVar13 = uVar32 + uVar13;
          uVar24 = uVar37 ^ uVar24;
          uVar30 = uVar20 ^ uVar30;
          uVar11 = uVar19 ^ uVar11;
          uVar24 = uVar24 >> 0x18 | uVar24 << 8;
          uVar17 = uVar13 ^ uVar17;
          uVar25 = uVar30 >> 0x18 | uVar30 << 8;
          uVar28 = uVar11 >> 0x18 | uVar11 << 8;
          uVar27 = uVar17 >> 0x18 | uVar17 << 8;
          uVar31 = uVar24 + uVar31;
          uVar10 = uVar25 + uVar10;
          uVar29 = uVar28 + uVar29;
          uVar4 = uVar31 ^ uVar4;
          uVar15 = uVar27 + uVar15;
          uVar5 = uVar10 ^ uVar5;
          uVar3 = uVar29 ^ uVar3;
          uVar30 = uVar4 >> 0x19 | uVar4 << 7;
          uVar32 = uVar15 ^ uVar32;
          uVar11 = uVar5 >> 0x19 | uVar5 << 7;
          uVar17 = uVar3 >> 0x19 | uVar3 << 7;
          uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        } while (iVar9 != 0);
        iVar9 = uVar37 + 0x61707865;
        auVar38[4] = (char)iVar9;
        auVar38._0_4_ = iVar9;
        auVar38[5] = (char)((uint)iVar9 >> 8);
        auVar38[6] = (char)((uint)iVar9 >> 0x10);
        auVar38[7] = (char)((uint)iVar9 >> 0x18);
        auVar38._8_4_ = iVar9;
        auVar38._12_4_ = iVar9;
        auVar38 = NEON_ushl(auVar38,ZEXT816(0xffffffe8fffffff0),4);
        local_80 = CONCAT13(auVar38[4],CONCAT12(auVar38[0],(short)iVar9)) ^ 0xeb467612;
        lVar23 = 0;
        if (*(char **)(lVar22 + 0x20) == (char *)0x0) goto LAB_0058519c;
        iVar9 = strcmp(*(char **)(lVar22 + 0x20),(char *)&local_80);
        if (iVar9 == 0) {
          uVar37 = 0;
          uVar13 = 1;
          uVar19 = 0x5fd33022;
          uVar20 = 0x2ae70a7b;
          iVar9 = 10;
          uVar31 = 0x61707865;
          uVar15 = 0x6b206574;
          uVar10 = 0x3320646e;
          uVar29 = 0x79622d32;
          do {
            uVar37 = uVar37 ^ uVar31 + uVar14;
            uVar20 = uVar20 ^ uVar10 + uVar16;
            uVar19 = uVar19 ^ uVar29 + uVar18;
            uVar27 = uVar37 >> 0x10 | uVar37 << 0x10;
            uVar13 = uVar13 ^ uVar15 + uVar36;
            uVar25 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar28 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
            uVar12 = uVar27 + uVar12;
            iVar9 = iVar9 + -1;
            uVar34 = uVar25 + uVar34;
            uVar35 = uVar28 + uVar35;
            uVar37 = uVar12 ^ uVar14;
            uVar20 = uVar34 ^ uVar16;
            uVar19 = uVar35 ^ uVar18;
            uVar33 = uVar13 + uVar33;
            uVar24 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar37 = uVar33 ^ uVar36;
            uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar10 = uVar20 + uVar10 + uVar16;
            uVar31 = uVar24 + uVar31 + uVar14;
            uVar29 = uVar19 + uVar29 + uVar18;
            uVar15 = uVar37 + uVar15 + uVar36;
            uVar25 = uVar10 ^ uVar25;
            uVar28 = uVar29 ^ uVar28;
            uVar13 = uVar15 ^ uVar13;
            uVar27 = uVar31 ^ uVar27;
            uVar36 = uVar25 >> 0x18 | uVar25 << 8;
            uVar14 = uVar28 >> 0x18 | uVar28 << 8;
            uVar16 = uVar13 >> 0x18 | uVar13 << 8;
            uVar18 = uVar27 >> 0x18 | uVar27 << 8;
            uVar34 = uVar36 + uVar34;
            uVar35 = uVar14 + uVar35;
            uVar33 = uVar16 + uVar33;
            uVar12 = uVar18 + uVar12;
            uVar20 = uVar34 ^ uVar20;
            uVar19 = uVar35 ^ uVar19;
            uVar37 = uVar33 ^ uVar37;
            uVar24 = uVar12 ^ uVar24;
            uVar20 = uVar20 >> 0x19 | uVar20 << 7;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar37 = uVar37 >> 0x19 | uVar37 << 7;
            uVar13 = uVar24 >> 0x19 | uVar24 << 7;
            uVar31 = uVar20 + uVar31;
            uVar10 = uVar19 + uVar10;
            uVar29 = uVar37 + uVar29;
            uVar15 = uVar15 + uVar13;
            uVar16 = uVar16 ^ uVar31;
            uVar18 = uVar10 ^ uVar18;
            uVar36 = uVar29 ^ uVar36;
            uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
            uVar14 = uVar15 ^ uVar14;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
            uVar35 = uVar16 + uVar35;
            uVar33 = uVar18 + uVar33;
            uVar12 = uVar36 + uVar12;
            uVar20 = uVar35 ^ uVar20;
            uVar19 = uVar33 ^ uVar19;
            uVar37 = uVar12 ^ uVar37;
            uVar34 = uVar14 + uVar34;
            uVar25 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar13 = uVar34 ^ uVar13;
            uVar28 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar27 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar24 = uVar13 >> 0x14 | uVar13 << 0xc;
            uVar31 = uVar25 + uVar31;
            uVar10 = uVar28 + uVar10;
            uVar29 = uVar27 + uVar29;
            uVar16 = uVar31 ^ uVar16;
            uVar15 = uVar24 + uVar15;
            uVar18 = uVar10 ^ uVar18;
            uVar36 = uVar29 ^ uVar36;
            uVar13 = uVar16 >> 0x18 | uVar16 << 8;
            uVar14 = uVar15 ^ uVar14;
            uVar37 = uVar18 >> 0x18 | uVar18 << 8;
            uVar20 = uVar36 >> 0x18 | uVar36 << 8;
            uVar19 = uVar14 >> 0x18 | uVar14 << 8;
            uVar35 = uVar13 + uVar35;
            uVar33 = uVar37 + uVar33;
            uVar12 = uVar20 + uVar12;
            uVar25 = uVar35 ^ uVar25;
            uVar34 = uVar19 + uVar34;
            uVar28 = uVar33 ^ uVar28;
            uVar27 = uVar12 ^ uVar27;
            uVar16 = uVar25 >> 0x19 | uVar25 << 7;
            uVar24 = uVar34 ^ uVar24;
            uVar18 = uVar28 >> 0x19 | uVar28 << 7;
            uVar36 = uVar27 >> 0x19 | uVar27 << 7;
            uVar14 = uVar24 >> 0x19 | uVar24 << 7;
          } while (iVar9 != 0);
          iVar9 = uVar31 + 0x61707865;
          auVar8[4] = (char)iVar9;
          auVar8._0_4_ = iVar9;
          auVar8[5] = (char)((uint)iVar9 >> 8);
          auVar8[6] = (char)((uint)iVar9 >> 0x10);
          auVar8[7] = (char)((uint)iVar9 >> 0x18);
          auVar8._8_4_ = iVar9;
          auVar8._12_4_ = iVar9;
          auVar38 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
          local_8c = (ushort)(byte)((char)uVar10 + 0x6eU ^ 0x7e);
          local_90 = CONCAT13(auVar38[4],CONCAT12(auVar38[0],(short)iVar9)) ^ 0xf5d5c5e9;
          if (*(char **)(lVar26 + 0x28) != (char *)0x0) {
            iVar9 = strcmp(*(char **)(lVar26 + 0x28),(char *)&local_90);
            lVar23 = param_1;
            if (iVar9 != 0) {
              lVar23 = 0;
            }
            goto LAB_0058519c;
          }
        }
      }
      break;
    }
    param_1 = *(long *)(param_1 + 0x20);
  } while (param_1 != 0);
  lVar23 = 0;
  goto LAB_0058519c;
}

