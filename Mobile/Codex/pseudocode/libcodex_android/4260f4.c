// function: FUN_004260f4
// address: 0x4260f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004260f4(undefined8 param_1,long param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar32;
  double dVar31;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  iVar9 = *(int *)(param_2 + 8);
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_84 = 0;
  uStack_90 = 0;
  if (iVar9 == 0) {
    uVar28 = 0;
  }
  else {
    uVar28 = 0;
    iVar30 = 1;
    iVar17 = 1;
    lVar19 = 0;
    do {
      iVar21 = iVar17;
      if ((iVar9 < iVar17) && (iVar21 = iVar9, iVar9 < iVar30)) break;
      if (iVar21 < iVar30) {
        iVar32 = 0;
      }
      else {
        lVar25 = (long)iVar30;
        uVar12 = (iVar21 - lVar25) + 1;
        if (uVar12 < 8) {
          iVar32 = 0;
LAB_00426254:
          lVar24 = (iVar21 - lVar25) + 1;
          piVar11 = (int *)(*(long *)(param_2 + 0x20) + lVar25 * 0x10 + -4);
          do {
            if (*piVar11 != 0) {
              iVar32 = iVar32 + 1;
            }
            lVar24 = lVar24 + -1;
            piVar11 = piVar11 + 4;
          } while (lVar24 != 0);
        }
        else {
          iVar30 = 0;
          iVar32 = 0;
          iVar33 = 0;
          iVar34 = 0;
          iVar35 = 0;
          iVar36 = 0;
          iVar37 = 0;
          iVar38 = 0;
          lVar24 = lVar25 * 0x10;
          uVar26 = uVar12 & 0xfffffffffffffff8;
          lVar25 = uVar26 + lVar25;
          piVar11 = (int *)(*(long *)(param_2 + 0x20) + lVar24 + 0x3c);
          uVar13 = uVar26;
          do {
            piVar1 = piVar11 + -0x10;
            iVar39 = *piVar11;
            piVar16 = piVar11 + -0xc;
            piVar2 = piVar11 + 4;
            uVar13 = uVar13 - 8;
            piVar14 = piVar11 + -8;
            piVar3 = piVar11 + 8;
            piVar4 = piVar11 + 0xc;
            piVar15 = piVar11 + -4;
            piVar11 = piVar11 + 0x20;
            iVar35 = iVar35 + (uint)(iVar39 != 0);
            iVar36 = iVar36 + (uint)(*piVar2 != 0);
            iVar37 = iVar37 + (uint)(*piVar3 != 0);
            iVar38 = iVar38 + (uint)(*piVar4 != 0);
            iVar30 = iVar30 + (uint)(*piVar1 != 0);
            iVar32 = iVar32 + (uint)(*piVar16 != 0);
            iVar33 = iVar33 + (uint)(*piVar14 != 0);
            iVar34 = iVar34 + (uint)(*piVar15 != 0);
          } while (uVar13 != 0);
          iVar32 = iVar35 + iVar30 + iVar36 + iVar32 + iVar37 + iVar33 + iVar38 + iVar34;
          if (uVar12 != uVar26) goto LAB_00426254;
        }
        iVar30 = iVar21 + 1;
      }
      lVar25 = lVar19 + 1;
      iVar17 = iVar17 << 1;
      uVar28 = iVar32 + uVar28;
      *(int *)((long)&local_e0 + lVar19 * 4) = *(int *)((long)&local_e0 + lVar19 * 4) + iVar32;
      lVar19 = lVar25;
    } while (lVar25 != 0x1b);
  }
  uVar29 = uVar28;
  if (*(long *)(param_2 + 0x18) != DAT_00881248) {
    iVar9 = 0;
    iVar30 = 0;
    lVar19 = (ulong)(uint)~(-1 << (ulong)(*(byte *)(param_2 + 7) & 0x1f)) << 5;
    do {
      lVar25 = *(long *)(param_2 + 0x18) + lVar19;
      if (*(int *)(lVar25 + 0xc) != 0) {
        if ((*(uint *)(lVar25 + 0x1c) & 0xf) == 3) {
          dVar31 = *(double *)(*(long *)(param_2 + 0x18) + lVar19 + 0x10);
          iVar17 = (int)dVar31;
          uVar29 = iVar17 - 1;
          if (dVar31 != (double)iVar17) {
            uVar29 = 0xfffffffe;
          }
          bVar8 = uVar29 >> 0x1a == 0;
          if (bVar8) {
            uVar12 = FUN_00422560();
            uVar12 = -(uVar12 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar12 & 0xffffffff) << 2;
            *(int *)(((ulong)&local_e0 | 4) + uVar12) =
                 *(int *)(((ulong)&local_e0 | 4) + uVar12) + 1;
          }
          iVar30 = (uint)bVar8 + iVar30;
        }
        iVar9 = iVar9 + 1;
      }
      bVar8 = lVar19 != 0;
      lVar19 = lVar19 + -0x20;
    } while (bVar8);
    uVar29 = iVar9 + uVar28;
    uVar28 = iVar30 + uVar28;
  }
  if (param_3 - 1U >> 0x1a == 0) {
    iVar9 = FUN_00422560();
    uVar28 = uVar28 + 1;
    *(int *)((long)&local_e0 + ((long)iVar9 + 1) * 4) =
         *(int *)((long)&local_e0 + ((long)iVar9 + 1) * 4) + 1;
  }
  if ((int)uVar28 < 1) {
    uVar18 = 0;
    uVar10 = 0;
  }
  else {
    uVar23 = 0;
    uVar18 = 0;
    uVar22 = 1;
    piVar11 = (int *)&local_e0;
    uVar20 = 0;
    uVar27 = 0;
    do {
      iVar9 = *piVar11;
      uVar5 = iVar9 + uVar20;
      uVar6 = uVar5;
      if (iVar9 < 1) {
        uVar6 = uVar20;
      }
      uVar10 = uVar22;
      if (iVar9 < 1 || (int)uVar5 <= (int)uVar23) {
        uVar10 = uVar27;
        uVar5 = uVar18;
      }
      uVar18 = uVar5;
      if (uVar6 == uVar28) break;
      uVar23 = uVar22 & 0x7fffffff;
      uVar22 = uVar22 << 1;
      piVar11 = piVar11 + 1;
      uVar20 = uVar6;
      uVar27 = uVar10;
    } while (uVar23 < uVar28);
  }
  iVar9 = (uVar29 + 1) - uVar18;
  iVar17 = FUN_00423aac(param_2,uVar10,param_3);
  iVar30 = iVar17 - uVar10;
  if (iVar30 != 0) {
    iVar9 = iVar9 - iVar30;
    uVar10 = FUN_00423aac(param_2,iVar30 + iVar17,param_3);
  }
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00423c0c(param_1,param_2,uVar10,iVar9);
  return;
}

