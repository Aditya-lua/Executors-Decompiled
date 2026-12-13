// function: FUN_00848758
// address: 0x848758
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00848758(long *param_1,undefined1 *param_2,undefined8 *param_3,long param_4)

{
  long *__src;
  char *pcVar1;
  undefined4 uVar2;
  byte bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *__ptr;
  bool bVar8;
  byte *pbVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  byte *pbVar13;
  undefined **ppuVar14;
  undefined1 uVar15;
  byte *pbVar16;
  void *pvVar17;
  size_t __n;
  long *plVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  long local_68;
  undefined8 *local_60;
  undefined1 local_58 [4];
  int local_54;
  
  local_68 = param_4;
  local_60 = param_3;
  uVar4 = FUN_00846f8c(param_1,&local_68);
  if ((uVar4 & 1) != 0) goto LAB_00848794;
  pbVar9 = (byte *)*param_1;
  pbVar13 = (byte *)param_1[1];
  puVar5 = param_3;
  if (param_3 == (undefined8 *)0x0) {
LAB_008487d0:
    bVar19 = true;
joined_r0x008487d8:
    if (pbVar9 == pbVar13) goto LAB_0084893c;
    if (*pbVar9 == 0x4c) {
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
    }
    if ((pbVar13 != pbVar9) && (bVar3 = *pbVar9, 0x30 < bVar3)) {
      if (bVar3 < 0x3a) {
        puVar6 = (undefined8 *)FUN_008473f8(param_1);
      }
      else {
        if (bVar3 != 0x55) goto LAB_00848838;
        puVar6 = (undefined8 *)FUN_0084f968(param_1,param_2);
      }
      goto LAB_00848948;
    }
LAB_00848838:
    if ((1 < (ulong)((long)pbVar13 - (long)pbVar9)) && (*(short *)pbVar9 == 0x4344)) {
      lVar12 = param_1[2];
      lVar10 = param_1[3];
      *param_1 = (long)(pbVar9 + 2);
      lVar7 = FUN_008473f8(param_1);
      if (lVar7 == 0) {
        return (undefined8 *)0x0;
      }
      __src = param_1 + 5;
      while( true ) {
        plVar18 = (long *)param_1[3];
        if (plVar18 == (long *)param_1[4]) {
          __ptr = (long *)param_1[2];
          __n = (long)plVar18 - (long)__ptr;
          if (__ptr == __src) {
            pvVar17 = malloc(__n * 2);
            if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar18 != __src) {
              memcpy(pvVar17,__src,__n);
            }
            param_1[2] = (long)pvVar17;
          }
          else {
            pvVar17 = realloc(__ptr,__n * 2);
            param_1[2] = (long)pvVar17;
            if (pvVar17 == (void *)0x0) goto LAB_00848d10;
          }
          plVar18 = (long *)((long)pvVar17 + __n);
          param_1[4] = (long)((long)pvVar17 + ((long)__n >> 2) * 8);
        }
        param_1[3] = (long)(plVar18 + 1);
        *plVar18 = lVar7;
        pcVar1 = (char *)*param_1;
        if ((pcVar1 != (char *)param_1[1]) && (*pcVar1 == 'E')) break;
        lVar7 = FUN_008473f8(param_1);
        if (lVar7 == 0) {
          return (undefined8 *)0x0;
        }
      }
      *param_1 = (long)(pcVar1 + 1);
      auVar20 = FUN_00846228(param_1,lVar10 - lVar12 >> 3);
      pvVar17 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar17 + 8);
      puVar5 = pvVar17;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_00848d0c;
        lVar12 = 0;
        *puVar5 = pvVar17;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar12 + 0x20;
      puVar6 = (undefined8 *)((long)puVar5 + lVar12 + 0x10);
      *puVar6 = &PTR_LAB_008751b0;
      *(undefined1 (*) [16])((long)puVar5 + lVar12 + 0x20) = auVar20;
      *(undefined1 *)((long)puVar5 + lVar12 + 0x18) = 0x35;
      *(ushort *)((long)puVar5 + lVar12 + 0x19) =
           *(ushort *)((long)puVar5 + lVar12 + 0x19) & 0xf000 | 0x540;
      goto LAB_0084894c;
    }
    if ((pbVar13 == pbVar9) || (1 < *pbVar9 - 0x43)) goto LAB_0084893c;
    if (param_3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if (local_68 != 0) {
      return (undefined8 *)0x0;
    }
    if (*(char *)(param_3 + 1) == '0') {
      pvVar17 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar17 + 8);
      puVar5 = pvVar17;
      if (lVar12 - 0xfe0U < 0xfffffffffffff00f || lVar12 == -0x11) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_00848d0c;
        lVar12 = 0;
        *puVar5 = pvVar17;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar12 + 0x10;
      puVar5 = (undefined8 *)(lVar12 + 0x10 + (long)puVar5);
      uVar2 = *(undefined4 *)((long)param_3 + 0xc);
      *(undefined1 *)(puVar5 + 1) = 0x2f;
      *puVar5 = &PTR_LAB_008750e8;
      *(undefined4 *)((long)puVar5 + 0xc) = uVar2;
      *(ushort *)((long)puVar5 + 9) = *(ushort *)((long)puVar5 + 9) & 0xf000 | 0x540;
      pbVar9 = (byte *)*param_1;
      pbVar13 = (byte *)param_1[1];
      local_60 = puVar5;
    }
    if (pbVar9 != pbVar13) {
      if (*pbVar9 == 0x43) {
        pbVar16 = pbVar9 + 1;
        *param_1 = (long)pbVar16;
        if (pbVar16 == pbVar13) {
          bVar8 = false;
          pbVar16 = pbVar13;
        }
        else if (*pbVar16 == 0x49) {
          bVar8 = true;
          *param_1 = (long)(pbVar9 + 2);
          pbVar16 = pbVar9 + 2;
        }
        else {
          bVar8 = false;
        }
        if ((pbVar13 == pbVar16) || (4 < *pbVar16 - 0x31)) goto LAB_00848794;
        local_54 = *pbVar16 - 0x30;
        *param_1 = (long)(pbVar16 + 1);
        if (param_2 != (undefined1 *)0x0) {
          *param_2 = 1;
        }
        if ((bVar8) && (lVar12 = FUN_00845654(param_1,param_2), lVar12 == 0)) {
          puVar6 = (undefined8 *)0x0;
          param_3 = puVar5;
          goto LAB_0084894c;
        }
        local_58[0] = 0;
      }
      else {
        if ((ulong)((long)pbVar13 - (long)pbVar9) < 2) {
          return (undefined8 *)0x0;
        }
        if (*pbVar9 != 0x44) {
          return (undefined8 *)0x0;
        }
        bVar3 = pbVar9[1];
        if (0x35 < bVar3) {
          return (undefined8 *)0x0;
        }
        if ((1L << ((ulong)bVar3 & 0x3f) & 0x37000000000000U) == 0) {
          return (undefined8 *)0x0;
        }
        local_54 = bVar3 - 0x30;
        *param_1 = (long)(pbVar9 + 2);
        if (param_2 != (undefined1 *)0x0) {
          *param_2 = 1;
        }
        local_58[0] = 1;
      }
      puVar6 = (undefined8 *)FUN_00855f4c(param_1,&local_60,local_58,&local_54);
      goto LAB_00848948;
    }
