// function: FUN_002f5de4
// address: 0x2f5de4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f5de4(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint5 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  long *plVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  long lVar30;
  undefined1 auVar31 [16];
  long local_a8;
  long *local_a0;
  uint local_98 [2];
  uint5 *local_90;
  long local_88;
  uint5 local_80;
  uint3 uStack_7b;
  uint local_78;
  undefined1 uStack_74;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  if (((param_2 != 0) && (lVar30 = *(long *)(param_2 + 0x10), lVar30 != 0)) &&
     (lVar29 = *(long *)(lVar30 + 0x78), lVar29 != 0)) {
    lVar21 = *(long *)(lVar30 + 0x80);
    iVar7 = FUN_002dd7d8(param_1,local_98);
    if (iVar7 != 0) {
      uVar8 = FUN_004127cc(param_1);
      FUN_00414514(param_1,lVar29,0);
      FUN_00414aa8(param_1,uVar8);
      iVar7 = FUN_00412de0(param_1,0xffffffff);
      if ((iVar7 == 8) &&
         (plVar11 = (long *)FUN_0041217c(param_1,0xffffffff), local_98[0] == *(byte *)(*plVar11 + 3)
         )) {
        FUN_00412988(param_1,uVar8);
        uVar12 = 1;
        goto LAB_002f7000;
      }
      FUN_004127dc(param_1,0xfffffffd);
    }
    if (lVar21 != 0) {
      uVar12 = 0;
      if (*(long *)(lVar30 + 0x80) == 0) goto LAB_002f7000;
      if (*(long *)(*(long *)(lVar30 + 0x80) + 8) == -1) goto LAB_002f6ffc;
      local_a0 = (long *)FUN_0081a414();
      uVar12 = 0;
      if (local_a0 == (long *)0x0) goto LAB_002f7000;
      local_a8 = *(long *)(lVar30 + 0x78);
      if (local_a8 == 0) {
LAB_002f704c:
        uVar12 = 0;
      }
      else {
        uVar20 = 0;
        uVar22 = 0x4bee3988;
        uVar14 = 0xbbe22926;
        uVar13 = 0x1238e50e;
        uVar23 = 0x93ad20e9;
        uVar24 = 0xc25665ba;
        uVar26 = 0x7b03ee4a;
        uVar25 = 0x754a8186;
        uVar9 = 0xf4dac623;
        uVar16 = 0x6b206574;
        uVar18 = 0xecf34a3;
        uStack_74 = 0;
        uVar15 = 0x77;
        uVar19 = 0xec70d191;
        iVar7 = 10;
        uVar27 = 0x61707865;
        uVar17 = 0x3320646e;
        uVar28 = 0x79622d32;
        do {
          uVar20 = uVar20 ^ uVar27 + uVar14;
          uVar19 = uVar19 ^ uVar17 + uVar22;
          uVar18 = uVar18 ^ uVar28 + uVar13;
          uVar1 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar15 = uVar15 ^ uVar16 + uVar23;
          uVar2 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar3 = uVar18 >> 0x10 | uVar18 << 0x10;
          uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
          uVar24 = uVar1 + uVar24;
          iVar7 = iVar7 + -1;
          uVar26 = uVar2 + uVar26;
          uVar25 = uVar3 + uVar25;
          uVar20 = uVar24 ^ uVar14;
          uVar19 = uVar26 ^ uVar22;
          uVar9 = uVar15 + uVar9;
          uVar18 = uVar25 ^ uVar13;
          uVar4 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar20 = uVar9 ^ uVar23;
          uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar27 = uVar4 + uVar27 + uVar14;
          uVar17 = uVar19 + uVar17 + uVar22;
          uVar28 = uVar18 + uVar28 + uVar13;
          uVar16 = uVar20 + uVar16 + uVar23;
          uVar1 = uVar27 ^ uVar1;
          uVar2 = uVar17 ^ uVar2;
          uVar3 = uVar28 ^ uVar3;
          uVar22 = uVar1 >> 0x18 | uVar1 << 8;
          uVar15 = uVar16 ^ uVar15;
          uVar13 = uVar2 >> 0x18 | uVar2 << 8;
          uVar23 = uVar3 >> 0x18 | uVar3 << 8;
          uVar15 = uVar15 >> 0x18 | uVar15 << 8;
          uVar24 = uVar22 + uVar24;
          uVar26 = uVar13 + uVar26;
          uVar25 = uVar23 + uVar25;
          uVar4 = uVar24 ^ uVar4;
          uVar9 = uVar15 + uVar9;
          uVar19 = uVar26 ^ uVar19;
          uVar18 = uVar25 ^ uVar18;
          uVar20 = uVar9 ^ uVar20;
          uVar19 = uVar19 >> 0x19 | uVar19 << 7;
          uVar18 = uVar18 >> 0x19 | uVar18 << 7;
          uVar14 = uVar4 >> 0x19 | uVar4 << 7;
          uVar20 = uVar20 >> 0x19 | uVar20 << 7;
          uVar27 = uVar19 + uVar27;
          uVar17 = uVar18 + uVar17;
          uVar28 = uVar20 + uVar28;
          uVar16 = uVar16 + uVar14;
          uVar15 = uVar15 ^ uVar27;
          uVar22 = uVar17 ^ uVar22;
          uVar13 = uVar28 ^ uVar13;
          uVar23 = uVar16 ^ uVar23;
          uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
          uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar25 = uVar15 + uVar25;
          uVar9 = uVar22 + uVar9;
          uVar24 = uVar13 + uVar24;
          uVar26 = uVar23 + uVar26;
          uVar19 = uVar25 ^ uVar19;
          uVar18 = uVar9 ^ uVar18;
          uVar20 = uVar24 ^ uVar20;
          uVar14 = uVar26 ^ uVar14;
          uVar1 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar2 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar3 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
          uVar27 = uVar1 + uVar27;
          uVar17 = uVar2 + uVar17;
          uVar28 = uVar3 + uVar28;
          uVar16 = uVar14 + uVar16;
          uVar15 = uVar27 ^ uVar15;
          uVar22 = uVar17 ^ uVar22;
          uVar13 = uVar28 ^ uVar13;
          uVar23 = uVar16 ^ uVar23;
          uVar15 = uVar15 >> 0x18 | uVar15 << 8;
          uVar20 = uVar22 >> 0x18 | uVar22 << 8;
          uVar19 = uVar13 >> 0x18 | uVar13 << 8;
          uVar18 = uVar23 >> 0x18 | uVar23 << 8;
          uVar25 = uVar15 + uVar25;
          uVar9 = uVar20 + uVar9;
          uVar24 = uVar19 + uVar24;
          uVar26 = uVar18 + uVar26;
          uVar1 = uVar25 ^ uVar1;
          uVar2 = uVar9 ^ uVar2;
          uVar3 = uVar24 ^ uVar3;
          uVar14 = uVar26 ^ uVar14;
          uVar22 = uVar1 >> 0x19 | uVar1 << 7;
          uVar13 = uVar2 >> 0x19 | uVar2 << 7;
          uVar23 = uVar3 >> 0x19 | uVar3 << 7;
          uVar14 = uVar14 >> 0x19 | uVar14 << 7;
        } while (iVar7 != 0);
        iVar7 = uVar28 + 0x79622d32;
        auVar31[4] = (char)iVar7;
        auVar31._0_4_ = iVar7;
        auVar31[5] = (char)((uint)iVar7 >> 8);
        auVar31[6] = (char)((uint)iVar7 >> 0x10);
        auVar31[7] = (char)((uint)iVar7 >> 0x18);
        auVar31._8_4_ = iVar7;
        auVar31._12_4_ = iVar7;
        auVar31 = NEON_ushl(auVar31,ZEXT816(0xffffffe8fffffff0),4);
        iVar10 = uVar17 + 0x3320646e;
        local_90 = &local_80;
        local_88 = 0;
        uVar6 = CONCAT14((char)iVar10,uVar27 + 0x61707865);
        local_80 = uVar6 ^ 0xae8a8baea0;
        uStack_7b = (uint3)(CONCAT17((char)((uint)iVar10 >> 0x18),
                                     CONCAT16((char)((uint)iVar10 >> 0x10),
                                              CONCAT15((char)((uint)iVar10 >> 8),uVar6))) >> 0x28) ^
                    0x4342bf;
        local_78 = CONCAT13(auVar31[4],CONCAT12(auVar31[0],(short)iVar7)) ^ 0x9238510e;
                    /* try { // try from 002f6f88 to 002f6f97 has its CatchHandler @ 002f708c */
        dl_iterate_phdr(&LAB_002f710c,&local_90);
        lVar30 = local_88;
        if (local_88 == 0) goto LAB_002f704c;
                    /* try { // try from 002f6fa8 to 002f704b has its CatchHandler @ 002f7090 */
        iVar7 = FUN_004127cc(param_1);
        (*(code *)(lVar30 + 0x222f138))(param_1,&local_a8);
        iVar10 = FUN_004127cc(param_1);
        if ((iVar10 <= iVar7) || (iVar10 = FUN_00412de0(param_1,0xffffffff), iVar10 != 8)) {
          iVar10 = FUN_004127cc(param_1);
          if (iVar7 < iVar10) {
            FUN_004127dc(param_1,iVar7);
          }
          goto LAB_002f704c;
        }
        uVar12 = 1;
      }
      plVar11 = local_a0;
      if ((local_a0 != (long *)0x0) &&
         (lVar30 = FUN_0085c9a0(0xffffffffffffffff,local_a0 + 1), lVar30 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_0081a3bc(plVar11);
      }
      goto LAB_002f7000;
    }
  }
LAB_002f6ffc:
  uVar12 = 0;
LAB_002f7000:
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar12);
  }
  return;
}

