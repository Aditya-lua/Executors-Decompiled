// function: FUN_0084bd48
// address: 0x84bd48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0084bd48(long param_1,undefined8 *param_2,ushort *param_3)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  ushort uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  short *psVar11;
  undefined **ppuVar12;
  char *pcVar13;
  long lVar14;
  short *psVar15;
  undefined8 uVar16;
  long *plVar17;
  void *pvVar18;
  undefined1 uVar19;
  size_t sVar20;
  long lVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  pvVar18 = *(void **)(param_1 + 0x1330);
  lVar10 = *(long *)((long)pvVar18 + 8);
  puVar5 = pvVar18;
  if (lVar10 - 0xfb0U < 0xfffffffffffff00f || lVar10 == -0x41) {
    puVar5 = malloc(0x1000);
    if (puVar5 == (void *)0x0) {
      plVar7 = (long *)FUN_00841250();
      psVar11 = (short *)*plVar7;
      psVar15 = (short *)plVar7[1];
      if ((ulong)((long)psVar15 - (long)psVar11) < 2) {
        return (undefined8 *)0x0;
      }
      if (*psVar11 == 0x5172) {
        lVar10 = plVar7[2];
        lVar2 = plVar7[3];
        psVar11 = psVar11 + 1;
        plVar1 = plVar7 + 5;
        *plVar7 = (long)psVar11;
        while ((psVar11 == psVar15 || ((char)*psVar11 != '_'))) {
          lVar8 = FUN_00844114(plVar7);
          if (lVar8 == 0) {
            return (undefined8 *)0x0;
          }
          plVar17 = (long *)plVar7[3];
          if (plVar17 == (long *)plVar7[4]) {
            plVar9 = (long *)plVar7[2];
            sVar20 = (long)plVar17 - (long)plVar9;
            if (plVar9 == plVar1) {
              pvVar18 = malloc(sVar20 * 2);
              if (pvVar18 == (void *)0x0) goto LAB_0084c2cc;
              if (plVar17 != plVar1) {
                memcpy(pvVar18,plVar1,sVar20);
              }
              plVar7[2] = (long)pvVar18;
            }
            else {
              pvVar18 = realloc(plVar9,sVar20 * 2);
              plVar7[2] = (long)pvVar18;
              if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar17 = (long *)((long)pvVar18 + sVar20);
            plVar7[4] = (long)((long)pvVar18 + ((long)sVar20 >> 2) * 8);
          }
          plVar7[3] = (long)(plVar17 + 1);
          *plVar17 = lVar8;
          psVar15 = (short *)plVar7[1];
          psVar11 = (short *)*plVar7;
        }
        *plVar7 = (long)((long)psVar11 + 1);
        auVar22 = FUN_00846228(plVar7,lVar2 - lVar10 >> 3);
        psVar11 = (short *)*plVar7;
        if (psVar11 == (short *)plVar7[1]) {
          return (undefined8 *)0x0;
        }
      }
      else {
        if (*psVar11 != 0x7172) {
          return (undefined8 *)0x0;
        }
        auVar22 = ZEXT816(0);
        psVar11 = psVar11 + 1;
        *plVar7 = (long)psVar11;
        if (psVar11 == psVar15) {
          return (undefined8 *)0x0;
        }
      }
      lVar10 = plVar7[2];
      lVar2 = plVar7[3];
      plVar1 = plVar7 + 5;
      do {
        if ((char)*psVar11 == 'X') {
          *plVar7 = (long)((long)psVar11 + 1);
          lVar8 = FUN_008491c4(plVar7);
          if (lVar8 == 0) {
            return (undefined8 *)0x0;
          }
          pcVar13 = (char *)*plVar7;
          pcVar3 = (char *)plVar7[1];
          if ((pcVar13 == pcVar3) || (*pcVar13 != 'N')) {
            uVar19 = 0;
            if (pcVar13 != pcVar3) goto LAB_0084c088;
LAB_0084c0b4:
            lVar21 = 0;
          }
          else {
            pcVar13 = pcVar13 + 1;
            uVar19 = 1;
            *plVar7 = (long)pcVar13;
            if (pcVar13 == pcVar3) goto LAB_0084c0b4;
LAB_0084c088:
            if (*pcVar13 != 'R') goto LAB_0084c0b4;
            *plVar7 = (long)(pcVar13 + 1);
            lVar21 = FUN_00845654(plVar7,0);
            if (lVar21 == 0) {
              return (undefined8 *)0x0;
            }
          }
          pvVar18 = (void *)plVar7[0x266];
          lVar14 = *(long *)((long)pvVar18 + 8);
          puVar6 = pvVar18;
          if (lVar14 - 0xfc0U < 0xfffffffffffff00f || lVar14 == -0x31) {
            puVar6 = malloc(0x1000);
            if (puVar6 == (void *)0x0) goto LAB_0084c2c8;
            lVar14 = 0;
            *puVar6 = pvVar18;
            puVar6[1] = 0;
            plVar7[0x266] = (long)puVar6;
          }
          *(long *)((long)puVar6 + 8) = lVar14 + 0x30;
          puVar5 = (undefined8 *)((long)puVar6 + lVar14 + 0x10);
          *puVar5 = &PTR_LAB_00874ab0;
          *(undefined1 *)((long)puVar6 + lVar14 + 0x18) = 0x54;
          *(long *)((long)puVar6 + lVar14 + 0x20) = lVar8;
          *(undefined1 *)((long)puVar6 + lVar14 + 0x28) = uVar19;
          *(ushort *)((long)puVar6 + lVar14 + 0x19) =
               *(ushort *)((long)puVar6 + lVar14 + 0x19) & 0xf000 | 0x540;
          *(long *)((long)puVar6 + lVar14 + 0x30) = lVar21;
        }
        else {
          if ((char)*psVar11 == 'T') {
            *plVar7 = (long)((long)psVar11 + 1);
            lVar8 = FUN_00844114(plVar7);
            if (lVar8 == 0) {
              return (undefined8 *)0x0;
            }
            pvVar18 = (void *)plVar7[0x266];
            lVar21 = *(long *)((long)pvVar18 + 8);
            puVar5 = pvVar18;
            if (lVar21 - 0xfd0U < 0xfffffffffffff00f || lVar21 == -0x21) {
              puVar5 = malloc(0x1000);
              if (puVar5 == (void *)0x0) goto LAB_0084c2c8;
              lVar21 = 0;
              *puVar5 = pvVar18;
              puVar5[1] = 0;
              plVar7[0x266] = (long)puVar5;
            }
            lVar14 = (long)puVar5 + lVar21;
            ppuVar12 = &PTR_LAB_00874b20;
            *(long *)((long)puVar5 + 8) = lVar21 + 0x20;
            uVar19 = 0x55;
          }
          else {
            if ((char)*psVar11 != 'Q') {
              return (undefined8 *)0x0;
            }
            *plVar7 = (long)((long)psVar11 + 1);
            lVar8 = FUN_008491c4(plVar7);
            if (lVar8 == 0) {
              return (undefined8 *)0x0;
            }
            pvVar18 = (void *)plVar7[0x266];
            lVar21 = *(long *)((long)pvVar18 + 8);
            puVar5 = pvVar18;
            if (lVar21 - 0xfd0U < 0xfffffffffffff00f || lVar21 == -0x21) {
              puVar5 = malloc(0x1000);
              if (puVar5 == (void *)0x0) goto LAB_0084c2c8;
              lVar21 = 0;
              *puVar5 = pvVar18;
              puVar5[1] = 0;
              plVar7[0x266] = (long)puVar5;
            }
            lVar14 = (long)puVar5 + lVar21;
            ppuVar12 = &PTR_LAB_00874b90;
            *(long *)((long)puVar5 + 8) = lVar21 + 0x20;
            uVar19 = 0x56;
          }
          puVar5 = (undefined8 *)(lVar14 + 0x10);
          *puVar5 = ppuVar12;
          *(undefined1 *)(lVar14 + 0x18) = uVar19;
          *(ushort *)(lVar14 + 0x19) = *(ushort *)(lVar14 + 0x19) & 0xf000 | 0x540;
          *(long *)(lVar14 + 0x20) = lVar8;
        }
        plVar17 = (long *)plVar7[3];
        if (plVar17 == (long *)plVar7[4]) {
          plVar9 = (long *)plVar7[2];
          sVar20 = (long)plVar17 - (long)plVar9;
          if (plVar9 == plVar1) {
            pvVar18 = malloc(sVar20 * 2);
            if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar17 != plVar1) {
              memcpy(pvVar18,plVar1,sVar20);
            }
            plVar7[2] = (long)pvVar18;
          }
          else {
            pvVar18 = realloc(plVar9,sVar20 * 2);
            plVar7[2] = (long)pvVar18;
            if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar17 = (long *)((long)pvVar18 + sVar20);
          plVar7[4] = (long)((long)pvVar18 + ((long)sVar20 >> 2) * 8);
        }
        plVar7[3] = (long)(plVar17 + 1);
        *plVar17 = (long)puVar5;
        psVar11 = (short *)*plVar7;
        if ((psVar11 != (short *)plVar7[1]) && ((char)*psVar11 == 'E')) {
          *plVar7 = (long)((long)psVar11 + 1);
          auVar23 = FUN_00846228(plVar7,lVar2 - lVar10 >> 3);
          pvVar18 = (void *)plVar7[0x266];
          lVar10 = *(long *)((long)pvVar18 + 8);
          puVar5 = pvVar18;
          if (lVar10 - 0xfc0U < 0xfffffffffffff00f || lVar10 == -0x31) {
            puVar5 = malloc(0x1000);
            if (puVar5 == (void *)0x0) {
LAB_0084c2c8:
              FUN_00841250();
LAB_0084c2cc:
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar10 = 0;
            *puVar5 = pvVar18;
            puVar5[1] = 0;
            plVar7[0x266] = (long)puVar5;
          }
          *(long *)((long)puVar5 + 8) = lVar10 + 0x30;
          puVar6 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
          *puVar6 = &PTR_LAB_00874c00;
          *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x53;
          *(undefined1 (*) [16])((long)puVar5 + lVar10 + 0x30) = auVar23;
          *(undefined1 (*) [16])((long)puVar5 + lVar10 + 0x20) = auVar22;
          *(ushort *)((long)puVar5 + lVar10 + 0x19) =
               *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | 0x540;
          return puVar6;
        }
        if (psVar11 == (short *)plVar7[1]) {
          return (undefined8 *)0x0;
        }
      } while( true );
    }
    lVar10 = 0;
    *puVar5 = pvVar18;
    puVar5[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar5;
  }
  *(long *)((long)puVar5 + 8) = lVar10 + 0x40;
  puVar6 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
  *puVar6 = &PTR_LAB_00874030;
  uVar4 = *param_3;
  *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x3c;
  uVar16 = *param_2;
  *(undefined8 *)((long)puVar5 + lVar10 + 0x38) = 0;
  *(undefined8 *)((long)puVar5 + lVar10 + 0x40) = 0;
  *(char **)((long)puVar5 + lVar10 + 0x20) = "noexcept ";
  *(undefined8 *)((long)puVar5 + lVar10 + 0x28) = 9;
  *(undefined8 *)((long)puVar5 + lVar10 + 0x30) = uVar16;
  *(ushort *)((long)puVar5 + lVar10 + 0x19) =
       *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | uVar4 & 0x3f | 0x540;
  return puVar6;
}

