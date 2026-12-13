// function: FUN_0035ce2c
// address: 0x35ce2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0035ce2c(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  void *__ptr;
  undefined8 *__ptr_00;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  uint uVar14;
  ulong extraout_x1;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  long *plVar30;
  void *pvVar31;
  undefined1 auVar32 [16];
  long local_d8;
  long *local_d0;
  long *local_c8;
  long *local_c0;
  void *local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  uint uStack_80;
  byte bStack_7c;
  byte bStack_7b;
  undefined1 uStack_7a;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  local_d0 = (long *)0x0;
  local_c8 = (long *)0x0;
  local_c0 = (long *)0x0;
                    /* try { // try from 0035d278 to 0035d283 has its CatchHandler @ 0035e218 */
  FUN_0081de60(&DAT_00881d40);
  local_90 = 0x3f800000;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  uStack_98 = 0;
  local_a0 = (undefined8 *)0x0;
  plVar13 = DAT_00881d78;
  if (DAT_00881d78 == (long *)0x0) {
    local_b0 = (void *)0x0;
  }
  else {
    do {
      while ((plVar13[5] == 0 || (*(long *)(plVar13[5] + 8) == -1))) {
        plVar13 = (long *)FUN_00364848();
        __ptr = local_b0;
        __ptr_00 = local_a0;
        if (plVar13 == (long *)0x0) goto joined_r0x0035e158;
      }
      lVar11 = plVar13[3];
      if ((lVar11 != 0) && (lVar11 != *(long *)(param_1 + 0x48))) {
                    /* try { // try from 0035e0d4 to 0035e0e3 has its CatchHandler @ 0035e220 */
        local_d8 = lVar11;
        FUN_00364ac0(&local_b0,&local_d8,&local_d8);
        plVar30 = local_c8;
        if ((extraout_x1 & 1) != 0) {
          if (local_c8 < local_c0) {
            *local_c8 = *(long *)(plVar13[3] + 0x70);
            lVar22 = plVar13[5];
            lVar11 = plVar13[4];
            local_c8[2] = plVar13[5];
            local_c8[1] = lVar11;
            if (lVar22 != 0) {
              FUN_0085c940(1,lVar22 + 0x10);
            }
            local_c8 = plVar30 + 3;
          }
          else {
                    /* try { // try from 0035e12c to 0035e13f has its CatchHandler @ 0035e210 */
            local_c8 = (long *)FUN_00364e88(&local_d0,plVar13[3] + 0x70,plVar13 + 4);
          }
        }
      }
      plVar13 = (long *)*plVar13;
      __ptr = local_b0;
      __ptr_00 = local_a0;
    } while (plVar13 != (long *)0x0);
joined_r0x0035e158:
    while (__ptr_00 != (void *)0x0) {
      pvVar31 = (void *)*__ptr_00;
      local_b0 = __ptr;
      free(__ptr_00);
      __ptr = local_b0;
      __ptr_00 = pvVar31;
    }
    local_b0 = (void *)0x0;
    if (__ptr != (void *)0x0) {
      local_b0 = (void *)0x0;
      free(__ptr);
    }
  }
  FUN_0081de8c(&DAT_00881d40);
                    /* try { // try from 0035d2c0 to 0035df8b has its CatchHandler @ 0035e23c */
  FUN_00414514(param_1,&DAT_001691fd,0);
  FUN_00414aa8(param_1,0xffffd8f0);
  iVar7 = FUN_00412de0(param_1,0xffffffff);
  if (iVar7 != 6) {
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414cd8(param_1,0,0);
    FUN_00414cd8(param_1,0,0);
    FUN_00413ef4(param_1,&DAT_0014dd4a);
    uVar21 = 0;
    uVar25 = 0x754a8186;
    uVar23 = 0x93ad20e9;
    uVar8 = 0x7b03ee4a;
    uVar26 = 0x4bee3988;
    uVar14 = 0xbbe22926;
    uStack_7a = 0;
    uVar27 = 0xc25665ba;
    uVar24 = 0xf4dac623;
    uVar28 = 0x1238e50e;
    uVar15 = 0x18;
    uVar16 = 0x6b206574;
    uVar17 = 0x35edf089;
    uVar20 = 0x79622d32;
    uVar18 = 0xd076af44;
    iVar7 = 10;
    uVar29 = 0x61707865;
    uVar19 = 0x3320646e;
    do {
      uVar21 = uVar21 ^ uVar29 + uVar14;
      uVar18 = uVar18 ^ uVar19 + uVar26;
      uVar17 = uVar17 ^ uVar20 + uVar28;
      uVar1 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar15 = uVar15 ^ uVar16 + uVar23;
      uVar2 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar3 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar27 = uVar1 + uVar27;
      iVar7 = iVar7 + -1;
      uVar8 = uVar2 + uVar8;
      uVar25 = uVar3 + uVar25;
      uVar21 = uVar27 ^ uVar14;
      uVar24 = uVar15 + uVar24;
      uVar18 = uVar8 ^ uVar26;
      uVar17 = uVar25 ^ uVar28;
      uVar4 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar21 = uVar24 ^ uVar23;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar29 = uVar4 + uVar29 + uVar14;
      uVar19 = uVar18 + uVar19 + uVar26;
      uVar20 = uVar17 + uVar20 + uVar28;
      uVar16 = uVar21 + uVar16 + uVar23;
      uVar1 = uVar29 ^ uVar1;
      uVar2 = uVar19 ^ uVar2;
      uVar3 = uVar20 ^ uVar3;
      uVar26 = uVar1 >> 0x18 | uVar1 << 8;
      uVar15 = uVar16 ^ uVar15;
      uVar28 = uVar2 >> 0x18 | uVar2 << 8;
      uVar23 = uVar3 >> 0x18 | uVar3 << 8;
      uVar14 = uVar15 >> 0x18 | uVar15 << 8;
      uVar27 = uVar26 + uVar27;
      uVar8 = uVar28 + uVar8;
      uVar25 = uVar23 + uVar25;
      uVar4 = uVar27 ^ uVar4;
      uVar24 = uVar14 + uVar24;
      uVar18 = uVar8 ^ uVar18;
      uVar17 = uVar25 ^ uVar17;
      uVar21 = uVar24 ^ uVar21;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar15 = uVar4 >> 0x19 | uVar4 << 7;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar29 = uVar18 + uVar29;
      uVar19 = uVar17 + uVar19;
      uVar20 = uVar21 + uVar20;
      uVar16 = uVar16 + uVar15;
      uVar14 = uVar14 ^ uVar29;
      uVar26 = uVar19 ^ uVar26;
      uVar28 = uVar20 ^ uVar28;
      uVar23 = uVar16 ^ uVar23;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar25 = uVar14 + uVar25;
      uVar24 = uVar26 + uVar24;
      uVar27 = uVar28 + uVar27;
      uVar8 = uVar23 + uVar8;
      uVar18 = uVar25 ^ uVar18;
      uVar17 = uVar24 ^ uVar17;
      uVar21 = uVar27 ^ uVar21;
      uVar15 = uVar8 ^ uVar15;
      uVar1 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar2 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar3 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar29 = uVar1 + uVar29;
      uVar19 = uVar2 + uVar19;
      uVar20 = uVar3 + uVar20;
      uVar16 = uVar4 + uVar16;
      uVar14 = uVar29 ^ uVar14;
      uVar26 = uVar19 ^ uVar26;
      uVar28 = uVar20 ^ uVar28;
      uVar23 = uVar16 ^ uVar23;
      uVar15 = uVar14 >> 0x18 | uVar14 << 8;
      uVar21 = uVar26 >> 0x18 | uVar26 << 8;
      uVar18 = uVar28 >> 0x18 | uVar28 << 8;
      uVar17 = uVar23 >> 0x18 | uVar23 << 8;
      uVar25 = uVar15 + uVar25;
      uVar24 = uVar21 + uVar24;
      uVar27 = uVar18 + uVar27;
      uVar8 = uVar17 + uVar8;
      uVar1 = uVar25 ^ uVar1;
      uVar2 = uVar24 ^ uVar2;
      uVar3 = uVar27 ^ uVar3;
      uVar4 = uVar8 ^ uVar4;
      uVar26 = uVar1 >> 0x19 | uVar1 << 7;
      uVar28 = uVar2 >> 0x19 | uVar2 << 7;
      uVar23 = uVar3 >> 0x19 | uVar3 << 7;
      uVar14 = uVar4 >> 0x19 | uVar4 << 7;
    } while (iVar7 != 0);
    iVar7 = uVar29 + 0x61707865;
    auVar32[4] = (char)iVar7;
    auVar32._0_4_ = iVar7;
    auVar32[5] = (char)((uint)iVar7 >> 8);
    auVar32[6] = (char)((uint)iVar7 >> 0x10);
    auVar32[7] = (char)((uint)iVar7 >> 0x18);
    auVar32._8_4_ = iVar7;
    auVar32._12_4_ = iVar7;
    auVar32 = NEON_ushl(auVar32,ZEXT816(0xffffffe8fffffff0),4);
    bStack_7c = (byte)(uVar19 + 0x3320646e) ^ 0x73;
    bStack_7b = (byte)(uVar19 + 0x3320646e >> 8) ^ 0x56;
    uStack_80 = CONCAT13(auVar32[4],CONCAT12(auVar32[0],(short)iVar7)) ^ 0x1c09d761;
    FUN_004151c8(param_1,0xfffffffe,&uStack_80);
    FUN_00415594(param_1,0xfffffffe);
    FUN_00414514(param_1,&DAT_001691fd,0);
    FUN_00412c70(param_1,0xfffffffe);
    FUN_004153c0(param_1,0xffffd8f0);
  }
                    /* try { // try from 0035df8c to 0035dfbb has its CatchHandler @ 0035e21c */
  uVar9 = FUN_004127cc(param_1);
  FUN_00414cd8(param_1,(int)((ulong)((long)local_c8 - (long)local_d0) >> 3) * -0x55555555,0);
  plVar13 = local_c8;
  if (local_d0 != local_c8) {
    iVar7 = 0;
    plVar30 = local_d0;
    do {
      if (*plVar30 != 0) {
        FUN_00414514(param_1,*plVar30,0);
        FUN_00414aa8(param_1,uVar9);
        iVar10 = FUN_00412de0(param_1,0xffffffff);
        if (iVar10 != 9) {
          FUN_004127dc(param_1,0xfffffffe);
                    /* try { // try from 0035e030 to 0035e037 has its CatchHandler @ 0035e240 */
          lVar11 = FUN_00412624(param_1);
          lVar11 = *(long *)(lVar11 + 0x10);
          if (lVar11 != 0) {
            lVar6 = plVar30[2];
            lVar22 = plVar30[1];
            if (plVar30[2] != 0) {
              FUN_0085c940(1,plVar30[2] + 0x10);
            }
            lVar12 = *(long *)(lVar11 + 0x60);
            *(long *)(lVar11 + 0x60) = lVar6;
            *(long *)(lVar11 + 0x58) = lVar22;
            if (lVar12 != 0) {
              FUN_0081a3bc();
            }
          }
                    /* try { // try from 0035e074 to 0035e097 has its CatchHandler @ 0035e240 */
          FUN_00414514(param_1,*plVar30,0);
          FUN_00412c70(param_1,0xfffffffe);
          FUN_004153c0(param_1,uVar9);
        }
        iVar7 = iVar7 + 1;
                    /* try { // try from 0035dfd4 to 0035e02f has its CatchHandler @ 0035e244 */
        FUN_004154a8(param_1,0xfffffffe,iVar7);
      }
      plVar30 = plVar30 + 3;
    } while (plVar30 != plVar13);
  }
                    /* try { // try from 0035e180 to 0035e18b has its CatchHandler @ 0035e214 */
  FUN_00412988(param_1,uVar9);
  plVar30 = local_d0;
  plVar13 = local_c8;
  if (local_d0 != (long *)0x0) {
    for (; plVar30 != plVar13; plVar13 = plVar13 + -3) {
      if (plVar13[-1] != 0) {
        FUN_0081a3bc();
      }
    }
    local_c8 = plVar30;
    free(local_d0);
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}

