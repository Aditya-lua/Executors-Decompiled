// function: FUN_0045c320
// address: 0x45c320
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0045c54c) */

void FUN_0045c320(long param_1,long param_2)

{
  long lVar1;
  size_t __n;
  undefined8 *puVar2;
  void *__dest;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  
  FUN_0045c3d4();
  puVar14 = (undefined8 *)(param_1 + 0x38);
  *puVar14 = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  pvVar7 = *(void **)(param_2 + 0x38);
  __n = *(long *)(param_2 + 0x40) - (long)pvVar7;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* try { // try from 0045c3a4 to 0045c3ab has its CatchHandler @ 0045c3ac */
      uVar3 = FUN_0045c594(puVar14);
                    /* catch() { ... } // from try @ 0045c35c with catch @ 0045c3ac
                       catch() { ... } // from try @ 0045c3a4 with catch @ 0045c3ac */
      pvVar7 = (void *)*puVar14;
      if (pvVar7 != (void *)0x0) {
        *(void **)(param_1 + 0x40) = pvVar7;
        free(pvVar7);
      }
      FUN_004441bc(param_1);
      auVar16 = FUN_0085cbfc(uVar3);
      plVar6 = auVar16._8_8_;
      plVar4 = auVar16._0_8_;
      plVar4[4] = 0;
      plVar4[1] = 0;
      *plVar4 = 0;
      plVar4[3] = 0;
      plVar4[2] = 0;
      lVar5 = plVar6[4];
      lVar1 = plVar6[5];
      *(char *)(plVar4 + 6) = (char)plVar6[6];
      plVar4[5] = lVar1;
      if (lVar5 != 0) {
        lVar5 = FUN_00860984(lVar5 << 4);
        uVar15 = plVar6[4];
        *plVar4 = lVar5;
        if (uVar15 == 0) {
          uVar8 = 0;
          pvVar7 = (void *)0x0;
        }
        else {
          uVar8 = uVar15 >> 6;
          if (uVar15 < 0x40) {
            uVar8 = 1;
          }
          pvVar7 = (void *)FUN_00860984(uVar8 << 3);
          memset(pvVar7,0,uVar8 << 3);
        }
        free((void *)plVar4[3]);
        plVar4[2] = uVar8;
        plVar4[3] = (long)pvVar7;
        plVar4[1] = uVar15;
        free((void *)0x0);
        uVar15 = plVar6[2];
        if (uVar15 != 0) {
          puVar11 = (ulong *)plVar6[3];
          uVar8 = *puVar11;
          if (uVar8 == 0) {
            uVar9 = 0;
            do {
              if (uVar15 - 1 == uVar9) goto LAB_0045c550;
              uVar8 = puVar11[uVar9 + 1];
              uVar9 = uVar9 + 1;
            } while (uVar8 == 0);
          }
          else {
            uVar9 = 0;
          }
          uVar12 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
          uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
          uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
          uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
          uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | uVar9 << 6;
          do {
            do {
              puVar14 = (undefined8 *)(*plVar6 + uVar12 * 0x10);
              uVar3 = *puVar14;
              uVar8 = uVar8 - 1 & uVar8;
              puVar2 = (undefined8 *)(*plVar4 + uVar12 * 0x10);
              puVar2[1] = puVar14[1];
              *puVar2 = uVar3;
              uVar13 = uVar12 >> 3 & 0x1ffffffffffffff8;
              *(ulong *)(plVar4[3] + uVar13) =
                   *(ulong *)(plVar4[3] + uVar13) | 1L << (uVar12 & 0x3f);
              if (uVar8 == 0) {
                uVar10 = uVar9;
                uVar13 = uVar15;
                if (uVar15 <= uVar9 + 1) {
                  uVar13 = uVar9 + 1;
                }
                do {
                  uVar9 = uVar10 + 1;
                  if (uVar15 <= uVar9) {
                    uVar8 = 0;
                    goto LAB_0045c534;
                  }
                  uVar8 = puVar11[uVar10 + 1];
                  uVar10 = uVar9;
                } while (uVar8 == 0);
              }
              uVar12 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
              uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
              uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
              uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
              uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | uVar9 << 6;
              uVar13 = uVar9;
            } while (uVar8 != 0);
LAB_0045c534:
            uVar9 = uVar13;
          } while (uVar13 != uVar15);
        }
LAB_0045c550:
        plVar4[4] = plVar6[4];
      }
      return;
    }
                    /* try { // try from 0045c35c to 0045c363 has its CatchHandler @ 0045c3ac */
    __dest = (void *)FUN_00860984(__n);
    *(void **)(param_1 + 0x38) = __dest;
    *(void **)(param_1 + 0x40) = __dest;
    *(size_t *)(param_1 + 0x48) = (long)__dest + __n;
    memcpy(__dest,pvVar7,__n);
    *(size_t *)(param_1 + 0x40) = (long)__dest + __n;
  }
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined1 *)(param_1 + 0x58) = 1;
  return;
}

