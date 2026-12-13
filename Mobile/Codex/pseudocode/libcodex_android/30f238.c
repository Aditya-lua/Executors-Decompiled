// function: FUN_0030f238
// address: 0x30f238
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0030f238(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint5 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  char *__s2;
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
  undefined8 *puVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  uint uVar28;
  uint uVar29;
  ulong local_90;
  uint5 uStack_88;
  uint3 uStack_83;
  uint5 local_80;
  uint uStack_7b;
  byte local_77;
  byte local_76;
  byte local_75;
  undefined1 uStack_74;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  uVar10 = FUN_004127a0();
  FUN_0041393c(param_1);
  iVar11 = FUN_00415b70(param_1,uVar10);
  if (iVar11 != 0) {
    if (param_4 == 0) {
      iVar11 = FUN_00412de0(param_1,0xfffffffe);
      if (iVar11 == 5) {
        __s2 = (char *)FUN_004134b4(param_1,0xfffffffe,0);
LAB_0030f6ec:
        if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0031024c;
        FUN_00416384(param_1,"unsupported decompiler option \'%s\'",__s2);
      }
LAB_0030f714:
      uVar19 = 0;
      uVar17 = 0xbbe22926;
      uVar29 = 0x61707865;
      uVar13 = 0xc25665ba;
      uVar16 = 0x4bee3988;
      uVar20 = 0x1238e50e;
      uVar21 = 0x93ad20e9;
      uVar22 = 0x7b03ee4a;
      uVar18 = 0xf6475aee;
      uVar28 = 0x3320646e;
      uVar26 = 0x79622d32;
      uVar23 = 0x785171c8;
      uVar14 = 0x754a8186;
      uVar12 = 0xf4dac623;
      uVar15 = 0x98;
      iVar11 = 10;
      uVar25 = 0x6b206574;
      uStack_74 = 0;
      do {
        uVar19 = uVar19 ^ uVar29 + uVar17;
        uVar23 = uVar23 ^ uVar28 + uVar16;
        uVar18 = uVar18 ^ uVar26 + uVar20;
        uVar4 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar15 = uVar15 ^ uVar25 + uVar21;
        uVar5 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar6 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar13 = uVar4 + uVar13;
        iVar11 = iVar11 + -1;
        uVar22 = uVar5 + uVar22;
        uVar14 = uVar6 + uVar14;
        uVar19 = uVar13 ^ uVar17;
        uVar23 = uVar22 ^ uVar16;
        uVar18 = uVar14 ^ uVar20;
        uVar12 = uVar15 + uVar12;
        uVar7 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar19 = uVar12 ^ uVar21;
        uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar29 = uVar7 + uVar29 + uVar17;
        uVar28 = uVar23 + uVar28 + uVar16;
        uVar26 = uVar18 + uVar26 + uVar20;
        uVar25 = uVar19 + uVar25 + uVar21;
        uVar4 = uVar29 ^ uVar4;
        uVar5 = uVar28 ^ uVar5;
        uVar6 = uVar26 ^ uVar6;
        uVar16 = uVar4 >> 0x18 | uVar4 << 8;
        uVar15 = uVar25 ^ uVar15;
        uVar20 = uVar5 >> 0x18 | uVar5 << 8;
        uVar17 = uVar6 >> 0x18 | uVar6 << 8;
        uVar21 = uVar15 >> 0x18 | uVar15 << 8;
        uVar13 = uVar16 + uVar13;
        uVar22 = uVar20 + uVar22;
        uVar14 = uVar17 + uVar14;
        uVar7 = uVar13 ^ uVar7;
        uVar23 = uVar22 ^ uVar23;
        uVar18 = uVar14 ^ uVar18;
        uVar12 = uVar21 + uVar12;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
        uVar18 = uVar18 >> 0x19 | uVar18 << 7;
        uVar19 = uVar12 ^ uVar19;
        uVar15 = uVar7 >> 0x19 | uVar7 << 7;
        uVar19 = uVar19 >> 0x19 | uVar19 << 7;
        uVar29 = uVar23 + uVar29;
        uVar28 = uVar18 + uVar28;
        uVar26 = uVar19 + uVar26;
        uVar25 = uVar25 + uVar15;
        uVar21 = uVar21 ^ uVar29;
        uVar16 = uVar28 ^ uVar16;
        uVar20 = uVar26 ^ uVar20;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar17 = uVar25 ^ uVar17;
        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar14 = uVar21 + uVar14;
        uVar12 = uVar16 + uVar12;
        uVar13 = uVar20 + uVar13;
        uVar23 = uVar14 ^ uVar23;
        uVar18 = uVar12 ^ uVar18;
        uVar22 = uVar17 + uVar22;
        uVar19 = uVar13 ^ uVar19;
        uVar4 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar15 = uVar22 ^ uVar15;
        uVar6 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar7 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar29 = uVar4 + uVar29;
        uVar28 = uVar5 + uVar28;
        uVar26 = uVar6 + uVar26;
        uVar25 = uVar7 + uVar25;
        uVar21 = uVar29 ^ uVar21;
        uVar16 = uVar28 ^ uVar16;
        uVar20 = uVar26 ^ uVar20;
        uVar15 = uVar21 >> 0x18 | uVar21 << 8;
        uVar17 = uVar25 ^ uVar17;
        uVar19 = uVar16 >> 0x18 | uVar16 << 8;
        uVar23 = uVar20 >> 0x18 | uVar20 << 8;
        uVar18 = uVar17 >> 0x18 | uVar17 << 8;
        uVar14 = uVar15 + uVar14;
        uVar12 = uVar19 + uVar12;
        uVar13 = uVar23 + uVar13;
        uVar4 = uVar14 ^ uVar4;
        uVar5 = uVar12 ^ uVar5;
        uVar22 = uVar18 + uVar22;
        uVar6 = uVar13 ^ uVar6;
        uVar16 = uVar4 >> 0x19 | uVar4 << 7;
        uVar20 = uVar5 >> 0x19 | uVar5 << 7;
        uVar7 = uVar22 ^ uVar7;
        uVar21 = uVar6 >> 0x19 | uVar6 << 7;
        uVar17 = uVar7 >> 0x19 | uVar7 << 7;
      } while (iVar11 != 0);
      iVar11 = uVar28 + 0x3320646e;
      iVar1 = uVar25 + 0x6b206574;
      iVar2 = uVar16 + 0x4bee3988;
      local_90 = CONCAT17((char)((uint)iVar11 >> 0x18),
                          CONCAT16((char)((uint)iVar11 >> 0x10),
                                   CONCAT15((char)((uint)iVar11 >> 8),
                                            CONCAT14((char)iVar11,uVar29 + 0x61707865)))) ^
                 0x195f399599356e0b;
      iVar11 = uVar20 + 0x1238e50e;
      local_77 = (byte)((uint)iVar11 >> 8) ^ 0xe3;
      local_76 = (byte)((uint)iVar11 >> 0x10) ^ 0x36;
      local_75 = (byte)((uint)iVar11 >> 0x18) ^ 0xf2;
      uVar9 = CONCAT14((char)iVar1,uVar26 + 0x79622d32);
      uStack_88 = uVar9 ^ 0x9857a42d8e;
      uStack_83 = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                   CONCAT16((char)((uint)iVar1 >> 0x10),
                                            CONCAT15((char)((uint)iVar1 >> 8),uVar9))) >> 0x28) ^
                  0xfbe9cd;
      uVar9 = CONCAT14((char)iVar2,uVar17 + 0xbbe22926);
      local_80 = uVar9 ^ 0x4108b9dd30;
      uStack_7b = CONCAT13((char)iVar11,
                           (int3)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                           CONCAT16((char)((uint)iVar2 >> 0x10),
                                                    CONCAT15((char)((uint)iVar2 >> 8),uVar9))) >>
                                 0x28)) ^ 0x8776bf3b;
      if (*(long *)(lVar8 + 0x28) == local_70) {
        FUN_004162e4(param_1,uVar10,&local_90);
      }
      goto LAB_0031024c;
    }
    do {
      iVar11 = FUN_00412de0(param_1,0xfffffffe);
      if (iVar11 != 5) goto LAB_0030f714;
      __s2 = (char *)FUN_004134b4(param_1,0xfffffffe,0);
      bVar3 = false;
      puVar24 = param_3;
      lVar27 = param_4 << 3;
      do {
        iVar11 = strcmp((char *)*puVar24,__s2);
        lVar27 = lVar27 + -8;
        bVar3 = (bool)(bVar3 | iVar11 == 0);
        puVar24 = puVar24 + 1;
      } while (lVar27 != 0);
      if (!bVar3) goto LAB_0030f6ec;
      FUN_004127dc(param_1,0xfffffffe);
      iVar11 = FUN_00415b70(param_1,uVar10);
    } while (iVar11 != 0);
  }
  if (*(long *)(lVar8 + 0x28) == local_70) {
    return;
  }
LAB_0031024c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

