// function: FUN_00309b3c
// address: 0x309b3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00309b3c(ulong *param_1,long param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  ulong __n;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  int *piVar6;
  void *__dest;
  ulong uVar7;
  undefined1 uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  byte bVar14;
  long *local_d0;
  undefined4 *puStack_c8;
  undefined8 local_c0;
  int **ppiStack_b8;
  char *local_b0;
  char local_a4 [4];
  int *local_a0;
  int *local_98;
  undefined8 local_90;
  undefined4 local_84;
  long local_80;
  double local_78;
  ulong local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_84 = (undefined4)param_3;
  lVar9 = *(long *)(*(long *)(param_2 + 0x70) +
                   (-(param_3 >> 0x1f & 1) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4));
  ppiStack_b8 = &local_a0;
  local_b0 = local_a4;
  puStack_c8 = &local_84;
  local_d0 = &local_80;
  local_98 = (int *)0x0;
  local_90 = 0;
  local_a0 = (int *)0x0;
  local_a4[0] = '\0';
  local_c0 = param_4;
  local_80 = param_2;
  if (0 < *(int *)(lVar9 + 8)) {
    lVar11 = 0;
    uVar12 = 0;
    do {
      uVar12 = uVar12 + 1;
      local_78 = (double)(uVar12 & 0xffffffff);
      local_70 = 0x300000000;
                    /* try { // try from 00309bdc to 00309beb has its CatchHandler @ 00309ec0 */
      FUN_0030af98(&local_d0,&local_78,*(long *)(lVar9 + 0x20) + lVar11);
      lVar11 = lVar11 + 0x10;
    } while ((long)uVar12 < (long)*(int *)(lVar9 + 8));
  }
  lVar11 = 0;
  uVar12 = 1;
  do {
    lVar1 = *(long *)(lVar9 + 0x18) + lVar11;
    if (*(int *)(lVar1 + 0xc) != 0) {
      local_78 = *(double *)(lVar1 + 0x10);
      local_70 = *(ulong *)(lVar1 + 0x18) & 0xfffffffff;
                    /* try { // try from 00309c4c to 00309c57 has its CatchHandler @ 00309ebc */
      FUN_0030af98(&local_d0,&local_78);
    }
    lVar11 = lVar11 + 0x20;
    uVar7 = uVar12 >> ((ulong)*(byte *)(lVar9 + 7) & 0x3f);
    uVar12 = uVar12 + 1;
  } while (uVar7 == 0);
  local_78 = (double)((ulong)local_78 & 0xffffffffffffff00);
  lVar9 = 0;
  if (local_98 != local_a0) {
    lVar9 = LZCOUNT((long)local_98 - (long)local_a0 >> 3) * -2 + 0x7e;
  }
                    /* try { // try from 00309c80 to 00309cb3 has its CatchHandler @ 00309eb4 */
  FUN_0030de70(local_a0,local_98,&local_78,lVar9,1);
  uVar8 = 8;
  if (local_a4[0] == '\0') {
    uVar8 = 5;
  }
  local_78 = (double)CONCAT71(local_78._1_7_,uVar8);
  FUN_0081c200(param_1,&local_78,1);
  uVar12 = (long)local_98 - (long)local_a0 >> 3;
  do {
    bVar14 = 0x80;
    if (uVar12 < 0x80) {
      bVar14 = 0;
    }
    local_78 = (double)CONCAT71(local_78._1_7_,bVar14 | (byte)uVar12 & 0x7f);
                    /* try { // try from 00309cd4 to 00309ce3 has its CatchHandler @ 00309ec4 */
    FUN_0081c200(param_1,&local_78,1);
    piVar6 = local_98;
    uVar12 = uVar12 >> 7;
  } while (uVar12 != 0);
  if (local_a0 != local_98) {
    piVar10 = local_a0;
    do {
      uVar12 = (ulong)*piVar10;
      do {
        uVar7 = *param_1;
        bVar14 = 0x80;
        if (uVar12 < 0x80) {
          bVar14 = 0;
        }
        bVar14 = bVar14 | (byte)uVar12 & 0x7f;
        __n = 0x16;
        if ((*param_1 & 1) != 0) {
          __n = (uVar7 & 0xfffffffffffffffe) - 1;
        }
        uVar13 = uVar7 >> 1 & 0x7f;
        if ((uVar7 & 1) != 0) {
          uVar13 = param_1[1];
        }
        if (__n == uVar13) {
          pvVar3 = (void *)((long)param_1 + 1);
          if ((uVar7 & 1) != 0) {
            pvVar3 = (void *)param_1[2];
          }
          uVar7 = __n + 1;
          if (__n < 0x7ffffffffffffff3) {
            uVar2 = uVar7;
            if (uVar7 <= __n * 2) {
              uVar2 = __n * 2;
            }
            uVar4 = 0x19;
            if ((uVar2 | 7) != 0x17) {
              uVar4 = (uVar2 | 7) + 1;
            }
            uVar13 = 0x17;
            if (0x16 < uVar2) {
              uVar13 = uVar4;
            }
          }
          else {
            uVar13 = 0xfffffffffffffff7;
          }
                    /* try { // try from 00309df8 to 00309dff has its CatchHandler @ 00309ec8 */
          __dest = (void *)FUN_00860984(uVar13);
          memmove(__dest,pvVar3,__n);
          *(byte *)((long)__dest + __n) = bVar14;
          if (uVar7 != 0x17) {
            free(pvVar3);
          }
          param_1[1] = uVar7;
          param_1[2] = (ulong)__dest;
          *(undefined1 *)((long)__dest + uVar7) = 0;
          *param_1 = uVar13 | 1;
        }
        else {
          pvVar3 = (void *)((long)param_1 + 1);
          if ((uVar7 & 1) != 0) {
            pvVar3 = (void *)param_1[2];
          }
          *(byte *)((long)pvVar3 + uVar13) = bVar14;
          uVar13 = uVar13 + 1;
          if ((*param_1 & 1) == 0) {
            *(char *)param_1 = (char)((int)uVar13 << 1);
            *(undefined1 *)((long)pvVar3 + uVar13) = 0;
          }
          else {
            param_1[1] = uVar13;
            *(undefined1 *)((long)pvVar3 + uVar13) = 0;
          }
        }
        uVar12 = uVar12 >> 7;
      } while (uVar12 != 0);
      if (local_a4[0] == '\x01') {
        local_78 = (double)CONCAT44(local_78._4_4_,piVar10[1]);
                    /* try { // try from 00309e50 to 00309e5f has its CatchHandler @ 00309eb8 */
        FUN_0081c200(param_1,&local_78,4);
      }
      piVar10 = piVar10 + 2;
    } while (piVar10 != piVar6);
  }
  if (local_a0 != (int *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

