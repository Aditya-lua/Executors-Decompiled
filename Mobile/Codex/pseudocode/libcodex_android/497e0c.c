// function: FUN_00497e0c
// address: 0x497e0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00497e0c(long param_1,long param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  void *__dest;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  void *__src;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  undefined1 auVar19 [16];
  
  plVar5 = (long *)(param_1 + 0x90);
  lVar8 = *plVar5;
  lVar6 = *(long *)(param_1 + 0x98);
  if (*(long *)(param_2 + 0x28) != 0) {
    plVar17 = *(long **)(param_2 + 0x20);
    lVar18 = *(long *)(param_2 + 0x28) << 3;
    do {
      lVar16 = *plVar17;
      if ((lVar16 != 0) && (*(int *)(lVar16 + 8) == DAT_00880f28)) {
        plVar3 = (long *)FUN_00497fa0(param_1 + 0x58,lVar16 + 0x20);
        puVar2 = *(undefined8 **)(param_1 + 0x98);
        uVar11 = *(undefined8 *)(lVar16 + 0x20);
        lVar10 = *plVar3;
        if (puVar2 < *(undefined8 **)(param_1 + 0xa0)) {
          *puVar2 = uVar11;
          puVar2[1] = lVar10;
          puVar14 = puVar2 + 2;
        }
        else {
          __src = (void *)*plVar5;
          lVar15 = (long)puVar2 - (long)__src >> 4;
          uVar7 = lVar15 + 1;
          if (uVar7 >> 0x3c != 0) {
            FUN_00498344(plVar5);
LAB_00497f9c:
            auVar19 = FUN_00266a44();
            plVar5 = auVar19._0_8_;
            lVar6 = plVar5[4];
            if ((ulong)plVar5[5] < (ulong)(lVar6 * 3) >> 2) goto LAB_0049804c;
            if (plVar5[5] == 0) goto LAB_00498040;
            uVar7 = *auVar19._8_8_;
            uVar9 = (uVar7 >> 4 ^ uVar7 >> 9) * -0x61c8864680b583eb >>
                    ((ulong)*(byte *)(plVar5 + 6) & 0x3f);
            if ((*(ulong *)(plVar5[3] + (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f) & 1) ==
                0) goto LAB_00498040;
            goto LAB_00498014;
          }
          uVar4 = (long)*(undefined8 **)(param_1 + 0xa0) - (long)__src;
          uVar9 = (long)uVar4 >> 3;
          if (uVar9 <= uVar7) {
            uVar9 = uVar7;
          }
          if (0x7fffffffffffffef < uVar4) {
            uVar9 = 0xfffffffffffffff;
          }
          if (uVar9 == 0) {
            __dest = (void *)0x0;
          }
          else {
            if (uVar9 >> 0x3c != 0) goto LAB_00497f9c;
            __dest = (void *)FUN_00860984(uVar9 << 4);
          }
          puVar14 = (undefined8 *)((long)__dest + lVar15 * 0x10);
          *puVar14 = uVar11;
          puVar14[1] = lVar10;
          puVar14 = puVar14 + 2;
          memcpy(__dest,__src,(long)puVar2 - (long)__src);
          *(void **)(param_1 + 0x90) = __dest;
          *(undefined8 **)(param_1 + 0x98) = puVar14;
          *(void **)(param_1 + 0xa0) = (void *)((long)__dest + uVar9 * 0x10);
          if (__src != (void *)0x0) {
            free(__src);
          }
        }
        *(undefined8 **)(param_1 + 0x98) = puVar14;
        *plVar3 = lVar16;
      }
      lVar18 = lVar18 + -8;
      plVar17 = plVar17 + 1;
    } while (lVar18 != 0);
  }
  return lVar6 - lVar8 >> 4;
  while (uVar9 = uVar9 + 1 & lVar6 - 1U,
        (*(ulong *)(plVar5[3] + (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f) & 1) != 0) {
LAB_00498014:
    if (*(ulong *)(*plVar5 + uVar9 * 0x10) == uVar7) goto LAB_0049804c;
  }
LAB_00498040:
  FUN_004980f0(plVar5);
  lVar6 = plVar5[4];
LAB_0049804c:
  uVar9 = *auVar19._8_8_;
  lVar18 = plVar5[3];
  uVar7 = (uVar9 >> 4 ^ uVar9 >> 9) * -0x61c8864680b583eb >> ((ulong)*(byte *)(plVar5 + 6) & 0x3f);
  uVar4 = uVar7 >> 6;
  uVar13 = 1L << (uVar7 & 0x3f);
  lVar8 = *plVar5;
  uVar12 = *(ulong *)(lVar18 + uVar4 * 8);
  if ((uVar13 & uVar12) != 0) {
    do {
      if (*(ulong *)(lVar8 + uVar7 * 0x10) == uVar9) goto LAB_004980d8;
      uVar7 = uVar7 + 1 & lVar6 - 1U;
      uVar4 = uVar7 >> 6;
      uVar13 = 1L << (uVar7 & 0x3f);
      uVar12 = *(ulong *)(lVar18 + uVar4 * 8);
    } while ((uVar12 & uVar13) != 0);
  }
  puVar1 = (ulong *)(lVar8 + uVar7 * 0x10);
  *(ulong *)(lVar18 + uVar4 * 8) = uVar12 | uVar13;
  lVar6 = plVar5[5];
  *puVar1 = uVar9;
  puVar1[1] = 0;
  lVar8 = *plVar5;
  plVar5[5] = lVar6 + 1;
LAB_004980d8:
  return lVar8 + uVar7 * 0x10 + 8;
}

