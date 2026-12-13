// function: FUN_00847edc
// address: 0x847edc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00847edc(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  size_t __n;
  void *pvVar16;
  ulong uVar17;
  long *plVar18;
  undefined8 uStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  pvVar16 = *(void **)(param_1 + 0x1330);
  lVar7 = *(long *)((long)pvVar16 + 8);
  puVar4 = pvVar16;
  if (0xfffffffffffff00e < lVar7 - 0xfd0U && lVar7 != -0x21) {
LAB_00847f2c:
    *(long *)((long)puVar4 + 8) = lVar7 + 0x20;
    puVar5 = (undefined8 *)((long)puVar4 + lVar7 + 0x10);
    *puVar5 = &PTR_LAB_00875530;
    *(undefined1 *)((long)puVar4 + lVar7 + 0x18) = 0x2d;
    uVar10 = *param_2;
    uVar13 = *param_3;
    *(ushort *)((long)puVar4 + lVar7 + 0x19) =
         *(ushort *)((long)puVar4 + lVar7 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar4 + lVar7 + 0x20) = uVar10;
    *(undefined8 *)((long)puVar4 + lVar7 + 0x28) = uVar13;
    return puVar5;
  }
  puVar4 = malloc(0x1000);
  if (puVar4 != (void *)0x0) {
    lVar7 = 0;
    *puVar4 = pvVar16;
    puVar4[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar4;
    goto LAB_00847f2c;
  }
  plVar6 = (long *)FUN_00841250();
  pcStack_68 = FUN_00847f84;
  pbVar1 = (byte *)*plVar6;
  pbVar2 = (byte *)plVar6[1];
  if ((pbVar1 == pbVar2) || (*pbVar1 != 0x54)) {
    return (undefined8 *)0x0;
  }
  pbVar15 = pbVar1 + 1;
  *plVar6 = (long)pbVar15;
  if (pbVar15 == pbVar2) {
    return (undefined8 *)0x0;
  }
  if (*pbVar15 == 0x4c) {
    pbVar15 = pbVar1 + 2;
    *plVar6 = (long)pbVar15;
    if (pbVar2 == pbVar15) {
      return (undefined8 *)0x0;
    }
    if (*pbVar15 - 0x3a < 0xfffffff6) {
      return (undefined8 *)0x0;
    }
    lVar7 = 0;
    pbVar3 = pbVar1 + 4;
    do {
      pbVar15 = pbVar3;
      pbVar14 = pbVar15 + -1;
      *plVar6 = (long)pbVar14;
      lVar11 = (ulong)pbVar15[-2] + lVar7 * 10;
      lVar7 = lVar11 + -0x30;
      if (pbVar14 == pbVar2) break;
      pbVar3 = pbVar15 + 1;
    } while (pbVar15[-1] - 0x30 < 10);
    if (pbVar14 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (pbVar15[-1] != 0x5f) {
      return (undefined8 *)0x0;
    }
    uVar12 = lVar11 - 0x2f;
    *plVar6 = (long)pbVar15;
  }
  else {
    uVar12 = 0;
  }
  if (pbVar15 == pbVar2) {
    return (undefined8 *)0x0;
  }
  if (*pbVar15 == 0x5f) {
    uVar17 = 0;
  }
  else {
    if (*pbVar15 - 0x3a < 0xfffffff6) {
      return (undefined8 *)0x0;
    }
    lVar7 = 0;
    pbVar3 = pbVar15;
    do {
      pbVar15 = pbVar3 + 1;
      *plVar6 = (long)pbVar15;
      lVar11 = (ulong)*pbVar3 + lVar7 * 10;
      lVar7 = lVar11 + -0x30;
      if (pbVar15 == pbVar2) break;
      pbVar3 = pbVar15;
    } while (*pbVar15 - 0x30 < 10);
    if (pbVar15 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (*pbVar15 != 0x5f) {
      return (undefined8 *)0x0;
    }
    uVar17 = lVar11 - 0x2f;
  }
  *plVar6 = (long)(pbVar15 + 1);
  if (*(char *)((long)plVar6 + 0x30a) != '\0') {
    pvVar16 = (void *)plVar6[0x266];
    lVar7 = *(long *)((long)pvVar16 + 8);
    puVar4 = pvVar16;
    if (0xfffffffffffff00e < lVar7 - 0xfd0U && lVar7 != -0x21) {
LAB_008480c0:
      *(long *)((long)puVar4 + 8) = lVar7 + 0x20;
      puVar5 = (undefined8 *)((long)puVar4 + lVar7 + 0x10);
      *puVar5 = &PTR_LAB_00873630;
      *(undefined1 *)((long)puVar4 + lVar7 + 0x18) = 8;
      *(ushort *)((long)puVar4 + lVar7 + 0x19) =
           *(ushort *)((long)puVar4 + lVar7 + 0x19) & 0xf000 | 0x540;
      *(byte **)((long)puVar4 + lVar7 + 0x20) = pbVar1;
      *(long *)((long)puVar4 + lVar7 + 0x28) = (long)pbVar15 - (long)pbVar1;
      return puVar5;
    }
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
    puVar4 = malloc(0x1000);
    if (puVar4 != (void *)0x0) {
      lVar7 = 0;
      *puVar4 = pvVar16;
      puVar4[1] = 0;
      plVar6[0x266] = (long)puVar4;
      goto LAB_008480c0;
    }
LAB_00848340:
    FUN_00841250();
LAB_00848344:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*(char *)((long)plVar6 + 0x309) == '\0') || (uVar12 != 0)) {
    uVar9 = plVar6[0x54] - plVar6[0x53] >> 3;
    if ((uVar12 < uVar9) &&
       ((plVar18 = *(long **)(plVar6[0x53] + uVar12 * 8), plVar18 != (long *)0x0 &&
        (uVar17 < (ulong)(plVar18[1] - *plVar18 >> 3))))) {
      return *(undefined8 **)(*plVar18 + uVar17 * 8);
    }
    if (uVar9 < uVar12) {
      return (undefined8 *)0x0;
    }
    if (plVar6[0x62] != uVar12) {
      return (undefined8 *)0x0;
    }
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
    if (uVar12 == uVar9) {
      uStack_78 = 0;
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
      FUN_00848db8(plVar6 + 0x53,&uStack_78);
    }
    puVar4 = (undefined8 *)FUN_00848e90(plVar6,&DAT_0014bc07);
    return puVar4;
  }
  pvVar16 = (void *)plVar6[0x266];
  lVar7 = *(long *)((long)pvVar16 + 8);
  puVar4 = pvVar16;
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
  if (lVar7 - 0xfc0U < 0xfffffffffffff00f || lVar7 == -0x31) {
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
    puVar4 = malloc(0x1000);
    if (puVar4 == (void *)0x0) goto LAB_00848340;
    lVar7 = 0;
    *puVar4 = pvVar16;
    puVar4[1] = 0;
    plVar6[0x266] = (long)puVar4;
  }
  *(long *)((long)puVar4 + 8) = lVar7 + 0x30;
  puVar5 = (undefined8 *)((long)puVar4 + lVar7 + 0x10);
  *puVar5 = &DAT_00873710;
  *(ulong *)((long)puVar4 + lVar7 + 0x20) = uVar17;
  *(undefined8 *)((long)puVar4 + lVar7 + 0x28) = 0;
  *(undefined1 *)((long)puVar4 + lVar7 + 0x30) = 0;
  *(ushort *)((long)puVar4 + lVar7 + 0x19) =
       *(ushort *)((long)puVar4 + lVar7 + 0x19) & 0xf000 | 0xa80;
  plVar18 = (long *)plVar6[0x5b];
  plVar8 = (long *)plVar6[0x5c];
  *(undefined1 *)((long)puVar4 + lVar7 + 0x18) = 0x2c;
  if (plVar18 == plVar8) {
    plVar8 = (long *)plVar6[0x5a];
    __n = (long)plVar18 - (long)plVar8;
    if (plVar8 == plVar6 + 0x5d) {
      pvVar16 = malloc(__n * 2);
      if (pvVar16 == (void *)0x0) goto LAB_00848344;
      if (plVar18 != plVar8) {
        memmove(pvVar16,plVar8,__n);
      }
      plVar6[0x5a] = (long)pvVar16;
    }
    else {
      pvVar16 = realloc(plVar8,__n * 2);
      plVar6[0x5a] = (long)pvVar16;
      if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    plVar18 = (long *)((long)pvVar16 + __n);
    plVar6[0x5c] = (long)((long)pvVar16 + ((long)__n >> 2) * 8);
  }
  plVar6[0x5b] = (long)(plVar18 + 1);
  *plVar18 = (long)puVar5;
  return puVar5;
}

