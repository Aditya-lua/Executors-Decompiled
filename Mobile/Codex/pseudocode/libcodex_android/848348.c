// function: FUN_00848348
// address: 0x848348
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00848348(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 uVar13;
  void *pvVar14;
  size_t __n;
  long *__src;
  long *plVar15;
  
  pcVar2 = (char *)*param_1;
  if ((pcVar2 == (char *)param_1[1]) || (*pcVar2 != 'D')) {
    return (undefined8 *)0x0;
  }
  pcVar1 = pcVar2 + 1;
  *param_1 = (long)pcVar1;
  if (pcVar1 == (char *)param_1[1]) {
    return (undefined8 *)0x0;
  }
  if ((*pcVar1 != 't') && (*pcVar1 != 'T')) {
    return (undefined8 *)0x0;
  }
  *param_1 = (long)(pcVar2 + 2);
  lVar6 = FUN_008491c4();
  if (lVar6 == 0) {
    return (undefined8 *)0x0;
  }
  pcVar2 = (char *)*param_1;
  if (pcVar2 == (char *)param_1[1]) {
    return (undefined8 *)0x0;
  }
  if (*pcVar2 != 'E') {
    return (undefined8 *)0x0;
  }
  pvVar14 = (void *)param_1[0x266];
  *param_1 = (long)(pcVar2 + 1);
  lVar9 = *(long *)((long)pvVar14 + 8);
  puVar7 = pvVar14;
  if (0xfffffffffffff00e < lVar9 - 0xfb0U && lVar9 != -0x41) {
LAB_0084840c:
    *(long *)((long)puVar7 + 8) = lVar9 + 0x40;
    puVar10 = (undefined8 *)((long)puVar7 + lVar9 + 0x10);
    *puVar10 = &PTR_LAB_00874030;
    *(undefined1 *)((long)puVar7 + lVar9 + 0x18) = 0x3c;
    *(long *)((long)puVar7 + lVar9 + 0x30) = lVar6;
    *(char **)((long)puVar7 + lVar9 + 0x20) = "decltype";
    *(undefined8 *)((long)puVar7 + lVar9 + 0x28) = 8;
    *(undefined8 *)((long)puVar7 + lVar9 + 0x38) = 0;
    *(undefined8 *)((long)puVar7 + lVar9 + 0x40) = 0;
    *(ushort *)((long)puVar7 + lVar9 + 0x19) =
         *(ushort *)((long)puVar7 + lVar9 + 0x19) & 0xf000 | 0x540;
    return puVar10;
  }
  puVar7 = malloc(0x1000);
  if (puVar7 != (void *)0x0) {
    lVar9 = 0;
    *puVar7 = pvVar14;
    puVar7[1] = 0;
    param_1[0x266] = (long)puVar7;
    goto LAB_0084840c;
  }
  plVar8 = (long *)FUN_00841250();
  pbVar3 = (byte *)*plVar8;
  pbVar4 = (byte *)plVar8[1];
  if ((pbVar3 != pbVar4) && (*pbVar3 == 0x53)) {
    pbVar11 = pbVar3 + 1;
    *plVar8 = (long)pbVar11;
    if (pbVar4 == pbVar11) {
      return (undefined8 *)0x0;
    }
    bVar5 = *pbVar11;
    uVar12 = (uint)bVar5;
    if (bVar5 < 0x61) {
      if (bVar5 == 0x5f) {
        *plVar8 = (long)(pbVar3 + 2);
        if ((undefined8 *)plVar8[0x25] == (undefined8 *)plVar8[0x26]) {
          return (undefined8 *)0x0;
        }
        return *(undefined8 **)plVar8[0x25];
      }
      if (uVar12 < 0x30) {
        return (undefined8 *)0x0;
      }
    }
    else if (uVar12 < 0x7b) {
      if (bVar5 < 0x69) {
        if (bVar5 == 0x61) {
          uVar13 = 0;
        }
        else if (bVar5 == 0x62) {
          uVar13 = 1;
        }
        else {
          if (uVar12 != 100) {
            return (undefined8 *)0x0;
          }
          uVar13 = 5;
        }
      }
      else if (bVar5 == 0x69) {
        uVar13 = 3;
      }
      else if (bVar5 == 0x6f) {
        uVar13 = 4;
      }
      else {
        if (bVar5 != 0x73) {
          return (undefined8 *)0x0;
        }
        uVar13 = 2;
      }
      pvVar14 = (void *)plVar8[0x266];
      *plVar8 = (long)(pbVar3 + 2);
      lVar6 = *(long *)((long)pvVar14 + 8);
      puVar7 = pvVar14;
      if (lVar6 - 0xfe0U < 0xfffffffffffff00f || lVar6 == -0x11) {
        puVar7 = malloc(0x1000);
        if (puVar7 == (void *)0x0) {
          FUN_00841250();
          goto LAB_00848754;
        }
        lVar6 = 0;
        *puVar7 = pvVar14;
        puVar7[1] = 0;
        plVar8[0x266] = (long)puVar7;
      }
      *(long *)((long)puVar7 + 8) = lVar6 + 0x10;
      puVar7 = (undefined8 *)(lVar6 + 0x10 + (long)puVar7);
      *(undefined1 *)(puVar7 + 1) = 0x30;
      *(undefined4 *)((long)puVar7 + 0xc) = uVar13;
      *(ushort *)((long)puVar7 + 9) = *(ushort *)((long)puVar7 + 9) & 0xf000 | 0x540;
      *puVar7 = &PTR_LAB_00875060;
      puVar10 = (undefined8 *)FUN_00855670(plVar8,puVar7);
      if (puVar10 == puVar7) {
        return puVar7;
      }
      plVar15 = (long *)plVar8[0x26];
      if (plVar15 == (long *)plVar8[0x27]) {
        __src = (long *)plVar8[0x25];
        __n = (long)plVar15 - (long)__src;
        if (__src == plVar8 + 0x28) {
          pvVar14 = malloc(__n * 2);
          if (pvVar14 == (void *)0x0) {
LAB_00848754:
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar15 != __src) {
            memmove(pvVar14,__src,__n);
          }
          plVar8[0x25] = (long)pvVar14;
        }
        else {
          pvVar14 = realloc(__src,__n * 2);
          plVar8[0x25] = (long)pvVar14;
          if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar15 = (long *)((long)pvVar14 + __n);
        plVar8[0x27] = (long)((long)pvVar14 + ((long)__n >> 2) * 8);
      }
      plVar8[0x26] = (long)(plVar15 + 1);
      *plVar15 = (long)puVar10;
      return puVar10;
    }
    if ((uVar12 < 0x3a) || (uVar12 - 0x41 < 0x1a)) {
      lVar6 = 0;
      while( true ) {
        bVar5 = *pbVar11;
        if (bVar5 < 0x30) break;
        if (bVar5 < 0x3a) {
          lVar9 = -0x30;
        }
        else {
          if (0x19 < bVar5 - 0x41) break;
          lVar9 = -0x37;
        }
        pbVar11 = pbVar11 + 1;
        *plVar8 = (long)pbVar11;
        lVar6 = (ulong)bVar5 + lVar6 * 0x24 + lVar9;
        if (pbVar11 == pbVar4) {
          return (undefined8 *)0x0;
        }
      }
      if ((pbVar11 != pbVar4) && (*pbVar11 == 0x5f)) {
        *plVar8 = (long)(pbVar11 + 1);
        if (lVar6 + 1U < (ulong)(plVar8[0x26] - plVar8[0x25] >> 3)) {
          return *(undefined8 **)(plVar8[0x25] + (lVar6 + 1U) * 8);
        }
      }
    }
  }
  return (undefined8 *)0x0;
}

