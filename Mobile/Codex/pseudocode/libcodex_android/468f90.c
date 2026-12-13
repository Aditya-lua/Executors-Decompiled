// function: FUN_00468f90
// address: 0x468f90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00469160) */

void FUN_00468f90(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong *puVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  size_t __n;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  void *local_a0;
  ulong local_98;
  ulong uStack_90;
  ulong *local_88;
  ulong local_80;
  long local_78;
  char local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uStack_90 = 0;
  local_88 = (void *)0x0;
  uVar9 = 0x10;
  if (param_1[4] != 0) {
    uVar9 = param_1[4] << 1;
  }
  local_a0 = (void *)0x0;
  local_98 = uVar9;
  if (uVar9 == 0) {
    pvVar4 = (void *)0x0;
    local_80 = 0;
    local_78 = 0;
    uVar8 = param_1[2];
    puVar11 = (ulong *)param_1[3];
    local_70 = '@';
  }
  else {
    uStack_90 = uVar9 >> 6;
    if (uVar9 < 0x40) {
      uStack_90 = 1;
    }
    __n = uStack_90 << 3;
    local_88 = (ulong *)FUN_00860984(__n);
    memset(local_88,0,__n);
    local_78 = 0;
                    /* try { // try from 0046901c to 0046901f has its CatchHandler @ 0046924c */
    pvVar4 = (void *)FUN_00860984(uVar9 * 0x10c);
    uVar8 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    local_70 = '@' - (char)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
    uVar8 = param_1[2];
    puVar11 = (ulong *)param_1[3];
    local_80 = uVar9;
  }
  if (uVar8 != 0) {
    uVar9 = *puVar11;
    if (uVar9 == 0) {
      uVar12 = 1;
      do {
        uVar10 = uVar12;
        if (uVar8 == uVar10) goto LAB_00469168;
        uVar9 = puVar11[uVar10];
        uVar12 = uVar10 + 1;
      } while (uVar9 == 0);
    }
    else {
      uVar10 = 0;
    }
    uVar12 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | uVar10 << 6;
    local_a0 = pvVar4;
    do {
      do {
                    /* try { // try from 004690b4 to 004690bb has its CatchHandler @ 0046925c */
        uVar5 = FUN_00468e18(&local_a0,*param_1 + uVar12 * 0x10c);
        pvVar4 = local_a0;
        uVar6 = uVar5 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_88 + uVar6) =
             *(ulong *)((long)local_88 + uVar6) | 1L << (uVar5 & 0x3f);
        local_78 = local_78 + 1;
        memcpy((void *)((long)local_a0 + uVar5 * 0x10c),(void *)(*param_1 + uVar12 * 0x10c),0x10c);
        uVar9 = uVar9 - 1 & uVar9;
        if (uVar9 == 0) {
          uVar6 = uVar10;
          uVar5 = uVar8;
          if (uVar8 <= uVar10 + 1) {
            uVar5 = uVar10 + 1;
          }
          do {
            uVar10 = uVar6 + 1;
            if (uVar8 <= uVar10) {
              uVar9 = 0;
              goto LAB_00469148;
            }
            uVar9 = puVar11[uVar6 + 1];
            uVar6 = uVar10;
          } while (uVar9 == 0);
        }
        uVar12 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
        uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
        uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
        uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
        uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | uVar10 << 6;
        uVar5 = uVar10;
      } while (uVar9 != 0);
LAB_00469148:
      uVar10 = uVar5;
    } while (uVar5 != uVar8);
    uVar8 = param_1[2];
    puVar11 = (ulong *)param_1[3];
  }
LAB_00469168:
  local_a0 = (void *)*param_1;
  lVar1 = param_1[1];
  *param_1 = (long)pvVar4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (&local_a0 != (void **)param_1) {
    free((void *)0x0);
    puVar3 = local_88;
    uVar12 = uStack_90;
    uVar9 = local_98;
    uStack_90 = 0;
    local_88 = (void *)0x0;
    local_98 = 0;
    param_1[3] = (long)puVar3;
    param_1[2] = uVar12;
    param_1[1] = uVar9;
  }
  free((void *)0x0);
  local_98 = lVar1;
  uStack_90 = uVar8;
  local_88 = puVar11;
  free((void *)0x0);
  lVar7 = param_1[4];
  param_1[4] = local_80;
  lVar1 = param_1[6];
  *(char *)(param_1 + 6) = local_70;
  local_80 = lVar7;
  local_70 = (char)lVar1;
  if (local_a0 != (void *)0x0) {
    free(local_a0);
    local_a0 = (void *)0x0;
    free(local_88);
    local_98 = 0;
    uStack_90 = 0;
    local_88 = (ulong *)0x0;
    free((void *)0x0);
    local_80 = 0;
    local_70 = 0x40;
  }
  free(local_88);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

