// function: FUN_004717e4
// address: 0x4717e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00471a58) */

void FUN_004717e4(long *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  long lVar4;
  void *__s;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  size_t __n;
  ulong uVar17;
  ulong *puVar18;
  long local_80;
  ulong local_78;
  ulong uStack_70;
  ulong *local_68;
  ulong local_60;
  long local_58;
  undefined1 local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uStack_70 = 0;
  local_68 = (void *)0x0;
  uVar15 = 0x10;
  if (param_1[4] != 0) {
    uVar15 = param_1[4] << 1;
  }
  local_78 = uVar15;
  if (uVar15 == 0) {
    uVar12 = 0;
    lVar5 = 0;
    __s = (void *)0x0;
    local_60 = 0;
    local_58 = 0;
    uVar13 = 0xffffffffffffffff;
    local_50 = 0x40;
    uVar17 = param_1[2];
    puVar18 = (ulong *)param_1[3];
  }
  else {
    uStack_70 = uVar15 >> 6;
    if (uVar15 < 0x40) {
      uStack_70 = 1;
    }
    __n = uStack_70 << 3;
    __s = (void *)FUN_00860984(__n);
    local_68 = __s;
    memset(__s,0,__n);
    local_58 = 0;
                    /* try { // try from 00471864 to 00471867 has its CatchHandler @ 00471b1c */
    lVar5 = FUN_00860984(uVar15 << 6);
    uVar17 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
    uVar17 = (uVar17 & 0xcccccccccccccccc) >> 2 | (uVar17 & 0x3333333333333333) << 2;
    uVar17 = (uVar17 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar17 = (uVar17 & 0xff00ff00ff00ff00) >> 8 | (uVar17 & 0xff00ff00ff00ff) << 8;
    uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
    uVar3 = 0x40 - (int)LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20);
    uVar13 = uVar15 - 1;
    local_50 = (undefined1)uVar3;
    uVar12 = (ulong)uVar3 & 0xff;
    uVar17 = param_1[2];
    puVar18 = (ulong *)param_1[3];
    local_60 = uVar15;
  }
  if (uVar17 != 0) {
    uVar15 = *puVar18;
    if (uVar15 == 0) {
      uVar6 = 1;
      do {
        uVar16 = uVar6;
        if (uVar17 == uVar16) goto LAB_00471a60;
        uVar15 = puVar18[uVar16];
        uVar6 = uVar16 + 1;
      } while (uVar15 == 0);
    }
    else {
      uVar16 = 0;
    }
    uVar6 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
    uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    local_58 = 0;
    uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) | uVar16 << 6;
    do {
      do {
        puVar1 = (ulong *)(*param_1 + uVar6 * 0x40);
        uVar7 = *puVar1;
        uVar8 = ((ulong)(uint)((int)uVar7 << 3) + 8 ^ uVar7 >> 0x20) * -0x622015f714c7d297;
        uVar8 = (uVar7 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
        uVar8 = (uVar8 ^ uVar8 >> 0x2f) * -0x6b622cb0470b6a63 >> (uVar12 & 0x3f);
        uVar9 = uVar8 >> 6;
        uVar10 = 1L << (uVar8 & 0x3f);
        uVar11 = *(ulong *)((long)__s + uVar9 * 8);
        if ((uVar10 & uVar11) != 0) {
          do {
            if (*(ulong *)(lVar5 + uVar8 * 0x40) == uVar7) {
              uVar9 = uVar8 >> 6;
              uVar10 = 1L << (uVar8 & 0x3f);
              break;
            }
            uVar8 = uVar8 + 1 & uVar13;
            uVar9 = uVar8 >> 6;
            uVar10 = 1L << (uVar8 & 0x3f);
          } while ((*(ulong *)((long)__s + uVar9 * 8) & uVar10) != 0);
          uVar11 = *(ulong *)((long)__s + uVar9 * 8);
        }
        puVar2 = (ulong *)(lVar5 + uVar8 * 0x40);
        local_58 = local_58 + 1;
        *(ulong *)((long)__s + uVar9 * 8) = uVar11 | uVar10;
        uVar8 = puVar1[1];
        *puVar2 = uVar7;
        uVar7 = puVar1[4];
        uVar10 = puVar1[3];
        uVar9 = puVar1[2];
        puVar2[1] = uVar8;
        puVar2[4] = uVar7;
        uVar7 = puVar1[7];
        puVar2[3] = uVar10;
        puVar2[2] = uVar9;
        puVar1[3] = 0;
        puVar1[4] = 0;
        uVar9 = puVar1[6];
        uVar8 = puVar1[5];
        puVar1[2] = 0;
        *(char *)(puVar2 + 7) = (char)uVar7;
        uVar15 = uVar15 - 1 & uVar15;
        puVar2[6] = uVar9;
        puVar2[5] = uVar8;
        puVar1[1] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        *(undefined1 *)(puVar1 + 7) = 0x40;
        if (uVar15 == 0) {
          uVar8 = uVar16;
          uVar7 = uVar17;
          if (uVar17 <= uVar16 + 1) {
            uVar7 = uVar16 + 1;
          }
          do {
            uVar16 = uVar8 + 1;
            if (uVar17 <= uVar16) {
              uVar15 = 0;
              goto LAB_00471a40;
            }
            uVar15 = puVar18[uVar8 + 1];
            uVar8 = uVar16;
          } while (uVar15 == 0);
        }
        uVar6 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
        uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
        uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
        uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) | uVar16 << 6;
        uVar7 = uVar16;
      } while (uVar15 != 0);
LAB_00471a40:
      uVar16 = uVar7;
    } while (uVar7 != uVar17);
    uVar17 = param_1[2];
    puVar18 = (ulong *)param_1[3];
  }
LAB_00471a60:
  local_80 = *param_1;
  lVar14 = param_1[1];
  *param_1 = lVar5;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (&local_80 != param_1) {
    free((void *)0x0);
    puVar1 = local_68;
    uVar12 = uStack_70;
    uVar15 = local_78;
    uStack_70 = 0;
    local_68 = (void *)0x0;
    local_78 = 0;
    param_1[3] = (long)puVar1;
    param_1[2] = uVar12;
    param_1[1] = uVar15;
  }
  free((void *)0x0);
  local_78 = lVar14;
  uStack_70 = uVar17;
  local_68 = puVar18;
  free((void *)0x0);
  lVar14 = param_1[4];
  param_1[4] = local_60;
  lVar5 = param_1[6];
  *(undefined1 *)(param_1 + 6) = local_50;
  local_60 = lVar14;
  local_50 = (char)lVar5;
  if (local_80 != 0) {
                    /* try { // try from 00471ae0 to 00471ae7 has its CatchHandler @ 00471b18 */
    FUN_0047010c(&local_80);
  }
  free(local_68);
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

