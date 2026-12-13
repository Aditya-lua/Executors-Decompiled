// function: FUN_0084789c
// address: 0x84789c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0084789c(long *param_1,undefined8 param_2,undefined1 *param_3)

{
  long *__src;
  ushort uVar1;
  long lVar2;
  char cVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  ushort uVar10;
  short *psVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  char *pcVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  void *pvVar19;
  size_t sVar20;
  long *plVar21;
  undefined1 auVar22 [16];
  
  psVar11 = (short *)*param_1;
  if (((ulong)(param_1[1] - (long)psVar11) < 2) || (*psVar11 != 0x7453)) {
    puVar18 = (undefined8 *)0x0;
    if ((short *)param_1[1] != psVar11) goto LAB_008478dc;
  }
  else {
    pvVar19 = (void *)param_1[0x266];
    *param_1 = (long)(psVar11 + 1);
    lVar14 = *(long *)((long)pvVar19 + 8);
    puVar5 = pvVar19;
    if (lVar14 - 0xfd0U < 0xfffffffffffff00f || lVar14 == -0x21) {
      puVar5 = malloc(0x1000);
      if (puVar5 == (void *)0x0) {
        auVar22 = FUN_00841250();
        plVar6 = auVar22._0_8_;
        pcVar13 = (char *)*plVar6;
        pcVar15 = (char *)plVar6[1];
        if (pcVar13 == pcVar15) {
          return (undefined8 *)0x0;
        }
        if (*pcVar13 != 'I') {
          return (undefined8 *)0x0;
        }
        pcVar13 = pcVar13 + 1;
        *plVar6 = (long)pcVar13;
        if ((auVar22._8_8_ & 1) != 0) {
          plVar7 = (long *)plVar6[0x53];
          plVar6[0x54] = (long)plVar7;
          if (plVar7 == (long *)plVar6[0x55]) {
            if (plVar7 == plVar6 + 0x56) {
              plVar7 = malloc(0);
              if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              plVar6[0x53] = (long)plVar7;
            }
            else {
              plVar7 = realloc(plVar7,0);
              plVar6[0x53] = (long)plVar7;
              if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar6[0x54] = (long)plVar7;
            plVar6[0x55] = (long)plVar7;
          }
          plVar6[0x54] = (long)(plVar7 + 1);
          *plVar7 = (long)(plVar6 + 0x48);
          pcVar13 = (char *)*plVar6;
          pcVar15 = (char *)plVar6[1];
          plVar6[0x49] = plVar6[0x48];
        }
        lVar14 = plVar6[2];
        lVar2 = plVar6[3];
        plVar7 = plVar6 + 5;
        __src = plVar6 + 0x4b;
LAB_00847ae4:
        if ((pcVar13 == pcVar15) || (*pcVar13 != 'E')) {
          puVar18 = (undefined8 *)FUN_00845d88(plVar6);
          if ((auVar22._8_8_ & 1) == 0) {
            if (puVar18 == (undefined8 *)0x0) {
              return (undefined8 *)0x0;
            }
            plVar21 = (long *)plVar6[3];
            if (plVar21 == (long *)plVar6[4]) {
              plVar8 = (long *)plVar6[2];
              sVar20 = (long)plVar21 - (long)plVar8;
              if (plVar8 == plVar7) {
                pvVar19 = malloc(sVar20 * 2);
                if (pvVar19 == (void *)0x0) goto LAB_00847ec4;
                if (plVar21 != plVar7) {
                  memcpy(pvVar19,plVar7,sVar20);
                }
                plVar6[2] = (long)pvVar19;
              }
              else {
                pvVar19 = realloc(plVar8,sVar20 * 2);
                plVar6[2] = (long)pvVar19;
                if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
              }
              plVar21 = (long *)((long)pvVar19 + sVar20);
              plVar6[3] = (long)plVar21;
              plVar6[4] = (long)((long)pvVar19 + ((long)sVar20 >> 2) * 8);
            }
            plVar6[3] = (long)(plVar21 + 1);
            goto LAB_00847da0;
          }
          if (puVar18 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
          plVar21 = (long *)plVar6[3];
          if (plVar21 == (long *)plVar6[4]) {
            plVar8 = (long *)plVar6[2];
            sVar20 = (long)plVar21 - (long)plVar8;
            if (plVar8 == plVar7) {
              pvVar19 = malloc(sVar20 * 2);
              if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar21 != plVar7) {
                memcpy(pvVar19,plVar7,sVar20);
              }
              plVar6[2] = (long)pvVar19;
            }
            else {
              pvVar19 = realloc(plVar8,sVar20 * 2);
              plVar6[2] = (long)pvVar19;
              if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar21 = (long *)((long)pvVar19 + sVar20);
            plVar6[3] = (long)plVar21;
            plVar6[4] = (long)((long)pvVar19 + ((long)sVar20 >> 2) * 8);
          }
          cVar3 = *(char *)(puVar18 + 1);
          plVar6[3] = (long)(plVar21 + 1);
          *plVar21 = (long)puVar18;
          if (cVar3 != ')') {
            if (cVar3 == '\"') {
              puVar18 = (undefined8 *)puVar18[3];
            }
            goto LAB_00847cdc;
          }
          pvVar19 = (void *)plVar6[0x266];
          plVar21 = (long *)puVar18[2];
          lVar9 = puVar18[3];
          lVar12 = *(long *)((long)pvVar19 + 8);
          puVar5 = pvVar19;
          if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
            puVar5 = malloc(0x1000);
            if (puVar5 == (void *)0x0) goto LAB_00847ec0;
            lVar12 = 0;
            *puVar5 = pvVar19;
            puVar5[1] = 0;
            plVar6[0x266] = (long)puVar5;
          }
          *(long *)((long)puVar5 + 8) = lVar12 + 0x20;
          lVar16 = lVar9 << 3;
          puVar18 = (undefined8 *)((long)puVar5 + lVar12 + 0x10);
          *puVar18 = &PTR_LAB_00875450;
          *(undefined1 *)((long)puVar5 + lVar12 + 0x18) = 0x28;
          uVar1 = *(ushort *)((long)puVar5 + lVar12 + 0x19) & 0xf000;
          *(long **)((long)puVar5 + lVar12 + 0x20) = plVar21;
          *(long *)((long)puVar5 + lVar12 + 0x28) = lVar9;
          uVar10 = uVar1 | 0xa80;
          *(ushort *)((long)puVar5 + lVar12 + 0x19) = uVar10;
          if (lVar9 != 0) {
            lVar17 = lVar16;
            plVar8 = plVar21;
            do {
              if ((*(ushort *)(*plVar8 + 9) & 0x300) != 0x100) goto LAB_00847c74;
              lVar17 = lVar17 + -8;
              plVar8 = plVar8 + 1;
            } while (lVar17 != 0);
          }
          uVar10 = uVar1 | 0x980;
          *(ushort *)((long)puVar5 + lVar12 + 0x19) = uVar10;
LAB_00847c74:
          if (lVar9 != 0) {
            lVar17 = lVar16;
            plVar8 = plVar21;
            do {
              if ((*(ushort *)(*plVar8 + 9) & 0xc00) != 0x400) goto joined_r0x00847cac;
              lVar17 = lVar17 + -8;
              plVar8 = plVar8 + 1;
            } while (lVar17 != 0);
          }
          uVar10 = uVar10 & 0xf3ff | 0x400;
          *(ushort *)((long)puVar5 + lVar12 + 0x19) = uVar10;
joined_r0x00847cac:
          do {
            if (lVar9 == 0) goto LAB_00847cd0;
            if ((*(ushort *)(*plVar21 + 9) & 0xc0) != 0x40) goto LAB_00847cdc;
            lVar16 = lVar16 + -8;
            plVar21 = plVar21 + 1;
            lVar9 = lVar16;
          } while( true );
        }
        lVar9 = 0;
        goto LAB_00847e28;
      }
      lVar14 = 0;
      *puVar5 = pvVar19;
      puVar5[1] = 0;
      param_1[0x266] = (long)puVar5;
    }
    *(long *)((long)puVar5 + 8) = lVar14 + 0x20;
    puVar18 = (undefined8 *)((long)puVar5 + lVar14 + 0x10);
    *puVar18 = &PTR_LAB_00873630;
    *(undefined8 *)((long)puVar5 + lVar14 + 0x28) = 3;
    *(ushort *)((long)puVar5 + lVar14 + 0x19) =
         *(ushort *)((long)puVar5 + lVar14 + 0x19) & 0xf000 | 0x540;
    *(undefined **)((long)puVar5 + lVar14 + 0x20) = &DAT_00155ec0;
    *(undefined1 *)((long)puVar5 + lVar14 + 0x18) = 8;
    psVar11 = (short *)*param_1;
    if ((short *)param_1[1] != psVar11) {
LAB_008478dc:
      if ((char)*psVar11 == 'S') {
        puVar5 = (undefined8 *)FUN_0084847c(param_1,param_2);
        if (puVar5 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        if (*(char *)(puVar5 + 1) != '\x1b') {
          if (param_3 == (undefined1 *)0x0) {
            return (undefined8 *)0x0;
          }
          if (puVar18 == (undefined8 *)0x0) {
            *param_3 = 1;
            return puVar5;
          }
          return (undefined8 *)0x0;
        }
        goto LAB_008479c4;
      }
    }
  }
  puVar5 = (undefined8 *)0x0;
LAB_008479c4:
  puVar18 = (undefined8 *)FUN_00848758(param_1,param_2,puVar18,puVar5);
  return puVar18;
LAB_00847cd0:
  *(ushort *)((long)puVar5 + lVar12 + 0x19) = uVar10 & 0xff7f | 0x40;
LAB_00847cdc:
  plVar21 = (long *)plVar6[0x49];
  if (plVar21 == (long *)plVar6[0x4a]) {
    plVar8 = (long *)plVar6[0x48];
    sVar20 = (long)plVar21 - (long)plVar8;
    if (plVar8 == __src) {
      pvVar19 = malloc(sVar20 * 2);
      if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (plVar21 != __src) {
        memcpy(pvVar19,__src,sVar20);
      }
      plVar6[0x48] = (long)pvVar19;
    }
    else {
      pvVar19 = realloc(plVar8,sVar20 * 2);
      plVar6[0x48] = (long)pvVar19;
      if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    plVar21 = (long *)((long)pvVar19 + sVar20);
    plVar6[0x49] = (long)plVar21;
    plVar6[0x4a] = (long)((long)pvVar19 + ((long)sVar20 >> 2) * 8);
  }
  plVar6[0x49] = (long)(plVar21 + 1);
LAB_00847da0:
  *plVar21 = (long)puVar18;
  pcVar13 = (char *)*plVar6;
  pcVar15 = (char *)plVar6[1];
  if ((pcVar13 != pcVar15) && (*pcVar13 == 'Q')) {
    uVar4 = *(undefined1 *)((long)plVar6 + 0x30a);
    *plVar6 = (long)(pcVar13 + 1);
    *(undefined1 *)((long)plVar6 + 0x30a) = 1;
    lVar9 = FUN_008491c4(plVar6);
    *(undefined1 *)((long)plVar6 + 0x30a) = uVar4;
    if ((lVar9 == 0) ||
       ((pcVar13 = (char *)*plVar6, pcVar13 == (char *)plVar6[1] || (*pcVar13 != 'E')))) {
      return (undefined8 *)0x0;
    }
LAB_00847e28:
    *plVar6 = (long)(pcVar13 + 1);
    auVar22 = FUN_00846228(plVar6,lVar2 - lVar14 >> 3);
    pvVar19 = (void *)plVar6[0x266];
    lVar14 = *(long *)((long)pvVar19 + 8);
    puVar18 = pvVar19;
    if (lVar14 - 0xfc0U < 0xfffffffffffff00f || lVar14 == -0x31) {
      puVar18 = malloc(0x1000);
      if (puVar18 == (void *)0x0) {
LAB_00847ec0:
        FUN_00841250();
LAB_00847ec4:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar14 = 0;
      *puVar18 = pvVar19;
      puVar18[1] = 0;
      plVar6[0x266] = (long)puVar18;
    }
    *(long *)((long)puVar18 + 8) = lVar14 + 0x30;
    puVar5 = (undefined8 *)((long)puVar18 + lVar14 + 0x10);
    *puVar5 = &PTR_LAB_008754c0;
    *(undefined1 *)((long)puVar18 + lVar14 + 0x18) = 0x2b;
    *(undefined1 (*) [16])((long)puVar18 + lVar14 + 0x20) = auVar22;
    *(long *)((long)puVar18 + lVar14 + 0x30) = lVar9;
    *(ushort *)((long)puVar18 + lVar14 + 0x19) =
         *(ushort *)((long)puVar18 + lVar14 + 0x19) & 0xf000 | 0x540;
    return puVar5;
  }
  goto LAB_00847ae4;
}

