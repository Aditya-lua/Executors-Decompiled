// function: FUN_0050f644
// address: 0x50f644
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0050f644(undefined8 param_1,ulong *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  size_t sVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 auVar29 [16];
  undefined1 local_b8 [8];
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  uint7 uStack_88;
  byte bStack_81;
  uint7 local_80;
  byte bStack_79;
  uint local_78;
  byte local_74;
  byte local_73;
  undefined1 uStack_72;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  if (((*param_2 & 1) != 0) && (0x4000 < param_2[1])) {
    uVar20 = 0;
    uVar18 = 0;
    uVar12 = 0xc25665ba;
    uVar21 = 0x7b03ee4a;
    uVar11 = 0x754a8186;
    uVar28 = 0xf0d24abf;
    uVar17 = 0xbbe22926;
    uVar14 = 0xf4dac623;
    uVar27 = 0x6ab22af1;
    uVar16 = 0x4bee3988;
    uVar22 = 0x1238e50e;
    uVar15 = 0x93ad20e9;
    param_2[1] = 0x4000;
    iVar13 = 10;
    uVar26 = 0x61707865;
    *(undefined1 *)(param_2[2] + 0x4000) = 0;
    uVar25 = 0x3320646e;
    uVar24 = 0x79622d32;
    uVar23 = 0x6b206574;
    uStack_72 = 0;
    do {
      uVar20 = uVar20 ^ uVar26 + uVar17;
      uVar27 = uVar27 ^ uVar24 + uVar22;
      uVar28 = uVar28 ^ uVar25 + uVar16;
      uVar5 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar18 = uVar18 ^ uVar23 + uVar15;
      uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar7 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar12 = uVar5 + uVar12;
      iVar13 = iVar13 + -1;
      uVar11 = uVar6 + uVar11;
      uVar21 = uVar7 + uVar21;
      uVar20 = uVar12 ^ uVar17;
      uVar27 = uVar11 ^ uVar22;
      uVar14 = uVar18 + uVar14;
      uVar28 = uVar21 ^ uVar16;
      uVar8 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar20 = uVar14 ^ uVar15;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar26 = uVar8 + uVar26 + uVar17;
      uVar25 = uVar28 + uVar25 + uVar16;
      uVar24 = uVar27 + uVar24 + uVar22;
      uVar23 = uVar20 + uVar23 + uVar15;
      uVar5 = uVar26 ^ uVar5;
      uVar7 = uVar25 ^ uVar7;
      uVar6 = uVar24 ^ uVar6;
      uVar18 = uVar23 ^ uVar18;
      uVar16 = uVar5 >> 0x18 | uVar5 << 8;
      uVar22 = uVar7 >> 0x18 | uVar7 << 8;
      uVar15 = uVar6 >> 0x18 | uVar6 << 8;
      uVar18 = uVar18 >> 0x18 | uVar18 << 8;
      uVar12 = uVar16 + uVar12;
      uVar21 = uVar22 + uVar21;
      uVar11 = uVar15 + uVar11;
      uVar14 = uVar18 + uVar14;
      uVar8 = uVar12 ^ uVar8;
      uVar28 = uVar21 ^ uVar28;
      uVar27 = uVar11 ^ uVar27;
      uVar20 = uVar14 ^ uVar20;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar17 = uVar8 >> 0x19 | uVar8 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar26 = uVar28 + uVar26;
      uVar25 = uVar27 + uVar25;
      uVar24 = uVar20 + uVar24;
      uVar23 = uVar23 + uVar17;
      uVar18 = uVar18 ^ uVar26;
      uVar16 = uVar25 ^ uVar16;
      uVar22 = uVar24 ^ uVar22;
      uVar15 = uVar23 ^ uVar15;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar11 = uVar18 + uVar11;
      uVar14 = uVar16 + uVar14;
      uVar12 = uVar22 + uVar12;
      uVar21 = uVar15 + uVar21;
      uVar28 = uVar11 ^ uVar28;
      uVar27 = uVar14 ^ uVar27;
      uVar20 = uVar12 ^ uVar20;
      uVar17 = uVar21 ^ uVar17;
      uVar5 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar7 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar26 = uVar5 + uVar26;
      uVar25 = uVar7 + uVar25;
      uVar24 = uVar6 + uVar24;
      uVar23 = uVar17 + uVar23;
      uVar18 = uVar26 ^ uVar18;
      uVar16 = uVar25 ^ uVar16;
      uVar22 = uVar24 ^ uVar22;
      uVar15 = uVar23 ^ uVar15;
      uVar18 = uVar18 >> 0x18 | uVar18 << 8;
      uVar20 = uVar16 >> 0x18 | uVar16 << 8;
      uVar28 = uVar22 >> 0x18 | uVar22 << 8;
      uVar27 = uVar15 >> 0x18 | uVar15 << 8;
      uVar11 = uVar18 + uVar11;
      uVar14 = uVar20 + uVar14;
      uVar12 = uVar28 + uVar12;
      uVar21 = uVar27 + uVar21;
      uVar5 = uVar11 ^ uVar5;
      uVar7 = uVar14 ^ uVar7;
      uVar6 = uVar12 ^ uVar6;
      uVar17 = uVar21 ^ uVar17;
      uVar16 = uVar5 >> 0x19 | uVar5 << 7;
      uVar22 = uVar7 >> 0x19 | uVar7 << 7;
      uVar15 = uVar6 >> 0x19 | uVar6 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar22 + 0x1238e50e;
    auVar29[4] = (char)iVar13;
    auVar29._0_4_ = iVar13;
    auVar29[5] = (char)((uint)iVar13 >> 8);
    auVar29[6] = (char)((uint)iVar13 >> 0x10);
    auVar29[7] = (char)((uint)iVar13 >> 0x18);
    auVar29._8_4_ = iVar13;
    auVar29._12_4_ = iVar13;
    auVar29 = NEON_ushl(auVar29,ZEXT816(0xffffffe8fffffff0),4);
    iVar1 = uVar25 + 0x3320646e;
    iVar2 = uVar23 + 0x6b206574;
    iVar3 = uVar16 + 0x4bee3988;
    local_74 = (byte)(uVar15 + 0x93ad20e9) ^ 0xb3;
    uStack_88 = CONCAT16((char)((uint)iVar2 >> 0x10),
                         CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,uVar24 + 0x79622d32)
                                 )) ^ 0x3dc9da12f1bbae;
    bStack_81 = (byte)((uint)iVar2 >> 0x18) ^ 0x5b;
    local_80 = CONCAT16((char)((uint)iVar3 >> 0x10),
                        CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar17 + 0xbbe22926))
                       ) ^ 0xe1719ba7f79e6c;
    bStack_79 = (byte)((uint)iVar3 >> 0x18) ^ 0x79;
    local_73 = (byte)(uVar15 + 0x93ad20e9 >> 8) ^ 0x32;
    local_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar26 + 0x61707865)))) ^
               0x974c37c3c796dc2b;
    local_78 = CONCAT13(auVar29[4],CONCAT12(auVar29[0],(short)iVar13)) ^ 0x5d4324d4;
    sVar10 = strlen((char *)&local_90);
    FUN_0081c200(param_2,&local_90,sVar10);
  }
  FUN_0081de60(&DAT_00883980);
  uStack_a8 = param_2[1];
  local_b0 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  local_a0 = (void *)param_2[2];
  param_2[2] = 0;
                    /* try { // try from 005105f8 to 005105ff has its CatchHandler @ 00510720 */
  local_b8[0] = param_3;
  FUN_00510768(local_b8);
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (0x200 < DAT_00883bd8) {
    puVar19 = DAT_00883bb8;
    do {
      lVar4 = puVar19[DAT_00883bd0 >> 7] + (DAT_00883bd0 & 0x7f) * 0x20;
      if ((*(byte *)(lVar4 + 8) & 1) != 0) {
        free(*(void **)(lVar4 + 0x18));
        puVar19 = DAT_00883bb8;
      }
      DAT_00883bd0 = DAT_00883bd0 + 1;
      DAT_00883bd8 = DAT_00883bd8 - 1;
      if (0xff < DAT_00883bd0) {
        free((void *)*puVar19);
        puVar19 = DAT_00883bb8 + 1;
        DAT_00883bd0 = DAT_00883bd0 - 0x80;
        DAT_00883bb8 = puVar19;
      }
    } while (0x200 < DAT_00883bd8);
  }
  FUN_0081de8c(&DAT_00883980);
  FUN_0085c970(1,&DAT_00883608);
  if (*(long *)(lVar9 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

