// function: FUN_0044c2e8
// address: 0x44c2e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0044c2e8(long param_1,undefined8 *param_2)

{
  ulong *puVar1;
  long *plVar2;
  uint uVar3;
  undefined1 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  void *__dest;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  void *__src;
  long lVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  
  plVar5 = (long *)FUN_0045b058(param_1 + 0x180);
  lVar16 = *(long *)(param_1 + 0x158);
  lVar13 = *(long *)(param_1 + 0x160);
  puVar6 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x40);
  lVar9 = *plVar5;
  uVar11 = param_2[3];
  uVar4 = *(undefined1 *)(param_2 + 5);
  *puVar6 = *param_2;
  uVar19 = param_2[2];
  uVar18 = param_2[1];
  puVar6[7] = uVar11;
  uVar3 = *(uint *)(lVar13 + -4);
  puVar6[3] = lVar9;
  puVar6[2] = uVar19;
  puVar6[1] = uVar18;
  *plVar5 = (long)puVar6;
  plVar7 = *(long **)(param_1 + 0x1c0);
  plVar2 = *(long **)(param_1 + 0x1c8);
  puVar6[4] = (lVar13 - lVar16 >> 3) + -1;
  puVar6[5] = (ulong)uVar3;
  *(undefined1 *)(puVar6 + 6) = uVar4;
  *(undefined1 *)((long)puVar6 + 0x31) = 0;
  if (plVar7 < plVar2) {
    plVar17 = plVar7 + 1;
    *plVar7 = (long)puVar6;
  }
  else {
    __src = *(void **)(param_1 + 0x1b8);
    lVar16 = (long)plVar7 - (long)__src >> 3;
    uVar10 = lVar16 + 1;
    if (uVar10 >> 0x3d != 0) {
      FUN_0045c594(param_1 + 0x1b8);
LAB_0044c434:
      auVar20 = FUN_00266a44();
      plVar7 = auVar20._0_8_;
      lVar16 = plVar7[4];
      if ((ulong)(lVar16 * 3) >> 2 <= (ulong)plVar7[5]) {
        if (plVar7[5] != 0) {
          uVar10 = *auVar20._8_8_;
          uVar12 = ((ulong)(uint)((int)uVar10 << 3) + 8 ^ uVar10 >> 0x20) * -0x622015f714c7d297;
          uVar12 = (uVar10 >> 0x20 ^ uVar12 >> 0x2f ^ uVar12) * -0x622015f714c7d297;
          uVar12 = (uVar12 ^ uVar12 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(plVar7 + 6) & 0x3f);
          if ((*(ulong *)(plVar7[3] + (uVar12 >> 3 & 0x1ffffffffffffff8)) >> (uVar12 & 0x3f) & 1) !=
              0) {
            do {
              if (*(ulong *)(*plVar7 + uVar12 * 0x10) == uVar10) goto LAB_0044c510;
              uVar12 = uVar12 + 1 & lVar16 - 1U;
            } while ((*(ulong *)(plVar7[3] + (uVar12 >> 3 & 0x1ffffffffffffff8)) >> (uVar12 & 0x3f)
                     & 1) != 0);
          }
        }
        FUN_0045d57c(plVar7);
        lVar16 = plVar7[4];
      }
LAB_0044c510:
      uVar10 = *auVar20._8_8_;
      lVar9 = plVar7[3];
      uVar12 = ((ulong)(uint)((int)uVar10 << 3) + 8 ^ uVar10 >> 0x20) * -0x622015f714c7d297;
      uVar12 = (uVar10 >> 0x20 ^ uVar12 >> 0x2f ^ uVar12) * -0x622015f714c7d297;
      uVar12 = (uVar12 ^ uVar12 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(plVar7 + 6) & 0x3f);
      uVar8 = uVar12 >> 6;
      uVar15 = 1L << (uVar12 & 0x3f);
      lVar13 = *plVar7;
      uVar14 = *(ulong *)(lVar9 + uVar8 * 8);
      if ((uVar15 & uVar14) != 0) {
        do {
          if (*(ulong *)(lVar13 + uVar12 * 0x10) == uVar10) goto LAB_0044c5b8;
          uVar12 = uVar12 + 1 & lVar16 - 1U;
          uVar8 = uVar12 >> 6;
          uVar15 = 1L << (uVar12 & 0x3f);
          uVar14 = *(ulong *)(lVar9 + uVar8 * 8);
        } while ((uVar14 & uVar15) != 0);
      }
      puVar1 = (ulong *)(lVar13 + uVar12 * 0x10);
      *(ulong *)(lVar9 + uVar8 * 8) = uVar14 | uVar15;
      lVar16 = plVar7[5];
      *puVar1 = uVar10;
      puVar1[1] = 0;
      lVar13 = *plVar7;
      plVar7[5] = lVar16 + 1;
LAB_0044c5b8:
      return lVar13 + uVar12 * 0x10 + 8;
    }
    uVar8 = (long)plVar2 - (long)__src;
    uVar12 = (long)uVar8 >> 2;
    if (uVar12 <= uVar10) {
      uVar12 = uVar10;
    }
    if (0x7ffffffffffffff7 < uVar8) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar12 >> 0x3d != 0) goto LAB_0044c434;
      __dest = (void *)FUN_00860984(uVar12 << 3);
    }
    plVar2 = (long *)((long)__dest + lVar16 * 8);
    plVar17 = plVar2 + 1;
    *plVar2 = (long)puVar6;
    memcpy(__dest,__src,(long)plVar7 - (long)__src);
    *(void **)(param_1 + 0x1b8) = __dest;
    *(long **)(param_1 + 0x1c0) = plVar17;
    *(void **)(param_1 + 0x1c8) = (void *)((long)__dest + uVar12 * 8);
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  *(long **)(param_1 + 0x1c0) = plVar17;
  return *plVar5;
}

