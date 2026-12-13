// function: FUN_004702b4
// address: 0x4702b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0047038c) */

void FUN_004702b4(long *param_1)

{
  long lVar1;
  void *__ptr;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar3 = param_1[2];
  if (uVar3 != 0) {
    puVar2 = (ulong *)param_1[3];
    uVar7 = *puVar2;
    if (uVar7 == 0) {
      uVar4 = 0;
      do {
        if (uVar3 - 1 == uVar4) goto LAB_00470390;
        uVar7 = puVar2[uVar4 + 1];
        uVar4 = uVar4 + 1;
      } while (uVar7 == 0);
    }
    else {
      uVar4 = 0;
    }
    uVar8 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) | uVar4 << 6;
    do {
      do {
        lVar1 = *param_1 + uVar8 * 0x20;
        __ptr = *(void **)(lVar1 + 8);
        if (__ptr != (void *)0x0) {
          *(void **)(lVar1 + 0x10) = __ptr;
          free(__ptr);
        }
        uVar7 = uVar7 - 1 & uVar7;
        if (uVar7 == 0) {
          uVar5 = uVar4;
          uVar6 = uVar3;
          if (uVar3 <= uVar4 + 1) {
            uVar6 = uVar4 + 1;
          }
          do {
            uVar4 = uVar5 + 1;
            if (uVar3 <= uVar4) {
              uVar7 = 0;
              goto LAB_00470374;
            }
            uVar7 = puVar2[uVar5 + 1];
            uVar5 = uVar4;
          } while (uVar7 == 0);
        }
        uVar8 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) | uVar4 << 6;
        uVar6 = uVar4;
      } while (uVar7 != 0);
LAB_00470374:
      uVar4 = uVar6;
    } while (uVar6 != uVar3);
  }
LAB_00470390:
  free((void *)*param_1);
  *param_1 = 0;
  free((void *)param_1[3]);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  free((void *)0x0);
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 6) = 0x40;
  return;
}

