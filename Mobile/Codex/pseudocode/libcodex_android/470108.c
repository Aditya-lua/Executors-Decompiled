// function: FUN_00470108
// address: 0x470108
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00470214) */

void FUN_00470108(void)

{
  long lVar1;
  long *plVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004700f0 with catch @ 00470108
                        */
  plVar2 = (long *)FUN_002446c0();
  uVar4 = plVar2[2];
  if (uVar4 != 0) {
    puVar3 = (ulong *)plVar2[3];
    uVar8 = *puVar3;
    if (uVar8 == 0) {
      uVar5 = 0;
      do {
        if (uVar4 - 1 == uVar5) goto LAB_00470218;
        uVar8 = puVar3[uVar5 + 1];
        uVar5 = uVar5 + 1;
      } while (uVar8 == 0);
    }
    else {
      uVar5 = 0;
    }
    uVar9 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
    uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | uVar5 << 6;
    do {
      do {
        lVar1 = *plVar2 + uVar9 * 0x40;
        if (*(void **)(lVar1 + 8) != (void *)0x0) {
          free(*(void **)(lVar1 + 8));
          *(undefined8 *)(lVar1 + 8) = 0;
          free(*(void **)(lVar1 + 0x20));
          *(undefined8 *)(lVar1 + 0x10) = 0;
          *(undefined8 *)(lVar1 + 0x18) = 0;
          *(undefined8 *)(lVar1 + 0x20) = 0;
          free((void *)0x0);
          *(undefined8 *)(lVar1 + 0x28) = 0;
          *(undefined1 *)(lVar1 + 0x38) = 0x40;
        }
        free(*(void **)(lVar1 + 0x20));
        uVar8 = uVar8 - 1 & uVar8;
        if (uVar8 == 0) {
          uVar6 = uVar5;
          uVar7 = uVar4;
          if (uVar4 <= uVar5 + 1) {
            uVar7 = uVar5 + 1;
          }
          do {
            uVar5 = uVar6 + 1;
            if (uVar4 <= uVar5) {
              uVar8 = 0;
              goto LAB_004701fc;
            }
            uVar8 = puVar3[uVar6 + 1];
            uVar6 = uVar5;
          } while (uVar8 == 0);
        }
        uVar9 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
        uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | uVar5 << 6;
        uVar7 = uVar5;
      } while (uVar8 != 0);
LAB_004701fc:
      uVar5 = uVar7;
    } while (uVar7 != uVar4);
  }
LAB_00470218:
  free((void *)*plVar2);
  *plVar2 = 0;
  free((void *)plVar2[3]);
  plVar2[1] = 0;
  plVar2[2] = 0;
  plVar2[3] = 0;
  free((void *)0x0);
  plVar2[4] = 0;
  *(undefined1 *)(plVar2 + 6) = 0x40;
  return;
}

