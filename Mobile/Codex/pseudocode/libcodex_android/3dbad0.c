// function: FUN_003dbad0
// address: 0x3dbad0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003dbad0(void)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined4 uVar9;
  long *plVar10;
  ulong uVar11;
  int iVar12;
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
  undefined1 auStack_1e8 [8];
  undefined **local_1e0;
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [160];
  undefined **ppuStack_130;
  undefined **appuStack_128 [19];
  ulong local_90;
  uint7 uStack_88;
  byte bStack_81;
  byte bStack_80;
  byte bStack_7f;
  undefined1 uStack_7e;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  uVar20 = 0;
  uVar14 = 0xbbe22926;
  uVar21 = 0x4bee3988;
  uVar22 = 0x1238e50e;
  uVar23 = 0x93ad20e9;
  uVar24 = 0x7b03ee4a;
  uVar28 = 0x6b206574;
  uVar13 = 0xc25665ba;
  uVar16 = 0x754a8186;
  uVar17 = 0x116;
  uVar18 = 0xbf425cb2;
  uVar15 = 0xf4dac623;
  uVar27 = 0x611ad6a5;
  iVar12 = 10;
  uVar26 = 0x61707865;
  uVar25 = 0x3320646e;
  uVar19 = 0x79622d32;
  uStack_7e = 0;
  do {
    uVar20 = uVar20 ^ uVar26 + uVar14;
    uVar27 = uVar27 ^ uVar25 + uVar21;
    uVar18 = uVar18 ^ uVar19 + uVar22;
    uVar3 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar17 = uVar17 ^ uVar28 + uVar23;
    uVar4 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar5 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar13 = uVar3 + uVar13;
    iVar12 = iVar12 + -1;
    uVar24 = uVar4 + uVar24;
    uVar16 = uVar5 + uVar16;
    uVar20 = uVar13 ^ uVar14;
    uVar27 = uVar24 ^ uVar21;
    uVar18 = uVar16 ^ uVar22;
    uVar15 = uVar17 + uVar15;
    uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar7 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar20 = uVar15 ^ uVar23;
    uVar27 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar26 = uVar6 + uVar26 + uVar14;
    uVar25 = uVar7 + uVar25 + uVar21;
    uVar19 = uVar27 + uVar19 + uVar22;
    uVar28 = uVar20 + uVar28 + uVar23;
    uVar3 = uVar26 ^ uVar3;
    uVar5 = uVar19 ^ uVar5;
    uVar4 = uVar25 ^ uVar4;
    uVar14 = uVar3 >> 0x18 | uVar3 << 8;
    uVar17 = uVar28 ^ uVar17;
    uVar23 = uVar5 >> 0x18 | uVar5 << 8;
    uVar18 = uVar4 >> 0x18 | uVar4 << 8;
    uVar22 = uVar17 >> 0x18 | uVar17 << 8;
    uVar13 = uVar14 + uVar13;
    uVar16 = uVar23 + uVar16;
    uVar24 = uVar18 + uVar24;
    uVar6 = uVar13 ^ uVar6;
    uVar27 = uVar16 ^ uVar27;
    uVar15 = uVar22 + uVar15;
    uVar7 = uVar24 ^ uVar7;
    uVar27 = uVar27 >> 0x19 | uVar27 << 7;
    uVar20 = uVar15 ^ uVar20;
    uVar17 = uVar7 >> 0x19 | uVar7 << 7;
    uVar21 = uVar6 >> 0x19 | uVar6 << 7;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    uVar25 = uVar27 + uVar25;
    uVar26 = uVar17 + uVar26;
    uVar19 = uVar20 + uVar19;
    uVar28 = uVar28 + uVar21;
    uVar14 = uVar25 ^ uVar14;
    uVar22 = uVar22 ^ uVar26;
    uVar18 = uVar19 ^ uVar18;
    uVar23 = uVar28 ^ uVar23;
    uVar3 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar14 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar22 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar18 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar15 = uVar3 + uVar15;
    uVar16 = uVar14 + uVar16;
    uVar13 = uVar22 + uVar13;
    uVar27 = uVar15 ^ uVar27;
    uVar24 = uVar18 + uVar24;
    uVar17 = uVar16 ^ uVar17;
    uVar20 = uVar13 ^ uVar20;
    uVar21 = uVar24 ^ uVar21;
    uVar23 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar5 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar4 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar26 = uVar23 + uVar26;
    uVar25 = uVar5 + uVar25;
    uVar19 = uVar4 + uVar19;
    uVar28 = uVar6 + uVar28;
    uVar14 = uVar26 ^ uVar14;
    uVar3 = uVar25 ^ uVar3;
    uVar22 = uVar19 ^ uVar22;
    uVar18 = uVar28 ^ uVar18;
    uVar17 = uVar14 >> 0x18 | uVar14 << 8;
    uVar20 = uVar3 >> 0x18 | uVar3 << 8;
    uVar27 = uVar22 >> 0x18 | uVar22 << 8;
    uVar18 = uVar18 >> 0x18 | uVar18 << 8;
    uVar16 = uVar17 + uVar16;
    uVar15 = uVar20 + uVar15;
    uVar13 = uVar27 + uVar13;
    uVar24 = uVar18 + uVar24;
    uVar23 = uVar16 ^ uVar23;
    uVar5 = uVar15 ^ uVar5;
    uVar4 = uVar13 ^ uVar4;
    uVar6 = uVar24 ^ uVar6;
    uVar21 = uVar23 >> 0x19 | uVar23 << 7;
    uVar22 = uVar5 >> 0x19 | uVar5 << 7;
    uVar23 = uVar4 >> 0x19 | uVar4 << 7;
    uVar14 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar12 != 0);
  iVar12 = uVar25 + 0x3320646e;
  iVar1 = uVar28 + 0x6b206574;
  bStack_80 = (byte)(uVar14 + 0xbbe22926) ^ 0x17;
  DAT_00881e60 = 0;
  DAT_00881e68 = (byte *)0x0;
  local_90 = CONCAT17((char)((uint)iVar12 >> 0x18),
                      CONCAT16((char)((uint)iVar12 >> 0x10),
                               CONCAT15((char)((uint)iVar12 >> 8),
                                        CONCAT14((char)iVar12,uVar26 + 0x61707865)))) ^
             0x7b1941f23f09825f;
  _DAT_00881e58 = 0;
  bStack_7f = (byte)(uVar14 + 0xbbe22926 >> 8) ^ 0x12;
  uStack_88 = CONCAT16((char)((uint)iVar1 >> 0x10),
                       CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar19 + 0x79622d32)))
              ^ 0xf219bd4465608d;
  bStack_81 = (byte)((uint)iVar1 >> 0x18) ^ 0x44;
                    /* try { // try from 003dc60c to 003dc61f has its CatchHandler @ 003dcf60 */
  FUN_0026ab20(&local_1e0,&local_90,8);
                    /* try { // try from 003dc628 to 003dc633 has its CatchHandler @ 003dcf68 */
  FUN_0081e5e0(auStack_1e8,auStack_1e8 + (long)(local_1e0[-3] + 8));
                    /* try { // try from 003dc634 to 003dc653 has its CatchHandler @ 003dcf70 */
  plVar10 = (long *)FUN_008376fc(auStack_1e8,&DAT_008848d8);
  uVar9 = (**(code **)(*plVar10 + 0x38))(plVar10,10);
  FUN_00837554(auStack_1e8);
                    /* try { // try from 003dc660 to 003dc67b has its CatchHandler @ 003dcf68 */
  FUN_003dcfd0(&local_1e0,&DAT_00881e58,uVar9);
  local_1e0 = &PTR_FUN_008711b8;
  appuStack_128[0] = &PTR_FUN_008711e0;
  FUN_0081fcac(auStack_1d0);
  FUN_0081eb64(&local_1e0,&PTR_PTR_008711f8);
  thunk_FUN_0081e5f0(appuStack_128);
  uVar11 = _DAT_00881e58 >> 1 & 0x7f;
  if ((_DAT_00881e58 & 1) != 0) {
    uVar11 = DAT_00881e60;
  }
  if (uVar11 == 0x20) {
    pbVar2 = &DAT_00881e59;
    if ((_DAT_00881e58 & 1) != 0) {
      pbVar2 = DAT_00881e68;
    }
    if (((((((((*pbVar2 - 0x30 < 10) || ((*pbVar2 | 0x20) - 0x61 < 6)) &&
             ((pbVar2[1] - 0x30 < 10 || ((pbVar2[1] | 0x20) - 0x61 < 6)))) &&
            ((pbVar2[2] - 0x30 < 10 || ((pbVar2[2] | 0x20) - 0x61 < 6)))) &&
           ((pbVar2[3] - 0x30 < 10 || ((pbVar2[3] | 0x20) - 0x61 < 6)))) &&
          (((((pbVar2[4] - 0x30 < 10 || ((pbVar2[4] | 0x20) - 0x61 < 6)) &&
             ((pbVar2[5] - 0x30 < 10 || ((pbVar2[5] | 0x20) - 0x61 < 6)))) &&
            ((pbVar2[6] - 0x30 < 10 || ((pbVar2[6] | 0x20) - 0x61 < 6)))) &&
           ((pbVar2[7] - 0x30 < 10 || ((pbVar2[7] | 0x20) - 0x61 < 6)))))) &&
         ((((pbVar2[8] - 0x30 < 10 || ((pbVar2[8] | 0x20) - 0x61 < 6)) &&
           ((pbVar2[9] - 0x30 < 10 || ((pbVar2[9] | 0x20) - 0x61 < 6)))) &&
          (((pbVar2[10] - 0x30 < 10 || ((pbVar2[10] | 0x20) - 0x61 < 6)) &&
           ((pbVar2[0xb] - 0x30 < 10 || ((pbVar2[0xb] | 0x20) - 0x61 < 6)))))))) &&
        (((((pbVar2[0xc] - 0x30 < 10 || ((pbVar2[0xc] | 0x20) - 0x61 < 6)) &&
           ((pbVar2[0xd] - 0x30 < 10 || ((pbVar2[0xd] | 0x20) - 0x61 < 6)))) &&
          ((pbVar2[0xe] - 0x30 < 10 || ((pbVar2[0xe] | 0x20) - 0x61 < 6)))) &&
         ((pbVar2[0xf] - 0x30 < 10 || ((pbVar2[0xf] | 0x20) - 0x61 < 6)))))) &&
       ((((((pbVar2[0x10] - 0x30 < 10 || ((pbVar2[0x10] | 0x20) - 0x61 < 6)) &&
           ((pbVar2[0x11] - 0x30 < 10 || ((pbVar2[0x11] | 0x20) - 0x61 < 6)))) &&
          (((pbVar2[0x12] - 0x30 < 10 || ((pbVar2[0x12] | 0x20) - 0x61 < 6)) &&
           (((pbVar2[0x13] - 0x30 < 10 || ((pbVar2[0x13] | 0x20) - 0x61 < 6)) &&
            ((((pbVar2[0x14] - 0x30 < 10 || ((pbVar2[0x14] | 0x20) - 0x61 < 6)) &&
              ((pbVar2[0x15] - 0x30 < 10 || ((pbVar2[0x15] | 0x20) - 0x61 < 6)))) &&
             ((pbVar2[0x16] - 0x30 < 10 || ((pbVar2[0x16] | 0x20) - 0x61 < 6)))))))))) &&
         ((((pbVar2[0x17] - 0x30 < 10 || ((pbVar2[0x17] | 0x20) - 0x61 < 6)) &&
           ((((((pbVar2[0x18] - 0x30 < 10 || ((pbVar2[0x18] | 0x20) - 0x61 < 6)) &&
               ((pbVar2[0x19] - 0x30 < 10 || ((pbVar2[0x19] | 0x20) - 0x61 < 6)))) &&
              ((pbVar2[0x1a] - 0x30 < 10 || ((pbVar2[0x1a] | 0x20) - 0x61 < 6)))) &&
             ((pbVar2[0x1b] - 0x30 < 10 || ((pbVar2[0x1b] | 0x20) - 0x61 < 6)))) &&
            (((pbVar2[0x1c] - 0x30 < 10 || ((pbVar2[0x1c] | 0x20) - 0x61 < 6)) &&
             ((pbVar2[0x1d] - 0x30 < 10 || ((pbVar2[0x1d] | 0x20) - 0x61 < 6)))))))) &&
          ((pbVar2[0x1e] - 0x30 < 10 || ((pbVar2[0x1e] | 0x20) - 0x61 < 6)))))) &&
        ((pbVar2[0x1f] - 0x30 < 10 || ((pbVar2[0x1f] | 0x20) - 0x61 < 6)))))) goto LAB_003dcf14;
  }
                    /* try { // try from 003dcae4 to 003dcaeb has its CatchHandler @ 003dcf5c */
  FUN_00266e7c(auStack_1e8);
  if ((_DAT_00881e58 & 1) == 0) {
    _DAT_00881e58 = _DAT_00881e58 & 0xffffffffffff0000;
  }
  else {
    *DAT_00881e68 = 0;
    DAT_00881e60 = 0;
  }
                    /* try { // try from 003dcb14 to 003dce9f has its CatchHandler @ 003dcf88 */
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
  uVar11 = FUN_0081e3c4(auStack_1e8);
  FUN_0081c344(&DAT_00881e58,(&DAT_0087c35f)[uVar11 & 0xf]);
                    /* try { // try from 003dcea0 to 003dceaf has its CatchHandler @ 003dcf58 */
  FUN_0026af64(&local_1e0,&local_90,0x20);
  if ((_DAT_00881e58 & 1) == 0) {
    uVar11 = _DAT_00881e58 >> 1 & 0x7f;
    pbVar2 = &DAT_00881e59;
  }
  else {
    uVar11 = DAT_00881e60;
    pbVar2 = DAT_00881e68;
  }
                    /* try { // try from 003dcec8 to 003dced3 has its CatchHandler @ 003dcf48 */
  FUN_003dd188(&local_1e0,pbVar2,uVar11);
  local_1e0 = &PTR_FUN_008712d0;
  ppuStack_130 = &PTR_LAB_008712f8;
  FUN_0081fcac(auStack_1d8);
  FUN_0081f1b8(&local_1e0,&PTR_PTR_00871310);
  thunk_FUN_0081e5f0(&ppuStack_130);
  FUN_0081e3a0(auStack_1e8);
LAB_003dcf14:
  if (*(long *)(lVar8 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

