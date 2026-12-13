// function: FUN_00854fa4
// address: 0x854fa4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00854fa4(long *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  undefined **ppuVar11;
  undefined1 uVar12;
  long lVar13;
  size_t __size;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  char *__s;
  undefined8 *puVar17;
  long *plVar18;
  long *unaff_x22;
  void *pvVar19;
  undefined1 auVar20 [16];
  
  pbVar2 = (byte *)*param_1;
  pbVar3 = (byte *)param_1[1];
  plVar18 = param_1;
  if (1 < (ulong)((long)pbVar3 - (long)pbVar2)) {
    bVar4 = *pbVar2;
    uVar14 = 0;
    uVar15 = 0x3d;
    do {
      uVar16 = uVar14 + uVar15 >> 1;
      if ((byte)(&UNK_00873770)[uVar16 * 0x10] < bVar4) {
        uVar14 = uVar16 + 1;
      }
      else if ((&UNK_00873770)[uVar16 * 0x10] == bVar4) {
        if ((byte)(&UNK_00873771)[uVar16 * 0x10] < pbVar2[1]) {
          uVar14 = uVar16 + 1;
          uVar16 = uVar15;
        }
        uVar15 = uVar16;
      }
      else {
        uVar15 = uVar16;
      }
    } while (uVar15 != uVar14);
    lVar7 = uVar14 * 0x10;
    if (((&UNK_00873770)[lVar7] == bVar4) && ((&UNK_00873771)[lVar7] == pbVar2[1])) {
      bVar4 = (&UNK_00873772)[lVar7];
      *param_1 = (long)(pbVar2 + 2);
      unaff_x22 = param_1;
      if (bVar4 == 8) {
        bVar5 = *(byte *)((long)param_1 + 0x309);
        puVar17 = (undefined8 *)(ulong)bVar5;
        bVar6 = *(byte *)(param_1 + 0x61);
        *(undefined1 *)(param_1 + 0x61) = 0;
        bVar4 = bVar5;
        if (param_2 != (undefined1 *)0x0) {
          bVar4 = 1;
        }
        *(byte *)((long)param_1 + 0x309) = bVar4;
                    /* try { // try from 00855084 to 0085508b has its CatchHandler @ 00855318 */
        lVar7 = FUN_00844114();
        if (lVar7 == 0) {
          puVar17 = (undefined8 *)0x0;
        }
        else {
          if (param_2 != (undefined1 *)0x0) {
            *param_2 = 1;
          }
          pvVar19 = (void *)param_1[0x266];
          lVar13 = *(long *)((long)pvVar19 + 8);
          puVar8 = pvVar19;
          if (lVar13 - 0xfd0U < 0xfffffffffffff00f || lVar13 == -0x21) {
            puVar8 = malloc(0x1000);
            plVar18 = (long *)(ulong)bVar6;
            if (puVar8 == (void *)0x0) goto LAB_00855314;
            lVar13 = 0;
            *puVar8 = pvVar19;
            puVar8[1] = 0;
            param_1[0x266] = (long)puVar8;
          }
          *(long *)((long)puVar8 + 8) = lVar13 + 0x20;
          puVar17 = (undefined8 *)((long)puVar8 + lVar13 + 0x10);
          *puVar17 = &PTR_LAB_00874f10;
          *(long *)((long)puVar8 + lVar13 + 0x20) = lVar7;
          *(undefined1 *)((long)puVar8 + lVar13 + 0x18) = 4;
          *(ushort *)((long)puVar8 + lVar13 + 0x19) =
               *(ushort *)((long)puVar8 + lVar13 + 0x19) & 0xf000 | 0x540;
        }
        *(byte *)((long)param_1 + 0x309) = bVar5;
        *(byte *)(param_1 + 0x61) = bVar6;
        return puVar17;
      }
      if (10 < bVar4) {
        return (undefined8 *)0x0;
      }
      if ((bVar4 == 4) && (((&UNK_00873773)[lVar7] & 1) == 0)) {
        return (undefined8 *)0x0;
      }
      __s = *(char **)(&UNK_00873778 + lVar7);
      puVar17 = (undefined8 *)strlen(__s);
      plVar18 = (long *)param_1[0x266];
      lVar7 = plVar18[1];
      plVar10 = plVar18;
      if (0xfffffffffffff00e < lVar7 - 0xfd0U && lVar7 != -0x21) {
LAB_008552c4:
        plVar10[1] = lVar7 + 0x20;
        puVar8 = (undefined8 *)((long)plVar10 + lVar7 + 0x10);
        *puVar8 = &PTR_LAB_00873630;
        *(char **)((long)plVar10 + lVar7 + 0x20) = __s;
        *(undefined8 **)((long)plVar10 + lVar7 + 0x28) = puVar17;
        *(undefined1 *)((long)plVar10 + lVar7 + 0x18) = 8;
        *(ushort *)((long)plVar10 + lVar7 + 0x19) =
             *(ushort *)((long)plVar10 + lVar7 + 0x19) & 0xf000 | 0x540;
        return puVar8;
      }
      plVar10 = malloc(0x1000);
      if (plVar10 != (long *)0x0) {
        lVar7 = 0;
        *plVar10 = (long)plVar18;
        plVar10[1] = 0;
        param_1[0x266] = (long)plVar10;
        goto LAB_008552c4;
      }
      goto LAB_00855314;
    }
    if (*(short *)pbVar2 == 0x696c) {
      *param_1 = (long)(pbVar2 + 2);
      lVar7 = FUN_008473f8();
      if (lVar7 == 0) {
        return (undefined8 *)0x0;
      }
      puVar17 = (undefined8 *)param_1[0x266];
      lVar13 = puVar17[1];
      puVar8 = puVar17;
      if (lVar13 - 0xfd0U < 0xfffffffffffff00f || lVar13 == -0x21) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (undefined8 *)0x0) goto LAB_00855314;
        lVar13 = 0;
        *puVar8 = puVar17;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      lVar9 = (long)puVar8 + lVar13;
      ppuVar11 = &PTR_LAB_00874f80;
      puVar8[1] = lVar13 + 0x20;
      uVar12 = 0x14;
      goto LAB_00855224;
    }
  }
  if ((pbVar2 != pbVar3) && (*pbVar2 == 0x76)) {
    pbVar1 = pbVar2 + 1;
    *param_1 = (long)pbVar1;
    if ((pbVar3 != pbVar1) && (*pbVar1 - 0x30 < 10)) {
      *param_1 = (long)(pbVar2 + 2);
      lVar7 = FUN_008473f8();
      if (lVar7 == 0) {
        return (undefined8 *)0x0;
      }
      puVar17 = (undefined8 *)param_1[0x266];
      lVar13 = puVar17[1];
      puVar8 = puVar17;
      if (lVar13 - 0xfd0U < 0xfffffffffffff00f || lVar13 == -0x21) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) {
LAB_00855314:
          FUN_00841250();
                    /* catch() { ... } // from try @ 00855084 with catch @ 00855318 */
          *(char *)((long)unaff_x22 + 0x309) = (char)puVar17;
          *(char *)(unaff_x22 + 0x61) = (char)plVar18;
          auVar20 = FUN_0085cbfc();
          puVar17 = auVar20._8_8_;
          lVar7 = puVar17[1];
          pvVar19 = (void *)*puVar17;
          if ((ulong)puVar17[2] < lVar7 + 1U) {
            __size = puVar17[2] * 2;
            if (__size <= lVar7 + 0x3e1U) {
              __size = lVar7 + 0x3e1U;
            }
            puVar17[2] = __size;
            pvVar19 = realloc(pvVar19,__size);
            *puVar17 = pvVar19;
            if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar7 = puVar17[1];
          }
          *(undefined1 *)((long)pvVar19 + lVar7) = 0x7e;
          lVar7 = **(long **)(auVar20._0_8_ + 0x10);
          puVar17[1] = puVar17[1] + 1;
                    /* WARNING: Could not recover jumptable at 0x008553b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar17 = (undefined8 *)(**(code **)(lVar7 + 0x20))();
          return puVar17;
        }
        lVar13 = 0;
        *puVar8 = puVar17;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      lVar9 = (long)puVar8 + lVar13;
      ppuVar11 = &PTR_LAB_00874f10;
      puVar8[1] = lVar13 + 0x20;
      uVar12 = 4;
LAB_00855224:
      *(undefined8 *)(lVar9 + 0x10) = ppuVar11;
      *(undefined1 *)(lVar9 + 0x18) = uVar12;
      *(long *)(lVar9 + 0x20) = lVar7;
      *(ushort *)(lVar9 + 0x19) = *(ushort *)(lVar9 + 0x19) & 0xf000 | 0x540;
      return (undefined8 *)(lVar9 + 0x10);
    }
  }
  return (undefined8 *)0x0;
}

