// function: FUN_0045c3d4
// address: 0x45c3d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0045c54c) */

void FUN_0045c3d4(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  void *__s;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  lVar4 = param_2[4];
  lVar1 = param_2[5];
  *(char *)(param_1 + 6) = (char)param_2[6];
  param_1[5] = lVar1;
  if (lVar4 != 0) {
                    /* try { // try from 0045c414 to 0045c417 has its CatchHandler @ 0045c580 */
    lVar4 = FUN_00860984(lVar4 << 4);
    uVar11 = param_2[4];
    *param_1 = lVar4;
    if (uVar11 == 0) {
      uVar5 = 0;
      __s = (void *)0x0;
    }
    else {
      uVar5 = uVar11 >> 6;
      if (uVar11 < 0x40) {
        uVar5 = 1;
      }
                    /* try { // try from 0045c434 to 0045c43b has its CatchHandler @ 0045c56c */
      __s = (void *)FUN_00860984(uVar5 << 3);
      memset(__s,0,uVar5 << 3);
    }
    free((void *)param_1[3]);
    param_1[2] = uVar5;
    param_1[3] = (long)__s;
    param_1[1] = uVar11;
    free((void *)0x0);
    uVar11 = param_2[2];
    if (uVar11 != 0) {
      puVar8 = (ulong *)param_2[3];
      uVar5 = *puVar8;
      if (uVar5 == 0) {
        uVar6 = 0;
        do {
          if (uVar11 - 1 == uVar6) goto LAB_0045c550;
          uVar5 = puVar8[uVar6 + 1];
          uVar6 = uVar6 + 1;
        } while (uVar5 == 0);
      }
      else {
        uVar6 = 0;
      }
      uVar9 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | uVar6 << 6;
      do {
        do {
          puVar2 = (undefined8 *)(*param_2 + uVar9 * 0x10);
          uVar12 = *puVar2;
          uVar5 = uVar5 - 1 & uVar5;
          puVar3 = (undefined8 *)(*param_1 + uVar9 * 0x10);
          puVar3[1] = puVar2[1];
          *puVar3 = uVar12;
          uVar10 = uVar9 >> 3 & 0x1ffffffffffffff8;
          *(ulong *)(param_1[3] + uVar10) = *(ulong *)(param_1[3] + uVar10) | 1L << (uVar9 & 0x3f);
          if (uVar5 == 0) {
            uVar7 = uVar6;
            uVar10 = uVar11;
            if (uVar11 <= uVar6 + 1) {
              uVar10 = uVar6 + 1;
            }
            do {
              uVar6 = uVar7 + 1;
              if (uVar11 <= uVar6) {
                uVar5 = 0;
                goto LAB_0045c534;
              }
              uVar5 = puVar8[uVar7 + 1];
              uVar7 = uVar6;
            } while (uVar5 == 0);
          }
          uVar9 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
          uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
          uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | uVar6 << 6;
          uVar10 = uVar6;
        } while (uVar5 != 0);
LAB_0045c534:
        uVar6 = uVar10;
      } while (uVar10 != uVar11);
    }
LAB_0045c550:
    param_1[4] = param_2[4];
  }
  return;
}

