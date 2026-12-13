// function: FUN_00851894
// address: 0x851894
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00851894(long param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined2 uVar8;
  size_t sVar9;
  long lVar10;
  void *pvVar11;
  undefined1 auVar12 [16];
  byte local_61;
  undefined1 *local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_40;
  undefined8 uStack_38;
  
  pvVar11 = *(void **)(param_1 + 0x1330);
  lVar4 = *(long *)((long)pvVar11 + 8);
  puVar3 = pvVar11;
  if (0xfffffffffffff00e < lVar4 - 0xfd0U && lVar4 != -0x21) {
LAB_008518e0:
    *(long *)((long)puVar3 + 8) = lVar4 + 0x20;
    *(undefined ***)((long)puVar3 + lVar4 + 0x10) = &PTR_LAB_008745e0;
    *(undefined1 *)((long)puVar3 + lVar4 + 0x18) = 0x27;
    uVar6 = *param_2;
    *(ushort *)((long)puVar3 + lVar4 + 0x19) =
         *(ushort *)((long)puVar3 + lVar4 + 0x19) & 0xf000 | 0x500;
    *(undefined8 *)((long)puVar3 + lVar4 + 0x20) = uVar6;
    return;
  }
  puVar3 = malloc(0x1000);
  if (puVar3 != (void *)0x0) {
    lVar4 = 0;
    *puVar3 = pvVar11;
    puVar3[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar3;
    goto LAB_008518e0;
  }
  auVar12 = FUN_00841250();
  puVar3 = auVar12._8_8_;
  uStack_58 = 0x851934;
  iVar2 = *(int *)(auVar12._0_8_ + 0xc);
  local_50 = pvVar11;
  local_40 = param_1;
  uStack_38 = param_2;
  if (iVar2 == 2) {
    pvVar11 = (void *)*puVar3;
    lVar4 = puVar3[1];
    local_60 = (undefined1 *)((long)register0x00000008 + -0x30);
    if ((ulong)puVar3[2] < lVar4 + 3U) {
      sVar9 = puVar3[2] * 2;
      if (sVar9 <= lVar4 + 0x3e3U) {
        sVar9 = lVar4 + 0x3e3U;
      }
      puVar3[2] = sVar9;
      local_60 = (undefined1 *)((long)register0x00000008 + -0x30);
      pvVar11 = realloc(pvVar11,sVar9);
      *puVar3 = pvVar11;
      if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = puVar3[1];
    }
    *(undefined1 *)((undefined2 *)((long)pvVar11 + lVar4) + 1) = 0x54;
    *(undefined2 *)((long)pvVar11 + lVar4) = 0x5424;
    lVar4 = 3;
  }
  else {
    if (iVar2 == 1) {
      pvVar11 = (void *)*puVar3;
      lVar4 = puVar3[1];
      local_60 = (undefined1 *)((long)register0x00000008 + -0x30);
      if ((ulong)puVar3[2] < lVar4 + 2U) {
        sVar9 = puVar3[2] * 2;
        if (sVar9 <= lVar4 + 0x3e2U) {
          sVar9 = lVar4 + 0x3e2U;
        }
        puVar3[2] = sVar9;
        local_60 = (undefined1 *)((long)register0x00000008 + -0x30);
        pvVar11 = realloc(pvVar11,sVar9);
        *puVar3 = pvVar11;
        if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar4 = puVar3[1];
      }
      uVar8 = 0x4e24;
    }
    else {
      local_60 = (undefined1 *)((long)register0x00000008 + -0x30);
      if (iVar2 != 0) goto LAB_00851a94;
      pvVar11 = (void *)*puVar3;
      lVar4 = puVar3[1];
      local_60 = (undefined1 *)((long)register0x00000008 + -0x30);
      if ((ulong)puVar3[2] < lVar4 + 2U) {
        sVar9 = puVar3[2] * 2;
        if (sVar9 <= lVar4 + 0x3e2U) {
          sVar9 = lVar4 + 0x3e2U;
        }
        puVar3[2] = sVar9;
        local_60 = (undefined1 *)((long)register0x00000008 + -0x30);
        pvVar11 = realloc(pvVar11,sVar9);
        *puVar3 = pvVar11;
        if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar4 = puVar3[1];
      }
      uVar8 = 0x5424;
    }
    *(undefined2 *)((long)pvVar11 + lVar4) = uVar8;
    lVar4 = 2;
  }
  puVar3[1] = puVar3[1] + lVar4;
LAB_00851a94:
  iVar2 = *(int *)(auVar12._0_8_ + 0x10);
  if (iVar2 != 0) {
    uVar7 = (ulong)(iVar2 - 1);
    lVar4 = 0;
    do {
      lVar10 = lVar4;
      lVar4 = lVar10 + -1;
      (&local_61)[lVar10] = (char)uVar7 + (char)(uVar7 / 10) * -10 | 0x30;
      bVar1 = 9 < uVar7;
      uVar7 = uVar7 / 10;
    } while (bVar1);
    lVar5 = puVar3[1];
    pvVar11 = (void *)*puVar3;
    if ((ulong)puVar3[2] < (ulong)(lVar5 - lVar4)) {
      sVar9 = puVar3[2] * 2;
      uVar7 = (lVar5 - lVar4) + 0x3e0;
      if (sVar9 <= uVar7) {
        sVar9 = uVar7;
      }
      puVar3[2] = sVar9;
      pvVar11 = realloc(pvVar11,sVar9);
      *puVar3 = pvVar11;
      if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar5 = puVar3[1];
    }
    memcpy((void *)((long)pvVar11 + lVar5),&local_61 + lVar10,-lVar4);
    puVar3[1] = puVar3[1] - lVar4;
  }
  return;
}

