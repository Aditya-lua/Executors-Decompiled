// function: FUN_0084d128
// address: 0x84d128
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0084d128(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 ushort *param_5)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  size_t __size;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  size_t sVar13;
  char *__src;
  void *pvVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  
  pvVar14 = *(void **)(param_1 + 0x1330);
  lVar7 = *(long *)((long)pvVar14 + 8);
  puVar6 = pvVar14;
  if (0xfffffffffffff00e < lVar7 - 0xfc0U && lVar7 != -0x31) {
LAB_0084d184:
    *(long *)((long)puVar6 + 8) = lVar7 + 0x30;
    *(undefined ***)((long)puVar6 + lVar7 + 0x10) = &PTR_LAB_00873b60;
    uVar2 = *param_5;
    *(undefined1 *)((long)puVar6 + lVar7 + 0x18) = 0x36;
    uVar16 = param_3[1];
    uVar15 = *param_3;
    uVar9 = *param_4;
    *(undefined8 *)((long)puVar6 + lVar7 + 0x20) = *param_2;
    *(undefined8 *)((long)puVar6 + lVar7 + 0x30) = uVar16;
    *(undefined8 *)((long)puVar6 + lVar7 + 0x28) = uVar15;
    *(ushort *)((long)puVar6 + lVar7 + 0x19) =
         *(ushort *)((long)puVar6 + lVar7 + 0x19) & 0xf000 | uVar2 & 0x3f | 0x540;
    *(undefined8 *)((long)puVar6 + lVar7 + 0x38) = uVar9;
    return;
  }
  puVar6 = malloc(0x1000);
  if (puVar6 != (void *)0x0) {
    lVar7 = 0;
    *puVar6 = pvVar14;
    puVar6[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar6;
    goto LAB_0084d184;
  }
  auVar17 = FUN_00841250();
  puVar6 = auVar17._8_8_;
  lVar7 = auVar17._0_8_;
  if (*(int *)(puVar6 + 4) == 0) {
    if (*(long *)(lVar7 + 0x20) == 2) {
      if (**(short **)(lVar7 + 0x18) == 0x3e3e) goto LAB_0084d684;
      goto LAB_0084d21c;
    }
    if ((*(long *)(lVar7 + 0x20) != 1) || ((char)**(short **)(lVar7 + 0x18) != '>'))
    goto LAB_0084d21c;
LAB_0084d684:
    lVar8 = puVar6[1];
    pvVar14 = (void *)*puVar6;
    *(undefined4 *)(puVar6 + 4) = 1;
    uVar11 = lVar8 + 1;
    if ((ulong)puVar6[2] < uVar11) {
      sVar13 = puVar6[2] * 2;
      if (sVar13 <= lVar8 + 0x3e1U) {
        sVar13 = lVar8 + 0x3e1U;
      }
      puVar6[2] = sVar13;
      pvVar14 = realloc(pvVar14,sVar13);
      *puVar6 = pvVar14;
      if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar8 = puVar6[1];
      uVar11 = lVar8 + 1;
    }
    bVar4 = true;
    puVar6[1] = uVar11;
    *(undefined1 *)((long)pvVar14 + lVar8) = 0x28;
  }
  else {
LAB_0084d21c:
    bVar4 = false;
  }
  plVar12 = *(long **)(lVar7 + 0x10);
  uVar3 = (uint)*(ushort *)(lVar7 + 9) << 10;
  bVar5 = (uVar3 & 0xfc00) != 0x4400;
  uVar1 = 0xf;
  if (bVar5) {
    uVar1 = (int)((uint)*(ushort *)(lVar7 + 9) << 0x1a) >> 0x1a;
  }
  if (bVar5) {
    uVar1 = uVar1 + 1;
  }
  if ((uint)((int)((uint)*(ushort *)((long)plVar12 + 9) << 0x1a) >> 0x1a) < uVar1) {
    (**(code **)(*plVar12 + 0x20))(plVar12,puVar6);
    if ((*(ushort *)((long)plVar12 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar12 + 0x28))(plVar12,puVar6);
    }
  }
  else {
    lVar8 = puVar6[1];
    pvVar14 = (void *)*puVar6;
    uVar11 = lVar8 + 1;
    *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + 1;
    if ((ulong)puVar6[2] < uVar11) {
      sVar13 = puVar6[2] * 2;
      if (sVar13 <= lVar8 + 0x3e1U) {
        sVar13 = lVar8 + 0x3e1U;
      }
      puVar6[2] = sVar13;
      pvVar14 = realloc(pvVar14,sVar13);
      *puVar6 = pvVar14;
      if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar8 = puVar6[1];
      uVar11 = lVar8 + 1;
    }
    puVar6[1] = uVar11;
    lVar10 = *plVar12;
    *(undefined1 *)((long)pvVar14 + lVar8) = 0x28;
    (**(code **)(lVar10 + 0x20))(plVar12,puVar6);
    if ((*(ushort *)((long)plVar12 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar12 + 0x28))(plVar12,puVar6);
    }
    lVar8 = puVar6[1];
    pvVar14 = (void *)*puVar6;
    uVar11 = lVar8 + 1;
    *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + -1;
    if ((ulong)puVar6[2] < uVar11) {
      sVar13 = puVar6[2] * 2;
      if (sVar13 <= lVar8 + 0x3e1U) {
        sVar13 = lVar8 + 0x3e1U;
      }
      puVar6[2] = sVar13;
      pvVar14 = realloc(pvVar14,sVar13);
      *puVar6 = pvVar14;
      if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar8 = puVar6[1];
      uVar11 = lVar8 + 1;
    }
    puVar6[1] = uVar11;
    *(undefined1 *)((long)pvVar14 + lVar8) = 0x29;
  }
  if ((*(long *)(lVar7 + 0x20) == 1) && (__src = *(char **)(lVar7 + 0x18), *__src == ',')) {
    sVar13 = 1;
  }
  else {
    lVar8 = puVar6[1];
    pvVar14 = (void *)*puVar6;
    if ((ulong)puVar6[2] < lVar8 + 1U) {
      sVar13 = puVar6[2] * 2;
      if (sVar13 <= lVar8 + 0x3e1U) {
        sVar13 = lVar8 + 0x3e1U;
      }
      puVar6[2] = sVar13;
      pvVar14 = realloc(pvVar14,sVar13);
      *puVar6 = pvVar14;
      if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar8 = puVar6[1];
    }
    *(undefined1 *)((long)pvVar14 + lVar8) = 0x20;
    puVar6[1] = puVar6[1] + 1;
    sVar13 = *(size_t *)(lVar7 + 0x20);
    if (sVar13 == 0) {
      lVar8 = puVar6[1];
      goto LAB_0084d470;
    }
    __src = *(char **)(lVar7 + 0x18);
  }
  lVar8 = puVar6[1];
  pvVar14 = (void *)*puVar6;
  if ((ulong)puVar6[2] < lVar8 + sVar13) {
    __size = puVar6[2] * 2;
    uVar11 = lVar8 + sVar13 + 0x3e0;
    if (__size <= uVar11) {
      __size = uVar11;
    }
    puVar6[2] = __size;
    pvVar14 = realloc(pvVar14,__size);
    *puVar6 = pvVar14;
    if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar8 = puVar6[1];
  }
  memcpy((void *)((long)pvVar14 + lVar8),__src,sVar13);
  lVar8 = puVar6[1] + sVar13;
  puVar6[1] = lVar8;
LAB_0084d470:
  pvVar14 = (void *)*puVar6;
  if ((ulong)puVar6[2] < lVar8 + 1U) {
    sVar13 = puVar6[2] * 2;
    if (sVar13 <= lVar8 + 0x3e1U) {
      sVar13 = lVar8 + 0x3e1U;
    }
    puVar6[2] = sVar13;
    pvVar14 = realloc(pvVar14,sVar13);
    *puVar6 = pvVar14;
    if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar8 = puVar6[1];
  }
  *(undefined1 *)((long)pvVar14 + lVar8) = 0x20;
  lVar10 = puVar6[1];
  plVar12 = *(long **)(lVar7 + 0x28);
  lVar8 = lVar10 + 1;
  puVar6[1] = lVar8;
  uVar1 = (int)((uint)*(ushort *)(lVar7 + 9) << 0x1a) >> 0x1a;
  if ((uVar3 & 0xffff) == 0x4400) {
    uVar1 = uVar1 + 1;
  }
  if ((uint)((int)((uint)*(ushort *)((long)plVar12 + 9) << 0x1a) >> 0x1a) < uVar1) {
    (**(code **)(*plVar12 + 0x20))(plVar12,puVar6);
    if ((*(ushort *)((long)plVar12 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar12 + 0x28))(plVar12,puVar6);
    }
  }
  else {
    uVar11 = lVar10 + 2;
    pvVar14 = (void *)*puVar6;
    *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + 1;
    if ((ulong)puVar6[2] < uVar11) {
      sVar13 = puVar6[2] * 2;
      if (sVar13 <= lVar10 + 0x3e2U) {
        sVar13 = lVar10 + 0x3e2U;
      }
      puVar6[2] = sVar13;
      pvVar14 = realloc(pvVar14,sVar13);
      *puVar6 = pvVar14;
      if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar8 = puVar6[1];
      uVar11 = lVar8 + 1;
    }
    lVar7 = *plVar12;
    puVar6[1] = uVar11;
    *(undefined1 *)((long)pvVar14 + lVar8) = 0x28;
    (**(code **)(lVar7 + 0x20))(plVar12,puVar6);
    if ((*(ushort *)((long)plVar12 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar12 + 0x28))(plVar12,puVar6);
    }
    lVar7 = puVar6[1];
    pvVar14 = (void *)*puVar6;
    uVar11 = lVar7 + 1;
    *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + -1;
    if ((ulong)puVar6[2] < uVar11) {
      sVar13 = puVar6[2] * 2;
      if (sVar13 <= lVar7 + 0x3e1U) {
        sVar13 = lVar7 + 0x3e1U;
      }
      puVar6[2] = sVar13;
      pvVar14 = realloc(pvVar14,sVar13);
      *puVar6 = pvVar14;
      if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar7 = puVar6[1];
      uVar11 = lVar7 + 1;
    }
    puVar6[1] = uVar11;
    *(undefined1 *)((long)pvVar14 + lVar7) = 0x29;
  }
  if (bVar4) {
    lVar7 = puVar6[1];
    pvVar14 = (void *)*puVar6;
    uVar11 = lVar7 + 1;
    *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + -1;
    if ((ulong)puVar6[2] < uVar11) {
      sVar13 = puVar6[2] * 2;
      if (sVar13 <= lVar7 + 0x3e1U) {
        sVar13 = lVar7 + 0x3e1U;
      }
      puVar6[2] = sVar13;
      pvVar14 = realloc(pvVar14,sVar13);
      *puVar6 = pvVar14;
      if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar7 = puVar6[1];
      uVar11 = lVar7 + 1;
    }
    puVar6[1] = uVar11;
    *(undefined1 *)((long)pvVar14 + lVar7) = 0x29;
  }
  return;
}

