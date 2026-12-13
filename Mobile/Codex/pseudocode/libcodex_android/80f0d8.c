// function: FUN_0080f0d8
// address: 0x80f0d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0080f0d8(void *param_1,int *param_2,int *param_3,uint *param_4,ulong param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  undefined8 local_60;
  long local_58;
  
  lVar14 = tpidr_el0;
  local_58 = *(long *)(lVar14 + 0x28);
  if (param_5 < 8) {
    local_60 = 0;
    memcpy(&local_60,param_4,param_5);
    uVar10 = FUN_0080f0d8(param_1,param_2,param_3,&local_60,8);
    uVar11 = 0xffffffffffffffec;
    if (uVar10 <= param_5 || 0xffffffffffffff88 < uVar10) {
      uVar11 = uVar10;
    }
    if (*(long *)(lVar14 + 0x28) == local_58) {
      return;
    }
    goto LAB_0080f410;
  }
  uVar1 = *param_2 + 1;
  memset(param_1,0,(ulong)uVar1 << 1);
  uVar15 = *param_4 & 0xf;
  if (uVar15 < 0xb) {
    uVar17 = 0x20 << (ulong)uVar15;
    uVar9 = *param_4 >> 4;
    uVar13 = 0;
    iVar20 = uVar15 + 6;
    *param_3 = uVar15 + 5;
    puVar18 = (uint *)((long)param_4 + (param_5 - 7));
    puVar19 = (uint *)((long)param_4 + (param_5 - 4));
    uVar15 = uVar17 | 1;
    uVar21 = 4;
    puVar16 = param_4;
LAB_0080f2b4:
    uVar7 = uVar17 * 2 - 1;
    uVar12 = uVar9 & uVar7;
    uVar7 = uVar7 - uVar15;
    uVar9 = uVar9 & uVar17 - 1;
    uVar2 = 0;
    if ((int)uVar17 <= (int)uVar12) {
      uVar2 = uVar7;
    }
    iVar3 = iVar20;
    uVar12 = uVar12 - uVar2;
    if (uVar9 < uVar7) {
      iVar3 = iVar20 + -1;
      uVar12 = uVar9;
    }
    iVar8 = uVar12 - 1;
    iVar4 = 1 - uVar12;
    if ((int)uVar12 < 1) {
      iVar4 = iVar8;
    }
    uVar12 = iVar3 + uVar21;
    uVar15 = iVar4 + uVar15;
    *(short *)((long)param_1 + (ulong)uVar13 * 2) = (short)iVar8;
    uVar13 = uVar13 + 1;
    if ((int)uVar15 < (int)uVar17) {
      if ((int)uVar15 < 2) goto LAB_0080f388;
      iVar20 = 0x20 - (uint)LZCOUNT(uVar15);
      uVar17 = 1 << (ulong)(((uint)LZCOUNT(uVar15) ^ 0x1f) & 0x1f);
    }
    if (uVar1 <= uVar13) goto LAB_0080f388;
    lVar6 = (long)((ulong)uVar12 << 0x20) >> 0x23;
    if ((puVar18 < puVar16) && (puVar19 < (uint *)((long)puVar16 + lVar6))) {
      uVar21 = uVar12 + ((int)puVar16 - (int)puVar19) * 8 & 0x1f;
      uVar9 = *puVar19 >> (ulong)uVar21;
      puVar16 = puVar19;
    }
    else {
      puVar16 = (uint *)((long)puVar16 + lVar6);
      uVar21 = uVar12 & 7;
      uVar9 = *puVar16 >> (ulong)uVar21;
    }
    if (iVar8 == 0) {
      uVar12 = (~uVar9 & 0xaaaaaaaa | 0x80000000) >> 1 | (~uVar9 & 0x55555555) << 1;
      uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
      uVar11 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
      uVar12 = (uint)uVar11;
      while (0x17 < uVar12) {
        puVar5 = puVar19;
        if (puVar16 <= puVar18) {
          puVar5 = (uint *)((long)puVar16 + 3);
        }
        uVar13 = uVar13 + 0x24;
        uVar2 = uVar21 + ((int)puVar16 - (int)puVar18) * 8 & 0x1f;
        if (puVar16 <= puVar18) {
          uVar2 = uVar21;
        }
        uVar9 = *puVar5 >> (ulong)uVar2;
        uVar21 = (~uVar9 & 0xaaaaaaaa | 0x80000000) >> 1 | (~uVar9 & 0x55555555) << 1;
        uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
        uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
        uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
        uVar11 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
        puVar16 = puVar5;
        uVar21 = uVar2;
        uVar12 = (uint)uVar11;
      }
      uVar2 = (uint)uVar11 & 0x1e;
      uVar12 = uVar21 + uVar2 + 2;
      uVar13 = (int)(uVar11 >> 1) * 3 + uVar13 + (uVar9 >> (ulong)uVar2 & 3);
      if (uVar1 <= uVar13) goto LAB_0080f388;
      if ((puVar18 < puVar16) && (puVar19 < (uint *)((long)puVar16 + (ulong)(uVar12 >> 3)))) {
        uVar21 = uVar12 + ((int)puVar16 - (int)puVar19) * 8 & 0x1f;
        puVar16 = puVar19;
      }
      else {
        uVar21 = uVar12 & 7;
        puVar16 = (uint *)((long)puVar16 + (ulong)(uVar12 >> 3));
      }
      uVar9 = *puVar16 >> (ulong)uVar21;
    }
    goto LAB_0080f2b4;
  }
  uVar11 = 0xffffffffffffffd4;
  lVar14 = *(long *)(lVar14 + 0x28);
  goto joined_r0x0080f3a8;
LAB_0080f388:
  if (uVar15 == 1) {
    if (uVar1 < uVar13) {
      uVar11 = 0xffffffffffffffd0;
      lVar14 = *(long *)(lVar14 + 0x28);
    }
    else {
      if (0x20 < (int)uVar12) goto LAB_0080f3b8;
      *param_2 = uVar13 - 1;
      uVar11 = (long)puVar16 + ((long)((int)(uVar12 + 7) >> 3) - (long)param_4);
      lVar14 = *(long *)(lVar14 + 0x28);
    }
  }
  else {
LAB_0080f3b8:
    uVar11 = 0xffffffffffffffec;
    lVar14 = *(long *)(lVar14 + 0x28);
  }
joined_r0x0080f3a8:
  if (lVar14 == local_58) {
    return;
  }
LAB_0080f410:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar11);
}

