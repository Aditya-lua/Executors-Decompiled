// function: FUN_00468a2c
// address: 0x468a2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00468a2c(void **param_1)

{
  void *pvVar1;
  undefined1 uVar2;
  long lVar3;
  ulong *puVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  void *pvVar8;
  ulong uVar9;
  void *pvVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong *puVar13;
  size_t sVar14;
  ulong uVar15;
  undefined8 *puVar16;
  void *pvVar17;
  ulong uVar18;
  void *pvVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  void *local_a0;
  void *local_98;
  void *pvStack_90;
  ulong *local_88;
  void *local_80;
  long local_78;
  byte local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pvStack_90 = (void *)0x0;
  local_88 = (void *)0x0;
  pvVar10 = (void *)0x10;
  if (param_1[4] != (void *)0x0) {
    pvVar10 = (void *)((long)param_1[4] << 1);
  }
  local_a0 = (void *)0x0;
  local_98 = pvVar10;
  if (pvVar10 == (void *)0x0) {
    pvVar6 = (void *)0x0;
    local_80 = (void *)0x0;
    local_78 = 0;
    pvVar17 = param_1[2];
    puVar13 = param_1[3];
    local_70 = 0x40;
  }
  else {
    pvStack_90 = (void *)((ulong)pvVar10 >> 6);
    if (pvVar10 < (void *)0x40) {
      pvStack_90 = (void *)0x1;
    }
    sVar14 = (long)pvStack_90 << 3;
    local_88 = (ulong *)FUN_00860984(sVar14);
    memset(local_88,0,sVar14);
    local_78 = 0;
                    /* try { // try from 00468ab8 to 00468abb has its CatchHandler @ 00468dd8 */
    pvVar6 = (void *)FUN_00860984((long)pvVar10 * 0x18);
    uVar18 = ((ulong)pvVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)pvVar10 & 0x5555555555555555) << 1
    ;
    uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
    uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
    uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
    local_70 = 0x40 - (char)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20);
    pvVar17 = param_1[2];
    puVar13 = param_1[3];
    local_80 = pvVar10;
  }
  if (pvVar17 != (void *)0x0) {
    uVar18 = *puVar13;
    if (uVar18 == 0) {
      pvVar10 = (void *)0x1;
      do {
        pvVar19 = pvVar10;
        if (pvVar17 == pvVar19) goto LAB_00468cf4;
        uVar18 = puVar13[(long)pvVar19];
        pvVar10 = (void *)((long)pvVar19 + 1);
      } while (uVar18 == 0);
    }
    else {
      pvVar19 = (void *)0x0;
    }
    uVar15 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
    uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
    uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
    uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
    uVar15 = LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) | (long)pvVar19 << 6;
    local_a0 = pvVar6;
    do {
      do {
        pvVar10 = local_80;
        puVar16 = (undefined8 *)((long)*param_1 + uVar15 * 0x18);
                    /* try { // try from 00468b64 to 00468b67 has its CatchHandler @ 00468dec */
        lVar7 = FUN_004699ac(*puVar16,puVar16[1]);
        puVar4 = local_88;
        pvVar6 = local_a0;
        uVar12 = (ulong)(lVar7 * -0x61c8864680b583eb) >> ((ulong)local_70 & 0x3f);
        if ((*(ulong *)((long)local_88 + (uVar12 >> 3 & 0x1ffffffffffffff8)) >> (uVar12 & 0x3f) & 1)
            != 0) {
          pvVar1 = (void *)*puVar16;
          sVar14 = puVar16[1];
          if (pvVar1 == (void *)0x0) {
            do {
              if (*(long *)((long)local_a0 + uVar12 * 0x18) == 0) break;
              uVar12 = uVar12 + 1 & (long)pvVar10 - 1U;
            } while ((*(ulong *)((long)local_88 + (uVar12 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar12 & 0x3f) & 1) != 0);
          }
          else {
            do {
              puVar16 = (undefined8 *)((long)pvVar6 + uVar12 * 0x18);
              pvVar8 = (void *)*puVar16;
              if (((pvVar8 != (void *)0x0) && (puVar16[1] == sVar14)) &&
                 (iVar5 = memcmp(pvVar8,pvVar1,sVar14), iVar5 == 0)) break;
              uVar12 = uVar12 + 1 & (long)pvVar10 - 1U;
            } while ((*(ulong *)((long)puVar4 + (uVar12 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar12 & 0x3f) & 1) != 0);
          }
        }
        uVar9 = uVar12 >> 3 & 0x1ffffffffffffff8;
        uVar18 = uVar18 - 1 & uVar18;
        pvVar10 = *param_1;
        *(ulong *)((long)puVar4 + uVar9) = *(ulong *)((long)puVar4 + uVar9) | 1L << (uVar12 & 0x3f);
        puVar11 = (undefined8 *)((long)pvVar10 + uVar15 * 0x18);
        puVar16 = (undefined8 *)((long)pvVar6 + uVar12 * 0x18);
        local_78 = local_78 + 1;
        uVar21 = puVar11[1];
        uVar20 = *puVar11;
        puVar16[2] = puVar11[2];
        puVar16[1] = uVar21;
        *puVar16 = uVar20;
        if (uVar18 == 0) {
          pvVar10 = pvVar19;
          pvVar1 = pvVar17;
          if (pvVar17 <= (void *)((long)pvVar19 + 1U)) {
            pvVar1 = (void *)((long)pvVar19 + 1);
          }
          do {
            pvVar19 = pvVar1;
            pvVar8 = (void *)((long)pvVar10 + 1);
            if (pvVar17 <= pvVar8) {
              uVar18 = 0;
              goto LAB_00468ce4;
            }
            uVar18 = puVar13[(long)pvVar10 + 1];
            pvVar10 = pvVar8;
            pvVar1 = pvVar19;
          } while (uVar18 == 0);
          uVar15 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
          uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
          uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
          uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
          uVar15 = LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) | (long)pvVar8 * 0x40;
          pvVar19 = pvVar8;
        }
        else {
          uVar15 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
          uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
          uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
          uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
          uVar15 = LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) | (long)pvVar19 << 6;
        }
      } while (uVar18 != 0);
LAB_00468ce4:
    } while (pvVar19 != pvVar17);
    pvVar17 = param_1[2];
    puVar13 = param_1[3];
  }
