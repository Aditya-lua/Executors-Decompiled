// function: FUN_0048a510
// address: 0x48a510
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0048a794) */

void FUN_0048a510(long *param_1)

{
  uint uVar1;
  long lVar2;
  void *__s;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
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
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uStack_70 = 0;
  local_68 = (void *)0x0;
  uVar15 = 0x10;
  if (param_1[4] != 0) {
    uVar15 = param_1[4] << 1;
  }
  local_78 = uVar15;
  if (uVar15 == 0) {
    uVar12 = 0;
    lVar3 = 0;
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
                    /* try { // try from 0048a594 to 0048a597 has its CatchHandler @ 0048a858 */
    lVar3 = FUN_00860984(uVar15 * 0x50);
    uVar17 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
    uVar17 = (uVar17 & 0xcccccccccccccccc) >> 2 | (uVar17 & 0x3333333333333333) << 2;
    uVar17 = (uVar17 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar17 = (uVar17 & 0xff00ff00ff00ff00) >> 8 | (uVar17 & 0xff00ff00ff00ff) << 8;
    uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
    uVar1 = 0x40 - (int)LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20);
    uVar13 = uVar15 - 1;
    local_50 = (undefined1)uVar1;
    uVar12 = (ulong)uVar1 & 0xff;
    uVar17 = param_1[2];
    puVar18 = (ulong *)param_1[3];
    local_60 = uVar15;
  }
  if (uVar17 != 0) {
    uVar15 = *puVar18;
    if (uVar15 == 0) {
      uVar4 = 1;
      do {
        uVar16 = uVar4;
        if (uVar17 == uVar16) goto LAB_0048a79c;
        uVar15 = puVar18[uVar16];
        uVar4 = uVar16 + 1;
      } while (uVar15 == 0);
    }
    else {
      uVar16 = 0;
    }
    uVar4 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
    uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    local_58 = 0;
    uVar4 = LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) | uVar16 << 6;
    do {
      do {
        puVar5 = (ulong *)(*param_1 + uVar4 * 0x50);
        uVar6 = *puVar5;
        uVar7 = ((ulong)(uint)((int)uVar6 << 3) + 8 ^ uVar6 >> 0x20) * -0x622015f714c7d297;
        uVar7 = (uVar6 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
        uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >> (uVar12 & 0x3f);
        uVar9 = uVar7 >> 6;
        uVar10 = 1L << (uVar7 & 0x3f);
        uVar11 = *(ulong *)((long)__s + uVar9 * 8);
        if ((uVar10 & uVar11) != 0) {
          do {
            if (*(ulong *)(lVar3 + uVar7 * 0x50) == uVar6) {
              uVar9 = uVar7 >> 6;
              uVar10 = 1L << (uVar7 & 0x3f);
              break;
            }
            uVar7 = uVar7 + 1 & uVar13;
            uVar9 = uVar7 >> 6;
            uVar10 = 1L << (uVar7 & 0x3f);
          } while ((*(ulong *)((long)__s + uVar9 * 8) & uVar10) != 0);
          uVar11 = *(ulong *)((long)__s + uVar9 * 8);
        }
        puVar8 = (ulong *)(lVar3 + uVar7 * 0x50);
        *(ulong *)((long)__s + uVar9 * 8) = uVar11 | uVar10;
        local_58 = local_58 + 1;
        *puVar8 = uVar6;
        uVar6 = puVar5[1];
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[2] = 0;
        uVar9 = puVar5[3];
        uVar7 = puVar5[2];
        *(int *)(puVar8 + 1) = (int)uVar6;
        puVar8[3] = uVar9;
        puVar8[2] = uVar7;
        puVar8[4] = puVar5[4];
        uVar7 = puVar5[8];
        uVar6 = puVar5[7];
        uVar10 = puVar5[6];
        uVar9 = puVar5[5];
        uVar15 = uVar15 - 1 & uVar15;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        *(char *)(puVar8 + 9) = (char)puVar5[9];
        puVar8[8] = uVar7;
        puVar8[7] = uVar6;
        puVar8[6] = uVar10;
        puVar8[5] = uVar9;
        if (uVar15 == 0) {
          uVar7 = uVar16;
          uVar6 = uVar17;
          if (uVar17 <= uVar16 + 1) {
            uVar6 = uVar16 + 1;
          }
          do {
            uVar16 = uVar7 + 1;
            if (uVar17 <= uVar16) {
              uVar15 = 0;
              goto LAB_0048a77c;
            }
            uVar15 = puVar18[uVar7 + 1];
            uVar7 = uVar16;
          } while (uVar15 == 0);
        }
        uVar4 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
        uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
        uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
        uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
        uVar4 = LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) | uVar16 << 6;
        uVar6 = uVar16;
      } while (uVar15 != 0);
LAB_0048a77c:
      uVar16 = uVar6;
    } while (uVar6 != uVar17);
    uVar17 = param_1[2];
    puVar18 = (ulong *)param_1[3];
  }
LAB_0048a79c:
  local_80 = *param_1;
  lVar14 = param_1[1];
  *param_1 = lVar3;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (&local_80 != param_1) {
    free((void *)0x0);
    puVar5 = local_68;
    uVar12 = uStack_70;
    uVar15 = local_78;
    uStack_70 = 0;
    local_68 = (void *)0x0;
    local_78 = 0;
    param_1[3] = (long)puVar5;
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
  lVar3 = param_1[6];
  *(undefined1 *)(param_1 + 6) = local_50;
  local_60 = lVar14;
  local_50 = (char)lVar3;
  if (local_80 != 0) {
                    /* try { // try from 0048a81c to 0048a823 has its CatchHandler @ 0048a854 */
    FUN_004704f4(&local_80);
  }
  free(local_68);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

