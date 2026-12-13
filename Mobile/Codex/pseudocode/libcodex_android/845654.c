// function: FUN_00845654
// address: 0x845654
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00845654(long *param_1,long param_2)

{
  char *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  long lVar10;
  byte *pbVar11;
  undefined1 uVar12;
  uint uVar13;
  long lVar14;
  size_t sVar15;
  long *plVar16;
  void *pvVar17;
  long *plVar18;
  long local_110;
  ulong local_108 [19];
  long local_70 [2];
  
  pbVar2 = (byte *)*param_1;
  pbVar11 = (byte *)param_1[1];
  if (pbVar11 == pbVar2) {
LAB_008456d4:
    local_108[0] = local_108[0] & 0xffffffffffffff00;
    puVar5 = (undefined8 *)FUN_0084789c(param_1,param_2,local_108);
    if (puVar5 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if (((char *)param_1[1] == (char *)*param_1) || (*(char *)*param_1 != 'I')) {
      if ((char)local_108[0] != '\0') {
        puVar5 = (undefined8 *)0x0;
      }
      return puVar5;
    }
    if ((local_108[0] & 1) == 0) {
      plVar16 = (long *)param_1[0x26];
      if (plVar16 == (long *)param_1[0x27]) {
        plVar7 = (long *)param_1[0x25];
        plVar18 = param_1 + 0x28;
        sVar15 = (long)plVar16 - (long)plVar7;
        if (plVar7 == plVar18) {
          pvVar17 = malloc(sVar15 * 2);
          if (pvVar17 == (void *)0x0) goto LAB_00845d6c;
          if (plVar16 != plVar18) {
            memcpy(pvVar17,plVar18,sVar15);
          }
          param_1[0x25] = (long)pvVar17;
        }
        else {
          pvVar17 = realloc(plVar7,sVar15 * 2);
          param_1[0x25] = (long)pvVar17;
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar16 = (long *)((long)pvVar17 + sVar15);
        param_1[0x26] = (long)plVar16;
        param_1[0x27] = (long)((long)pvVar17 + ((long)sVar15 >> 2) * 8);
      }
      param_1[0x26] = (long)(plVar16 + 1);
      *plVar16 = (long)puVar5;
    }
    lVar14 = FUN_00847a0c(param_1,param_2 != 0);
    if (lVar14 == 0) {
      return (undefined8 *)0x0;
    }
    if (param_2 != 0) {
      *(undefined1 *)(param_2 + 1) = 1;
    }
    puVar8 = (undefined8 *)param_1[0x266];
    lVar10 = *(long *)((long)puVar8 + 8);
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar6 = malloc(0x1000);
      if (puVar6 == (void *)0x0) {
LAB_00845d68:
        FUN_00841250();
LAB_00845d6c:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar10 = 0;
      *puVar6 = puVar8;
      puVar6[1] = 0;
      param_1[0x266] = (long)puVar6;
      puVar8 = puVar6;
    }
    *(long *)((long)puVar8 + 8) = lVar10 + 0x20;
    puVar6 = (undefined8 *)((long)puVar8 + lVar10 + 0x10);
    *puVar6 = &PTR_LAB_00875530;
    *(undefined8 **)((long)puVar8 + lVar10 + 0x20) = puVar5;
    *(long *)((long)puVar8 + lVar10 + 0x28) = lVar14;
    *(undefined1 *)((long)puVar8 + lVar10 + 0x18) = 0x2d;
    *(ushort *)((long)puVar8 + lVar10 + 0x19) =
         *(ushort *)((long)puVar8 + lVar10 + 0x19) & 0xf000 | 0x540;
    return puVar6;
  }
  if (*pbVar2 == 0x5a) {
    *param_1 = (long)(pbVar2 + 1);
    local_70[0] = FUN_008435c0(param_1);
    if (local_70[0] == 0) {
      return (undefined8 *)0x0;
    }
    pcVar3 = (char *)*param_1;
    if (pcVar3 == (char *)param_1[1]) {
      return (undefined8 *)0x0;
    }
    if (*pcVar3 != 'E') {
      return (undefined8 *)0x0;
    }
    pcVar1 = pcVar3 + 1;
    *param_1 = (long)pcVar1;
    if ((pcVar1 != (char *)param_1[1]) && (*pcVar1 == 's')) {
      *param_1 = (long)(pcVar3 + 2);
      lVar14 = FUN_00856488();
      *param_1 = lVar14;
      local_108[0] = FUN_00856538(param_1,"string literal");
      puVar5 = (undefined8 *)FUN_008565e4(param_1,local_70,local_108);
      return puVar5;
    }
    FUN_008454ac(local_108,param_1);
    pcVar3 = (char *)*param_1;
    if ((pcVar3 == (char *)param_1[1]) || (*pcVar3 != 'd')) {
                    /* try { // try from 00845bfc to 00845c07 has its CatchHandler @ 00845d74 */
      local_110 = FUN_00845654(param_1,param_2);
      if (local_110 != 0) {
        lVar14 = FUN_00856488(*param_1,param_1[1]);
        *param_1 = lVar14;
LAB_00845c1c:
        puVar5 = (undefined8 *)FUN_008565e4(param_1,local_70,&local_110);
        goto LAB_00845c38;
      }
    }
    else {
      *param_1 = (long)(pcVar3 + 1);
      FUN_00843fd4(param_1,1);
      pcVar3 = (char *)*param_1;
      if ((pcVar3 != (char *)param_1[1]) && (*pcVar3 == '_')) {
        *param_1 = (long)(pcVar3 + 1);
                    /* try { // try from 00845be4 to 00845bef has its CatchHandler @ 00845d70 */
        local_110 = FUN_00845654(param_1,param_2);
        if (local_110 != 0) goto LAB_00845c1c;
      }
    }
    puVar5 = (undefined8 *)0x0;
LAB_00845c38:
    FUN_00846478(local_108);
    return puVar5;
  }
  if (*pbVar2 != 0x4e) goto LAB_008456d4;
  pbVar9 = pbVar2 + 1;
  *param_1 = (long)pbVar9;
  if (pbVar9 == pbVar11) {
    uVar13 = 0;
    goto LAB_008457e0;
  }
  if (*pbVar9 == 0x48) {
    pbVar9 = pbVar2 + 2;
    *param_1 = (long)pbVar9;
    if (param_2 == 0) goto LAB_00845868;
    uVar12 = 1;
    lVar14 = 0x18;
  }
  else {
    if (*pbVar9 == 0x72) {
      pbVar9 = pbVar2 + 2;
      uVar13 = 4;
      *param_1 = (long)pbVar9;
      if (pbVar9 != pbVar11) goto LAB_00845b50;
LAB_008457e0:
      pbVar9 = pbVar11;
    }
    else {
      uVar13 = 0;
      if (pbVar9 == pbVar11) goto LAB_008457e0;
LAB_00845b50:
      if (*pbVar9 == 0x56) {
        pbVar9 = pbVar9 + 1;
        uVar13 = uVar13 | 2;
        *param_1 = (long)pbVar9;
      }
      if (pbVar9 == pbVar11) goto LAB_008457e0;
      if (*pbVar9 == 0x4b) {
        pbVar9 = pbVar9 + 1;
        uVar13 = uVar13 | 1;
        *param_1 = (long)pbVar9;
      }
    }
    if (param_2 != 0) {
      *(uint *)(param_2 + 4) = uVar13;
    }
    if (pbVar9 == pbVar11) {
LAB_00845858:
      if (param_2 == 0) goto LAB_00845868;
      uVar12 = 0;
    }
    else if (*pbVar9 == 0x4f) {
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
      if (param_2 == 0) goto LAB_00845868;
      uVar12 = 2;
    }
    else {
      if (*pbVar9 != 0x52) goto LAB_00845858;
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
      if (param_2 == 0) goto LAB_00845868;
      uVar12 = 1;
    }
    lVar14 = 8;
  }
  *(undefined1 *)(param_2 + lVar14) = uVar12;
LAB_00845868:
  plVar16 = param_1 + 0x28;
  puVar5 = (undefined8 *)0x0;
  do {
    while( true ) {
      if ((pbVar9 != pbVar11) && (*pbVar9 == 0x45)) {
        *param_1 = (long)(pbVar9 + 1);
        if (puVar5 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        if (param_1[0x25] == param_1[0x26]) {
          return (undefined8 *)0x0;
        }
        param_1[0x26] = param_1[0x26] + -8;
        return puVar5;
      }
      if (param_2 != 0) {
        *(undefined1 *)(param_2 + 1) = 0;
      }
      if (pbVar11 != pbVar9) break;
LAB_008459a0:
      puVar8 = (undefined8 *)0x0;
LAB_008459a4:
      puVar8 = (undefined8 *)FUN_00848758(param_1,param_2,puVar5,puVar8);
LAB_008459b4:
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
LAB_008459bc:
      plVar18 = (long *)param_1[0x26];
      if (plVar18 == (long *)param_1[0x27]) {
        plVar7 = (long *)param_1[0x25];
        sVar15 = (long)plVar18 - (long)plVar7;
        if (plVar7 == plVar16) {
          pvVar17 = malloc(sVar15 * 2);
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar18 != plVar16) {
            memcpy(pvVar17,plVar16,sVar15);
          }
          param_1[0x25] = (long)pvVar17;
        }
        else {
          pvVar17 = realloc(plVar7,sVar15 * 2);
          param_1[0x25] = (long)pvVar17;
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar18 = (long *)((long)pvVar17 + sVar15);
        param_1[0x26] = (long)plVar18;
        param_1[0x27] = (long)((long)pvVar17 + ((long)sVar15 >> 2) * 8);
      }
      param_1[0x26] = (long)(plVar18 + 1);
      *plVar18 = (long)puVar8;
      pbVar9 = (byte *)*param_1;
      pbVar2 = (byte *)param_1[1];
      pbVar11 = pbVar9;
      puVar5 = puVar8;
      if ((pbVar9 != pbVar2) && (pbVar11 = pbVar2, *pbVar9 == 0x4d)) {
        pbVar9 = pbVar9 + 1;
        *param_1 = (long)pbVar9;
      }
    }
    bVar4 = *pbVar9;
    puVar8 = (undefined8 *)0x0;
    if (bVar4 < 0x53) {
      if (bVar4 == 0x44) {
        if (((ulong)((long)pbVar11 - (long)pbVar9) < 2) || ((pbVar9[1] | 0x20) != 0x74))
        goto LAB_008459a0;
        if (puVar5 != (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar8 = (undefined8 *)FUN_00848348(param_1);
        goto LAB_008459b4;
      }
      if (bVar4 != 0x49) goto LAB_008459a4;
      if (puVar5 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      lVar14 = FUN_00847a0c(param_1,param_2 != 0);
      if (lVar14 == 0) {
        return (undefined8 *)0x0;
      }
      if (*(char *)(puVar5 + 1) == '-') {
        return (undefined8 *)0x0;
      }
      if (param_2 != 0) {
        *(undefined1 *)(param_2 + 1) = 1;
      }
      pvVar17 = (void *)param_1[0x266];
      lVar10 = *(long *)((long)pvVar17 + 8);
      puVar6 = pvVar17;
      if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) goto LAB_00845d68;
        lVar10 = 0;
        *puVar6 = pvVar17;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar10 + 0x20;
      puVar8 = (undefined8 *)((long)puVar6 + lVar10 + 0x10);
      *puVar8 = &PTR_LAB_00875530;
      *(undefined8 **)((long)puVar6 + lVar10 + 0x20) = puVar5;
      *(long *)((long)puVar6 + lVar10 + 0x28) = lVar14;
      *(undefined1 *)((long)puVar6 + lVar10 + 0x18) = 0x2d;
      *(ushort *)((long)puVar6 + lVar10 + 0x19) =
           *(ushort *)((long)puVar6 + lVar10 + 0x19) & 0xf000 | 0x540;
      goto LAB_008459bc;
    }
    if (bVar4 != 0x53) {
      if (bVar4 == 0x54) {
        if (puVar5 != (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar8 = (undefined8 *)FUN_00847f84(param_1);
        goto LAB_008459b4;
      }
      goto LAB_008459a4;
    }
    if (((ulong)((long)pbVar11 - (long)pbVar9) < 2) || (pbVar9[1] != 0x74)) {
      puVar8 = (undefined8 *)FUN_0084847c(param_1);
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      if (*(char *)(puVar8 + 1) == '\x1b') goto LAB_008459a4;
    }
    else {
      pvVar17 = (void *)param_1[0x266];
      *param_1 = (long)(pbVar9 + 2);
      lVar14 = *(long *)((long)pvVar17 + 8);
      puVar6 = pvVar17;
      if (lVar14 - 0xfd0U < 0xfffffffffffff00f || lVar14 == -0x21) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) goto LAB_00845d68;
        lVar14 = 0;
        *puVar6 = pvVar17;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar14 + 0x20;
      puVar8 = (undefined8 *)((long)puVar6 + lVar14 + 0x10);
      *puVar8 = &PTR_LAB_00873630;
      *(undefined1 *)((long)puVar6 + lVar14 + 0x18) = 8;
      *(ushort *)((long)puVar6 + lVar14 + 0x19) =
           *(ushort *)((long)puVar6 + lVar14 + 0x19) & 0xf000 | 0x540;
      *(undefined **)((long)puVar6 + lVar14 + 0x20) = &DAT_00155ec0;
      *(undefined8 *)((long)puVar6 + lVar14 + 0x28) = 3;
    }
    if (puVar5 != (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pbVar9 = (byte *)*param_1;
    pbVar11 = (byte *)param_1[1];
    puVar5 = puVar8;
  } while( true );
}