LAB_00468cf4:
  local_a0 = *param_1;
  pvVar10 = param_1[1];
  *param_1 = pvVar6;
  param_1[1] = (void *)0x0;
  param_1[2] = (void *)0x0;
  param_1[3] = (void *)0x0;
  if (&local_a0 != param_1) {
    free((void *)0x0);
    puVar4 = local_88;
    pvVar19 = pvStack_90;
    pvVar6 = local_98;
    pvStack_90 = (void *)0x0;
    local_88 = (void *)0x0;
    local_98 = (void *)0x0;
    param_1[3] = puVar4;
    param_1[2] = pvVar19;
    param_1[1] = pvVar6;
  }
  free((void *)0x0);
  local_98 = pvVar10;
  pvStack_90 = pvVar17;
  local_88 = puVar13;
  free((void *)0x0);
  pvVar10 = param_1[4];
  param_1[4] = local_80;
  uVar2 = *(undefined1 *)(param_1 + 6);
  *(byte *)(param_1 + 6) = local_70;
  local_80 = pvVar10;
  local_70 = uVar2;
  if (local_a0 != (void *)0x0) {
    free(local_a0);
    local_a0 = (void *)0x0;
    free(local_88);
    local_98 = (void *)0x0;
    pvStack_90 = (void *)0x0;
    local_88 = (ulong *)0x0;
    free((void *)0x0);
    local_80 = (void *)0x0;
    local_70 = 0x40;
  }
  free(local_88);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

