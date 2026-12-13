// function: FUN_00850188
// address: 0x850188
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00850188(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  ulong uVar6;
  size_t sVar7;
  void *pvVar8;
  void *pvVar9;
  char *__src;
  ulong *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  
  pvVar8 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar8 + 8);
  puVar1 = pvVar8;
  if (0xfffffffffffff00e < lVar2 - 0xfc0U && lVar2 != -0x31) {
LAB_008501d8:
    *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
    *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_LAB_00874730;
    *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x4c;
    uVar12 = param_3[1];
    uVar11 = *param_3;
    *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = *param_2;
    *(ushort *)((long)puVar1 + lVar2 + 0x19) =
         *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar12;
    *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar11;
    return;
  }
  puVar1 = malloc(0x1000);
  if (puVar1 != (void *)0x0) {
    lVar2 = 0;
    *puVar1 = pvVar8;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
    goto LAB_008501d8;
  }
  auVar13 = FUN_00841250();
  puVar1 = auVar13._8_8_;
  lVar2 = auVar13._0_8_;
  if (3 < *(ulong *)(lVar2 + 0x18)) {
    lVar3 = puVar1[1];
    pvVar8 = (void *)*puVar1;
    uVar6 = lVar3 + 1;
    *(int *)(puVar1 + 4) = *(int *)(puVar1 + 4) + 1;
    if ((ulong)puVar1[2] < uVar6) {
      sVar7 = puVar1[2] * 2;
      if (sVar7 <= lVar3 + 0x3e1U) {
        sVar7 = lVar3 + 0x3e1U;
      }
      puVar1[2] = sVar7;
      pvVar8 = realloc(pvVar8,sVar7);
      *puVar1 = pvVar8;
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = puVar1[1];
      uVar6 = lVar3 + 1;
    }
    puVar1[1] = uVar6;
    *(undefined1 *)((long)pvVar8 + lVar3) = 0x28;
    sVar7 = *(size_t *)(lVar2 + 0x18);
    lVar3 = puVar1[1];
    if (sVar7 != 0) {
      pvVar9 = *(void **)(lVar2 + 0x10);
      pvVar8 = (void *)*puVar1;
      if ((ulong)puVar1[2] < lVar3 + sVar7) {
        sVar4 = puVar1[2] * 2;
        uVar6 = lVar3 + sVar7 + 0x3e0;
        if (sVar4 <= uVar6) {
          sVar4 = uVar6;
        }
        puVar1[2] = sVar4;
        pvVar8 = realloc(pvVar8,sVar4);
        *puVar1 = pvVar8;
        if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar3 = puVar1[1];
      }
      memcpy((void *)((long)pvVar8 + lVar3),pvVar9,sVar7);
      lVar3 = puVar1[1] + sVar7;
      puVar1[1] = lVar3;
    }
    uVar6 = lVar3 + 1;
    pvVar8 = (void *)*puVar1;
    *(int *)(puVar1 + 4) = *(int *)(puVar1 + 4) + -1;
    if ((ulong)puVar1[2] < uVar6) {
      sVar7 = puVar1[2] * 2;
      if (sVar7 <= lVar3 + 0x3e1U) {
        sVar7 = lVar3 + 0x3e1U;
      }
      puVar1[2] = sVar7;
      pvVar8 = realloc(pvVar8,sVar7);
      *puVar1 = pvVar8;
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = puVar1[1];
      uVar6 = lVar3 + 1;
    }
    puVar1[1] = uVar6;
    *(undefined1 *)((long)pvVar8 + lVar3) = 0x29;
  }
  __src = *(char **)(lVar2 + 0x20);
  if (*__src == 'n') {
    pvVar8 = (void *)*puVar1;
    puVar10 = puVar1 + 1;
    uVar5 = *puVar10;
    uVar6 = uVar5 + 1;
    if ((ulong)puVar1[2] < uVar6) {
      sVar7 = puVar1[2] * 2;
      if (sVar7 <= uVar5 + 0x3e1) {
        sVar7 = uVar5 + 0x3e1;
      }
      puVar1[2] = sVar7;
      pvVar8 = realloc(pvVar8,sVar7);
      *puVar1 = pvVar8;
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar5 = *puVar10;
      uVar6 = uVar5 + 1;
    }
    *puVar10 = uVar6;
    *(undefined1 *)((long)pvVar8 + uVar5) = 0x2d;
    sVar7 = *(long *)(lVar2 + 0x28) - 1;
    if (sVar7 == 0) goto LAB_00850484;
    uVar6 = puVar1[1];
    pvVar8 = (void *)*puVar1;
    lVar3 = *(long *)(lVar2 + 0x20);
    if ((ulong)puVar1[2] < uVar6 + sVar7) {
      sVar4 = puVar1[2] * 2;
      uVar6 = uVar6 + sVar7 + 0x3e0;
      if (sVar4 <= uVar6) {
        sVar4 = uVar6;
      }
      puVar1[2] = sVar4;
      pvVar8 = realloc(pvVar8,sVar4);
      *puVar1 = pvVar8;
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar6 = *puVar10;
    }
    pvVar8 = (void *)((long)pvVar8 + uVar6);
    __src = (char *)(lVar3 + 1);
  }
  else {
    sVar7 = *(size_t *)(lVar2 + 0x28);
    if (sVar7 == 0) goto LAB_00850484;
    pvVar8 = (void *)*puVar1;
    lVar3 = puVar1[1];
    if ((ulong)puVar1[2] < lVar3 + sVar7) {
      sVar4 = puVar1[2] * 2;
      uVar6 = lVar3 + sVar7 + 0x3e0;
      if (sVar4 <= uVar6) {
        sVar4 = uVar6;
      }
      puVar1[2] = sVar4;
      pvVar8 = realloc(pvVar8,sVar4);
      *puVar1 = pvVar8;
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = puVar1[1];
    }
    pvVar8 = (void *)((long)pvVar8 + lVar3);
  }
  memcpy(pvVar8,__src,sVar7);
  puVar1[1] = puVar1[1] + sVar7;
LAB_00850484:
  uVar6 = *(ulong *)(lVar2 + 0x18);
  if ((uVar6 < 4) && (uVar6 != 0)) {
    lVar3 = puVar1[1];
    pvVar8 = (void *)*puVar1;
    pvVar9 = *(void **)(lVar2 + 0x10);
    if ((ulong)puVar1[2] < lVar3 + uVar6) {
      sVar7 = puVar1[2] * 2;
      uVar5 = lVar3 + uVar6 + 0x3e0;
      if (sVar7 <= uVar5) {
        sVar7 = uVar5;
      }
      puVar1[2] = sVar7;
      pvVar8 = realloc(pvVar8,sVar7);
      *puVar1 = pvVar8;
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = puVar1[1];
    }
    memcpy((void *)((long)pvVar8 + lVar3),pvVar9,uVar6);
    puVar1[1] = puVar1[1] + uVar6;
  }
  return;
}

