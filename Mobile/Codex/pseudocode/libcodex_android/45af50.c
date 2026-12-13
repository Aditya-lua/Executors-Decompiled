// function: FUN_0045af50
// address: 0x45af50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0045af50(long *param_1,undefined8 *param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  void *__dest;
  long *plVar3;
  long *extraout_x0;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  void *__src;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  puVar12 = (undefined8 *)*param_1;
  puVar2 = (undefined8 *)puVar12[1];
  if (puVar2 < (undefined8 *)puVar12[2]) {
    uVar14 = *param_2;
    puVar13 = puVar2 + 2;
    puVar2[1] = param_2[1];
    *puVar2 = uVar14;
    plVar3 = param_1;
  }
  else {
    __src = (void *)*puVar12;
    lVar5 = (long)puVar2 - (long)__src >> 4;
    uVar6 = lVar5 + 1;
    if (uVar6 >> 0x3c != 0) {
      FUN_0045df50(puVar12);
LAB_0045b054:
      auVar15 = FUN_00266a44();
      plVar3 = auVar15._0_8_;
      lVar5 = plVar3[4];
      if ((ulong)(lVar5 * 3) >> 2 <= (ulong)plVar3[5]) {
        if (plVar3[5] != 0) {
          uVar6 = *auVar15._8_8_;
          uVar7 = (uVar6 >> 4 ^ uVar6 >> 9) * -0x61c8864680b583eb >>
                  ((ulong)*(byte *)(plVar3 + 6) & 0x3f);
          if ((*(ulong *)(plVar3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) != 0
             ) {
            do {
              if (*(ulong *)(*plVar3 + uVar7 * 0x10) == uVar6) goto LAB_0045b104;
              uVar7 = uVar7 + 1 & lVar5 - 1U;
            } while ((*(ulong *)(plVar3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) &
                     1) != 0);
          }
        }
        FUN_0045df64(plVar3);
        lVar5 = plVar3[4];
      }
LAB_0045b104:
      uVar7 = *auVar15._8_8_;
      lVar9 = plVar3[3];
      uVar6 = (uVar7 >> 4 ^ uVar7 >> 9) * -0x61c8864680b583eb >>
              ((ulong)*(byte *)(plVar3 + 6) & 0x3f);
      uVar4 = uVar6 >> 6;
      uVar11 = 1L << (uVar6 & 0x3f);
      lVar8 = *plVar3;
      uVar10 = *(ulong *)(lVar9 + uVar4 * 8);
      if ((uVar11 & uVar10) != 0) {
        do {
          if (*(ulong *)(lVar8 + uVar6 * 0x10) == uVar7) goto LAB_0045b190;
          uVar6 = uVar6 + 1 & lVar5 - 1U;
          uVar4 = uVar6 >> 6;
          uVar11 = 1L << (uVar6 & 0x3f);
          uVar10 = *(ulong *)(lVar9 + uVar4 * 8);
        } while ((uVar10 & uVar11) != 0);
      }
      puVar1 = (ulong *)(lVar8 + uVar6 * 0x10);
      *(ulong *)(lVar9 + uVar4 * 8) = uVar10 | uVar11;
      lVar5 = plVar3[5];
      *puVar1 = uVar7;
      puVar1[1] = 0;
      lVar8 = *plVar3;
      plVar3[5] = lVar5 + 1;
LAB_0045b190:
      return (long *)(lVar8 + uVar6 * 0x10 + 8);
    }
    uVar4 = (long)puVar12[2] - (long)__src;
    uVar7 = (long)uVar4 >> 3;
    if (uVar7 <= uVar6) {
      uVar7 = uVar6;
    }
    if (0x7fffffffffffffef < uVar4) {
      uVar7 = 0xfffffffffffffff;
    }
    if (uVar7 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar7 >> 0x3c != 0) goto LAB_0045b054;
      __dest = (void *)FUN_00860984(uVar7 << 4);
    }
    puVar13 = (undefined8 *)((long)__dest + lVar5 * 0x10);
    uVar14 = *param_2;
    puVar13[1] = param_2[1];
    *puVar13 = uVar14;
    puVar13 = puVar13 + 2;
    plVar3 = memcpy(__dest,__src,(long)puVar2 - (long)__src);
    *puVar12 = __dest;
    puVar12[1] = puVar13;
    puVar12[2] = (void *)((long)__dest + uVar7 * 0x10);
    if (__src != (void *)0x0) {
      free(__src);
      plVar3 = extraout_x0;
    }
  }
  lVar5 = param_1[2];
  puVar12[1] = puVar13;
  param_1[2] = lVar5 + 1;
  return plVar3;
}

