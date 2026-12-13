// function: FUN_0071fb04
// address: 0x71fb04
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0071fb04(void *param_1,size_t param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  size_t sVar10;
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
  uint uVar26;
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
  ulong local_80;
  undefined1 local_78;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  uVar9 = FUN_007e2490();
  if ((uVar9 & 1) != 0) {
    uVar23 = 0;
    local_78 = 0;
    uVar22 = 0x93ad20e9;
    uVar15 = 0xbbe22926;
    uVar36 = 0x79622d32;
    uVar37 = 0x6b206574;
    uVar32 = 0x61707865;
    uVar19 = 0x1238e50e;
    uVar17 = 0x4bee3988;
    uVar20 = 0x61707865;
    uVar21 = 0x7b03ee4a;
    uVar13 = 0xc25665ba;
    uVar34 = 0x754a8186;
    uVar18 = 0x3320646e;
    uVar35 = 0xf4dac623;
    uVar33 = 0x3320646e;
    uVar24 = 0x35;
    uVar25 = 0xae76da34;
    uVar26 = 0xf4204ac1;
    iVar8 = 10;
    uVar16 = 0x79622d32;
    uVar11 = 0x6b206574;
    uVar30 = uVar15;
    uVar27 = uVar13;
    uVar28 = uVar17;
    uVar12 = uVar21;
    uVar7 = uVar19;
    uVar29 = uVar34;
    uVar14 = uVar22;
    uVar31 = uVar35;
    do {
      uVar23 = uVar23 ^ uVar20 + uVar30;
      uVar25 = uVar25 ^ uVar16 + uVar7;
      uVar26 = uVar26 ^ uVar18 + uVar28;
      uVar1 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar24 = uVar24 ^ uVar11 + uVar14;
      uVar2 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar3 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar27 = uVar1 + uVar27;
      iVar8 = iVar8 + -1;
      uVar29 = uVar2 + uVar29;
      uVar12 = uVar3 + uVar12;
      uVar23 = uVar27 ^ uVar30;
      uVar25 = uVar29 ^ uVar7;
      uVar31 = uVar24 + uVar31;
      uVar26 = uVar12 ^ uVar28;
      uVar4 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar23 = uVar31 ^ uVar14;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar20 = uVar4 + uVar20 + uVar30;
      uVar18 = uVar26 + uVar18 + uVar28;
      uVar16 = uVar25 + uVar16 + uVar7;
      uVar11 = uVar23 + uVar11 + uVar14;
      uVar1 = uVar20 ^ uVar1;
      uVar3 = uVar18 ^ uVar3;
      uVar2 = uVar16 ^ uVar2;
      uVar7 = uVar1 >> 0x18 | uVar1 << 8;
      uVar24 = uVar11 ^ uVar24;
      uVar28 = uVar3 >> 0x18 | uVar3 << 8;
      uVar14 = uVar2 >> 0x18 | uVar2 << 8;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar27 = uVar7 + uVar27;
      uVar12 = uVar28 + uVar12;
      uVar29 = uVar14 + uVar29;
      uVar4 = uVar27 ^ uVar4;
      uVar31 = uVar24 + uVar31;
      uVar26 = uVar12 ^ uVar26;
      uVar25 = uVar29 ^ uVar25;
      uVar23 = uVar31 ^ uVar23;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      uVar30 = uVar4 >> 0x19 | uVar4 << 7;
      uVar20 = uVar26 + uVar20;
      uVar18 = uVar25 + uVar18;
      uVar16 = uVar23 + uVar16;
      uVar11 = uVar11 + uVar30;
      uVar24 = uVar24 ^ uVar20;
      uVar7 = uVar18 ^ uVar7;
      uVar28 = uVar16 ^ uVar28;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar14 = uVar11 ^ uVar14;
      uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar29 = uVar24 + uVar29;
      uVar31 = uVar7 + uVar31;
      uVar27 = uVar28 + uVar27;
      uVar26 = uVar29 ^ uVar26;
      uVar25 = uVar31 ^ uVar25;
      uVar23 = uVar27 ^ uVar23;
      uVar12 = uVar14 + uVar12;
      uVar1 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar3 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar30 = uVar12 ^ uVar30;
      uVar2 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar20 = uVar1 + uVar20;
      uVar18 = uVar3 + uVar18;
      uVar16 = uVar2 + uVar16;
      uVar11 = uVar30 + uVar11;
      uVar24 = uVar20 ^ uVar24;
      uVar7 = uVar18 ^ uVar7;
      uVar28 = uVar16 ^ uVar28;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar14 = uVar11 ^ uVar14;
      uVar23 = uVar7 >> 0x18 | uVar7 << 8;
      uVar26 = uVar28 >> 0x18 | uVar28 << 8;
      uVar25 = uVar14 >> 0x18 | uVar14 << 8;
      uVar29 = uVar24 + uVar29;
      uVar31 = uVar23 + uVar31;
      uVar27 = uVar26 + uVar27;
      uVar1 = uVar29 ^ uVar1;
      uVar3 = uVar31 ^ uVar3;
      uVar12 = uVar25 + uVar12;
      uVar2 = uVar27 ^ uVar2;
      uVar7 = uVar3 >> 0x19 | uVar3 << 7;
      uVar30 = uVar12 ^ uVar30;
      uVar28 = uVar1 >> 0x19 | uVar1 << 7;
      uVar14 = uVar2 >> 0x19 | uVar2 << 7;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    } while (iVar8 != 0);
    iVar8 = uVar18 + 0x3320646e;
    local_80 = CONCAT17((char)((uint)iVar8 >> 0x18),
                        CONCAT16((char)((uint)iVar8 >> 0x10),
                                 CONCAT15((char)((uint)iVar8 >> 8),
                                          CONCAT14((char)iVar8,uVar20 + 0x61707865)))) ^
               0xaeb93cd3c3f27b42;
    sVar10 = strlen((char *)&local_80);
    if ((param_2 != sVar10) || (iVar8 = memcmp(param_1,&local_80,sVar10), iVar8 != 0)) {
      uVar29 = 0;
      uVar12 = 0x36;
      uVar27 = 0xe9fe0f05;
      uVar31 = 0xc80a3a25;
      iVar8 = 10;
      do {
        uVar29 = uVar29 ^ uVar32 + uVar15;
        uVar31 = uVar31 ^ uVar33 + uVar17;
        uVar27 = uVar27 ^ uVar36 + uVar19;
        uVar20 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar12 = uVar12 ^ uVar37 + uVar22;
        uVar18 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar16 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
        uVar13 = uVar20 + uVar13;
        iVar8 = iVar8 + -1;
        uVar21 = uVar18 + uVar21;
        uVar34 = uVar16 + uVar34;
        uVar29 = uVar13 ^ uVar15;
        uVar31 = uVar21 ^ uVar17;
        uVar27 = uVar34 ^ uVar19;
        uVar35 = uVar12 + uVar35;
        uVar11 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar29 = uVar35 ^ uVar22;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar32 = uVar11 + uVar32 + uVar15;
        uVar33 = uVar31 + uVar33 + uVar17;
        uVar36 = uVar27 + uVar36 + uVar19;
        uVar37 = uVar29 + uVar37 + uVar22;
        uVar20 = uVar32 ^ uVar20;
        uVar18 = uVar33 ^ uVar18;
        uVar16 = uVar36 ^ uVar16;
        uVar20 = uVar20 >> 0x18 | uVar20 << 8;
        uVar12 = uVar37 ^ uVar12;
        uVar18 = uVar18 >> 0x18 | uVar18 << 8;
        uVar16 = uVar16 >> 0x18 | uVar16 << 8;
        uVar17 = uVar12 >> 0x18 | uVar12 << 8;
        uVar13 = uVar20 + uVar13;
        uVar21 = uVar18 + uVar21;
        uVar34 = uVar16 + uVar34;
        uVar11 = uVar13 ^ uVar11;
        uVar35 = uVar17 + uVar35;
        uVar31 = uVar21 ^ uVar31;
        uVar27 = uVar34 ^ uVar27;
        uVar29 = uVar35 ^ uVar29;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar12 = uVar11 >> 0x19 | uVar11 << 7;
        uVar32 = uVar31 + uVar32;
        uVar33 = uVar27 + uVar33;
        uVar36 = uVar29 + uVar36;
        uVar37 = uVar37 + uVar12;
        uVar17 = uVar17 ^ uVar32;
        uVar20 = uVar33 ^ uVar20;
        uVar18 = uVar36 ^ uVar18;
        uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar16 = uVar37 ^ uVar16;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar34 = uVar17 + uVar34;
        uVar35 = uVar20 + uVar35;
        uVar13 = uVar18 + uVar13;
        uVar31 = uVar34 ^ uVar31;
        uVar27 = uVar35 ^ uVar27;
        uVar29 = uVar13 ^ uVar29;
        uVar21 = uVar16 + uVar21;
        uVar11 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar12 = uVar21 ^ uVar12;
        uVar23 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar25 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar26 = uVar12 >> 0x14 | uVar12 << 0xc;
        uVar32 = uVar11 + uVar32;
        uVar33 = uVar23 + uVar33;
        uVar36 = uVar25 + uVar36;
        uVar37 = uVar26 + uVar37;
        uVar17 = uVar32 ^ uVar17;
        uVar20 = uVar33 ^ uVar20;
        uVar18 = uVar36 ^ uVar18;
        uVar12 = uVar17 >> 0x18 | uVar17 << 8;
        uVar16 = uVar37 ^ uVar16;
        uVar29 = uVar20 >> 0x18 | uVar20 << 8;
        uVar31 = uVar18 >> 0x18 | uVar18 << 8;
        uVar27 = uVar16 >> 0x18 | uVar16 << 8;
        uVar34 = uVar12 + uVar34;
        uVar35 = uVar29 + uVar35;
        uVar13 = uVar31 + uVar13;
        uVar11 = uVar34 ^ uVar11;
        uVar21 = uVar27 + uVar21;
        uVar23 = uVar35 ^ uVar23;
        uVar25 = uVar13 ^ uVar25;
        uVar17 = uVar11 >> 0x19 | uVar11 << 7;
        uVar26 = uVar21 ^ uVar26;
        uVar19 = uVar23 >> 0x19 | uVar23 << 7;
        uVar22 = uVar25 >> 0x19 | uVar25 << 7;
        uVar15 = uVar26 >> 0x19 | uVar26 << 7;
      } while (iVar8 != 0);
      iVar8 = uVar32 + 0x61707865;
      auVar38[4] = (char)iVar8;
      auVar38._0_4_ = iVar8;
      auVar38[5] = (char)((uint)iVar8 >> 8);
      auVar38[6] = (char)((uint)iVar8 >> 0x10);
      auVar38[7] = (char)((uint)iVar8 >> 0x18);
      auVar38._8_4_ = iVar8;
      auVar38._12_4_ = iVar8;
      auVar38 = NEON_ushl(auVar38,ZEXT816(0xffffffe8fffffff0),4);
      local_8c = (ushort)(byte)((char)uVar33 + 0x6eU ^ 0xf3);
      local_90 = CONCAT13(auVar38[4],CONCAT12(auVar38[0],(short)iVar8)) ^ 0x3456b31d;
      sVar10 = strlen((char *)&local_90);
      if (param_2 == sVar10) {
        iVar8 = memcmp(param_1,&local_90,param_2);
        bVar6 = iVar8 != 0;
        if (*(long *)(lVar5 + 0x28) == local_70) {
          return;
        }
      }
      else {
        bVar6 = true;
        if (*(long *)(lVar5 + 0x28) == local_70) {
          return;
        }
      }
      goto LAB_00720df8;
    }
  }
  bVar6 = false;
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return;
  }
LAB_00720df8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar6);
}

