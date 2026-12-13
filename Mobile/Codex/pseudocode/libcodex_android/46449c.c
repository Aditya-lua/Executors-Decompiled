// function: FUN_0046449c
// address: 0x46449c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046449c(long param_1,undefined8 param_2)

{
  undefined1 (*pauVar1) [16];
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  undefined1 auVar7 [16];
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 (*pauVar12) [16];
  long lVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  undefined1 (*pauVar19) [16];
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined4 *puVar23;
  ulong uVar24;
  int iVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 *local_78;
  undefined4 *local_70;
  undefined8 local_68;
  undefined4 local_60;
  int local_5c;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  lVar13 = *(long *)(param_1 + 0x48);
  lVar18 = *(long *)(param_1 + 0x50) - lVar13;
  uVar14 = lVar18 >> 2;
  if (lVar18 == 0) {
    iVar16 = 0x1000000;
  }
  else {
    uVar20 = 0;
    iVar16 = 0x1000000;
    do {
      iVar25 = *(int *)(lVar13 + uVar20 * 4);
      uVar21 = uVar20 + (long)iVar16;
      uVar24 = uVar20;
      iVar8 = iVar25;
      uVar22 = uVar20;
      if (uVar20 <= uVar21) {
        uVar22 = uVar21;
      }
      do {
        if (uVar22 == uVar24) {
LAB_00464554:
          if (uVar22 - uVar20 < (ulong)(long)iVar16) {
            uVar17 = 0xffffffff;
            do {
              uVar17 = uVar17 + 1;
            } while (2 << (ulong)(uVar17 & 0x1f) <= (int)(uVar22 - uVar20));
            iVar16 = 1 << (ulong)(uVar17 & 0x1f);
            uVar21 = uVar20 + (long)iVar16;
          }
          break;
        }
        iVar5 = *(int *)(lVar13 + uVar24 * 4);
        iVar3 = iVar5;
        if (iVar8 <= iVar5) {
          iVar3 = iVar8;
        }
        if (iVar25 <= iVar5) {
          iVar25 = iVar5;
        }
        if (0xff < iVar25 - iVar3) {
          uVar22 = uVar24;
          goto LAB_00464554;
        }
        uVar24 = uVar24 + 1;
        iVar8 = iVar3;
      } while (uVar24 < uVar14);
      uVar20 = uVar21;
    } while (uVar20 < uVar14);
  }
  uVar24 = (ulong)iVar16;
  local_60 = 0;
  local_78 = (undefined4 *)0x0;
  local_70 = (undefined4 *)0x0;
  uVar20 = 0;
  if (uVar24 != 0) {
    uVar20 = (uVar14 - 1) / uVar24;
  }
  local_68 = 0;
  uVar20 = uVar20 + 1;
  if (uVar20 < 2) {
    puVar23 = &local_60;
    if (*(long *)(param_1 + 0x50) == lVar13) goto LAB_004646b0;
  }
  else {
                    /* try { // try from 004645a8 to 004645b3 has its CatchHandler @ 004647a4 */
    FUN_00466dc4(&local_78,uVar20);
    lVar13 = *(long *)(param_1 + 0x48);
    uVar14 = *(long *)(param_1 + 0x50) - lVar13 >> 2;
    puVar23 = local_78;
    if (*(long *)(param_1 + 0x50) == lVar13) goto LAB_004646b0;
  }
  lVar15 = 0;
  lVar18 = 0;
  pauVar19 = (undefined1 (*) [16])(lVar13 + 0x10);
  uVar21 = uVar24;
  uVar22 = 0;
  do {
    uVar2 = uVar22 + uVar24;
    iVar25 = *(int *)(lVar13 + uVar22 * 4);
    uVar11 = uVar14;
    if (uVar21 <= uVar14) {
      uVar11 = uVar21;
    }
    uVar4 = uVar14;
    if (uVar2 <= uVar14) {
      uVar4 = uVar2;
    }
    if (uVar22 < uVar4) {
      uVar10 = uVar4 - lVar18 * uVar24;
      uVar9 = uVar22;
      iVar8 = iVar25;
      if (7 < uVar10) {
        auVar26._0_8_ = CONCAT44(iVar25,iVar25);
        auVar26._8_4_ = iVar25;
        auVar26._12_4_ = iVar25;
        uVar11 = uVar11 + lVar15 & 0xfffffffffffffff8;
        uVar9 = uVar22 + (uVar10 & 0xfffffffffffffff8);
        auVar27._8_8_ = auVar26._8_8_;
        auVar27._0_8_ = auVar26._0_8_;
        pauVar12 = pauVar19;
        do {
          pauVar1 = pauVar12 + -1;
          auVar7 = *pauVar12;
          uVar11 = uVar11 - 8;
          pauVar12 = pauVar12 + 2;
          auVar26 = NEON_smin(*pauVar1,auVar26,4);
          auVar27 = NEON_smin(auVar7,auVar27,4);
        } while (uVar11 != 0);
        auVar26 = NEON_smin(auVar26,auVar27,4);
        iVar25 = NEON_sminv(auVar26,4);
        iVar8 = iVar25;
        if (uVar10 == (uVar10 & 0xfffffffffffffff8)) goto LAB_004645f8;
      }
      do {
        iVar25 = *(int *)(lVar13 + uVar9 * 4);
        uVar9 = uVar9 + 1;
        if (iVar8 <= iVar25) {
          iVar25 = iVar8;
        }
        iVar8 = iVar25;
      } while (uVar9 < uVar4);
    }
LAB_004645f8:
    uVar11 = 0;
    if (uVar24 != 0) {
      uVar11 = uVar22 / uVar24;
    }
    lVar18 = lVar18 + 1;
    uVar21 = uVar21 + uVar24;
    lVar15 = lVar15 - uVar24;
    pauVar19 = (undefined1 (*) [16])(*pauVar19 + uVar24 * 4);
    puVar23[uVar11] = iVar25;
    uVar22 = uVar2;
  } while (uVar2 < uVar14);
LAB_004646b0:
  uVar14 = 0xffffffffffffffff;
  do {
    uVar14 = uVar14 + 1;
  } while (2 << (ulong)((uint)uVar14 & 0x1f) <= iVar16);
  local_5c = CONCAT31(local_5c._1_3_,(char)uVar14);
                    /* try { // try from 004646cc to 004646db has its CatchHandler @ 004647a8 */
  FUN_0081c200(param_2,&local_5c,1);
  lVar13 = *(long *)(param_1 + 0x48);
  if (*(long *)(param_1 + 0x50) != lVar13) {
    uVar24 = 0;
    iVar16 = 0;
    do {
      iVar25 = *(int *)(lVar13 + uVar24 * 4) - puVar23[uVar24 >> (uVar14 & 0x3f)];
      local_5c = CONCAT31(local_5c._1_3_,(char)iVar25 - (char)iVar16);
                    /* try { // try from 00464708 to 00464717 has its CatchHandler @ 004647b0 */
      FUN_0081c200(param_2,&local_5c,1);
      lVar13 = *(long *)(param_1 + 0x48);
      uVar24 = uVar24 + 1;
      iVar16 = iVar25;
    } while (uVar24 < (ulong)(*(long *)(param_1 + 0x50) - lVar13 >> 2));
  }
  if (uVar20 != 0) {
    uVar14 = 0;
    iVar16 = 0;
    do {
      local_5c = puVar23[uVar14] - iVar16;
                    /* try { // try from 00464748 to 00464757 has its CatchHandler @ 004647ac */
      FUN_0081c200(param_2,&local_5c,4);
      iVar16 = puVar23[uVar14];
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar20);
  }
  if (local_78 != (undefined4 *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