LAB_00848794:
    puVar5 = (undefined8 *)0x0;
  }
  else {
    if (pbVar9 != pbVar13) {
      if (*pbVar9 != 0x46) goto LAB_008487d0;
      bVar19 = false;
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
      goto joined_r0x008487d8;
    }
    bVar19 = true;
LAB_0084893c:
    puVar6 = (undefined8 *)FUN_00854fa4(param_1,param_2);
LAB_00848948:
    param_3 = puVar5;
LAB_0084894c:
    lVar12 = local_68;
    if ((puVar6 == (undefined8 *)0x0) || (local_68 == 0)) {
      if (puVar6 == (undefined8 *)0x0) goto LAB_00848794;
    }
    else {
      pvVar17 = (void *)param_1[0x266];
      lVar10 = *(long *)((long)pvVar17 + 8);
      puVar5 = pvVar17;
      if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_00848d0c;
        lVar10 = 0;
        *puVar5 = pvVar17;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar10 + 0x20;
      puVar11 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
      *puVar11 = &PTR_LAB_00875290;
      *(long *)((long)puVar5 + lVar10 + 0x20) = lVar12;
      *(undefined8 **)((long)puVar5 + lVar10 + 0x28) = puVar6;
      *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x1c;
      *(ushort *)((long)puVar5 + lVar10 + 0x19) =
           *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | 0x540;
      puVar6 = puVar11;
    }
    puVar6 = (undefined8 *)FUN_00855670(param_1,puVar6);
    if (puVar6 == (undefined8 *)0x0) {
      bVar19 = true;
    }
    if (bVar19) {
      if (param_3 == (undefined8 *)0x0) {
        return puVar6;
      }
      if (puVar6 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      pvVar17 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar17 + 8);
      puVar5 = pvVar17;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) {
LAB_00848d0c:
          FUN_00841250();
LAB_00848d10:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar12 = 0;
        *puVar5 = pvVar17;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      lVar10 = (long)puVar5 + lVar12;
      uVar15 = 0x18;
      *(long *)((long)puVar5 + 8) = lVar12 + 0x20;
      ppuVar14 = &PTR_LAB_00875370;
    }
    else {
      pvVar17 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar17 + 8);
      puVar5 = pvVar17;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_00848d0c;
        lVar12 = 0;
        *puVar5 = pvVar17;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      lVar10 = (long)puVar5 + lVar12;
      uVar15 = 0x19;
      *(long *)((long)puVar5 + 8) = lVar12 + 0x20;
      ppuVar14 = &PTR_LAB_00875300;
    }
    puVar5 = (undefined8 *)(lVar10 + 0x10);
    *puVar5 = ppuVar14;
    *(undefined8 **)(lVar10 + 0x20) = param_3;
    *(undefined8 **)(lVar10 + 0x28) = puVar6;
    *(undefined1 *)(lVar10 + 0x18) = uVar15;
    *(ushort *)(lVar10 + 0x19) = *(ushort *)(lVar10 + 0x19) & 0xf000 | 0x540;
  }
  return puVar5;
}

