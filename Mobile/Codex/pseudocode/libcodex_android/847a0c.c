// function: FUN_00847a0c
// address: 0x847a0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00847a0c(long *param_1,ulong param_2)

{
  long *__src;
  ushort uVar1;
  long lVar2;
  char cVar3;
  undefined1 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *pvVar8;
  long lVar9;
  undefined8 *puVar10;
  ushort uVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  char *pcVar15;
  long lVar16;
  long lVar17;
  size_t sVar18;
  long *plVar19;
  undefined1 auVar20 [16];
  
  pcVar13 = (char *)*param_1;
  pcVar15 = (char *)param_1[1];
  if ((pcVar13 == pcVar15) || (*pcVar13 != 'I')) {
    return (undefined8 *)0x0;
  }
  pcVar13 = pcVar13 + 1;
  *param_1 = (long)pcVar13;
  if ((param_2 & 1) != 0) {
    plVar5 = (long *)param_1[0x53];
    param_1[0x54] = (long)plVar5;
    if (plVar5 == (long *)param_1[0x55]) {
      if (plVar5 == param_1 + 0x56) {
        plVar5 = malloc(0);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        param_1[0x53] = (long)plVar5;
      }
      else {
        plVar5 = realloc(plVar5,0);
        param_1[0x53] = (long)plVar5;
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      param_1[0x54] = (long)plVar5;
      param_1[0x55] = (long)plVar5;
    }
    param_1[0x54] = (long)(plVar5 + 1);
    *plVar5 = (long)(param_1 + 0x48);
    pcVar13 = (char *)*param_1;
    pcVar15 = (char *)param_1[1];
    param_1[0x49] = param_1[0x48];
  }
  lVar14 = param_1[2];
  lVar2 = param_1[3];
  plVar5 = param_1 + 5;
  __src = param_1 + 0x4b;
LAB_00847ae4:
  if ((pcVar13 == pcVar15) || (*pcVar13 != 'E')) {
    puVar6 = (undefined8 *)FUN_00845d88(param_1);
    if ((param_2 & 1) == 0) {
      if (puVar6 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      plVar19 = (long *)param_1[3];
      if (plVar19 == (long *)param_1[4]) {
        plVar7 = (long *)param_1[2];
        sVar18 = (long)plVar19 - (long)plVar7;
        if (plVar7 == plVar5) {
          pvVar8 = malloc(sVar18 * 2);
          if (pvVar8 == (void *)0x0) goto LAB_00847ec4;
          if (plVar19 != plVar5) {
            memcpy(pvVar8,plVar5,sVar18);
          }
          param_1[2] = (long)pvVar8;
        }
        else {
          pvVar8 = realloc(plVar7,sVar18 * 2);
          param_1[2] = (long)pvVar8;
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar19 = (long *)((long)pvVar8 + sVar18);
        param_1[3] = (long)plVar19;
        param_1[4] = (long)((long)pvVar8 + ((long)sVar18 >> 2) * 8);
      }
      param_1[3] = (long)(plVar19 + 1);
      goto LAB_00847da0;
    }
    if (puVar6 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    plVar19 = (long *)param_1[3];
    if (plVar19 == (long *)param_1[4]) {
      plVar7 = (long *)param_1[2];
      sVar18 = (long)plVar19 - (long)plVar7;
      if (plVar7 == plVar5) {
        pvVar8 = malloc(sVar18 * 2);
        if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar19 != plVar5) {
          memcpy(pvVar8,plVar5,sVar18);
        }
        param_1[2] = (long)pvVar8;
      }
      else {
        pvVar8 = realloc(plVar7,sVar18 * 2);
        param_1[2] = (long)pvVar8;
        if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      plVar19 = (long *)((long)pvVar8 + sVar18);
      param_1[3] = (long)plVar19;
      param_1[4] = (long)((long)pvVar8 + ((long)sVar18 >> 2) * 8);
    }
    cVar3 = *(char *)(puVar6 + 1);
    param_1[3] = (long)(plVar19 + 1);
    *plVar19 = (long)puVar6;
    if (cVar3 != ')') {
      if (cVar3 == '\"') {
        puVar6 = (undefined8 *)puVar6[3];
      }
      goto LAB_00847cdc;
    }
    pvVar8 = (void *)param_1[0x266];
    plVar19 = (long *)puVar6[2];
    lVar9 = puVar6[3];
    lVar12 = *(long *)((long)pvVar8 + 8);
    puVar10 = pvVar8;
    if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
      puVar10 = malloc(0x1000);
      if (puVar10 == (void *)0x0) goto LAB_00847ec0;
      lVar12 = 0;
      *puVar10 = pvVar8;
      puVar10[1] = 0;
      param_1[0x266] = (long)puVar10;
    }
    *(long *)((long)puVar10 + 8) = lVar12 + 0x20;
    lVar16 = lVar9 << 3;
    puVar6 = (undefined8 *)((long)puVar10 + lVar12 + 0x10);
    *puVar6 = &PTR_LAB_00875450;
    *(undefined1 *)((long)puVar10 + lVar12 + 0x18) = 0x28;
    uVar1 = *(ushort *)((long)puVar10 + lVar12 + 0x19) & 0xf000;
    *(long **)((long)puVar10 + lVar12 + 0x20) = plVar19;
    *(long *)((long)puVar10 + lVar12 + 0x28) = lVar9;
    uVar11 = uVar1 | 0xa80;
    *(ushort *)((long)puVar10 + lVar12 + 0x19) = uVar11;
    if (lVar9 != 0) {
      lVar17 = lVar16;
      plVar7 = plVar19;
      do {
        if ((*(ushort *)(*plVar7 + 9) & 0x300) != 0x100) goto LAB_00847c74;
        lVar17 = lVar17 + -8;
        plVar7 = plVar7 + 1;
      } while (lVar17 != 0);
    }
    uVar11 = uVar1 | 0x980;
    *(ushort *)((long)puVar10 + lVar12 + 0x19) = uVar11;
LAB_00847c74:
    if (lVar9 != 0) {
      lVar17 = lVar16;
      plVar7 = plVar19;
      do {
        if ((*(ushort *)(*plVar7 + 9) & 0xc00) != 0x400) goto joined_r0x00847cac;
        lVar17 = lVar17 + -8;
        plVar7 = plVar7 + 1;
      } while (lVar17 != 0);
    }
    uVar11 = uVar11 & 0xf3ff | 0x400;
    *(ushort *)((long)puVar10 + lVar12 + 0x19) = uVar11;
joined_r0x00847cac:
    do {
      if (lVar9 == 0) goto LAB_00847cd0;
      if ((*(ushort *)(*plVar19 + 9) & 0xc0) != 0x40) goto LAB_00847cdc;
      lVar16 = lVar16 + -8;
      plVar19 = plVar19 + 1;
      lVar9 = lVar16;
    } while( true );
  }
  lVar9 = 0;
  goto LAB_00847e28;
LAB_00847cd0:
  *(ushort *)((long)puVar10 + lVar12 + 0x19) = uVar11 & 0xff7f | 0x40;
LAB_00847cdc:
  plVar19 = (long *)param_1[0x49];
  if (plVar19 == (long *)param_1[0x4a]) {
    plVar7 = (long *)param_1[0x48];
    sVar18 = (long)plVar19 - (long)plVar7;
    if (plVar7 == __src) {
      pvVar8 = malloc(sVar18 * 2);
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (plVar19 != __src) {
        memcpy(pvVar8,__src,sVar18);
      }
      param_1[0x48] = (long)pvVar8;
    }
    else {
      pvVar8 = realloc(plVar7,sVar18 * 2);
      param_1[0x48] = (long)pvVar8;
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    plVar19 = (long *)((long)pvVar8 + sVar18);
    param_1[0x49] = (long)plVar19;
    param_1[0x4a] = (long)((long)pvVar8 + ((long)sVar18 >> 2) * 8);
  }
  param_1[0x49] = (long)(plVar19 + 1);
LAB_00847da0:
  *plVar19 = (long)puVar6;
  pcVar13 = (char *)*param_1;
  pcVar15 = (char *)param_1[1];
  if ((pcVar13 != pcVar15) && (*pcVar13 == 'Q')) {
    uVar4 = *(undefined1 *)((long)param_1 + 0x30a);
    *param_1 = (long)(pcVar13 + 1);
    *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 00847dd0 to 00847dd7 has its CatchHandler @ 00847ed4 */
    lVar9 = FUN_008491c4(param_1);
    *(undefined1 *)((long)param_1 + 0x30a) = uVar4;
    if (lVar9 == 0) {
      return (undefined8 *)0x0;
    }
    pcVar13 = (char *)*param_1;
    if (pcVar13 == (char *)param_1[1]) {
      return (undefined8 *)0x0;
    }
    if (*pcVar13 != 'E') {
      return (undefined8 *)0x0;
    }
LAB_00847e28:
    *param_1 = (long)(pcVar13 + 1);
    auVar20 = FUN_00846228(param_1,lVar2 - lVar14 >> 3);
    pvVar8 = (void *)param_1[0x266];
    lVar14 = *(long *)((long)pvVar8 + 8);
    puVar6 = pvVar8;
    if (lVar14 - 0xfc0U < 0xfffffffffffff00f || lVar14 == -0x31) {
      puVar6 = malloc(0x1000);
      if (puVar6 == (void *)0x0) {
LAB_00847ec0:
        FUN_00841250();
LAB_00847ec4:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar14 = 0;
      *puVar6 = pvVar8;
      puVar6[1] = 0;
      param_1[0x266] = (long)puVar6;
    }
    *(long *)((long)puVar6 + 8) = lVar14 + 0x30;
    puVar10 = (undefined8 *)((long)puVar6 + lVar14 + 0x10);
    *puVar10 = &PTR_LAB_008754c0;
    *(undefined1 *)((long)puVar6 + lVar14 + 0x18) = 0x2b;
    *(undefined1 (*) [16])((long)puVar6 + lVar14 + 0x20) = auVar20;
    *(long *)((long)puVar6 + lVar14 + 0x30) = lVar9;
    *(ushort *)((long)puVar6 + lVar14 + 0x19) =
         *(ushort *)((long)puVar6 + lVar14 + 0x19) & 0xf000 | 0x540;
    return puVar10;
  }
  goto LAB_00847ae4;
}

