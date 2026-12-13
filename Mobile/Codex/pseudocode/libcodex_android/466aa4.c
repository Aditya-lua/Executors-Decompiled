// function: FUN_00466aa4
// address: 0x466aa4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_00466aa4(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  long *plVar4;
  size_t __n;
  void *__dest;
  undefined8 uVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  char *__s;
  undefined4 *__ptr;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  long lStack_c0;
  undefined4 *puStack_b8;
  undefined4 *puStack_b0;
  long lStack_a8;
  long *plStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  undefined1 *puStack_40;
  code *pcStack_38;
  undefined1 *puStack_30;
  code *pcStack_28;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  
  FUN_001f47d0("vector");
  uStack_18 = FUN_00466ab8;
  puStack_20 = (undefined1 *)((long)register0x00000008 + -0x10);
  FUN_001f47d0("vector");
  pcStack_28 = FUN_00466acc;
  puStack_30 = (undefined1 *)&puStack_20;
  FUN_001f47d0("vector");
  pcStack_38 = FUN_00466ae0;
  puStack_40 = (undefined1 *)&puStack_30;
  auVar13 = FUN_001f47d0("vector");
  plVar4 = auVar13._0_8_;
  pcStack_88 = FUN_00466af4;
  lVar3 = tpidr_el0;
  lStack_98 = *(long *)(lVar3 + 0x28);
  puVar10 = (undefined4 *)(plVar4[1] - *plVar4 >> 5);
  uVar1 = (long)puVar10 + 1;
  if (uVar1 >> 0x3b == 0) {
    plStack_a0 = plVar4 + 2;
    uVar7 = *plStack_a0 - *plVar4;
    uVar9 = (long)uVar7 >> 4;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar7) {
      uVar9 = 0x7ffffffffffffff;
    }
    if (uVar9 == 0) {
      lStack_c0 = 0;
      puStack_90 = (undefined1 *)&puStack_40;
LAB_00466b88:
      puVar11 = (undefined4 *)(lStack_c0 + (long)puVar10 * 0x20);
      __s = (char *)*param_3;
      lStack_a8 = lStack_c0 + uVar9 * 0x20;
      puVar10 = puVar11 + 2;
      *puVar11 = *auVar13._8_8_;
      puStack_b8 = puVar11;
      puStack_b0 = puVar11;
      __n = strlen(__s);
      if (0xfffffffffffffff7 < __n) goto LAB_00466cf4;
      if (__n < 0x17) {
        __dest = (void *)((long)puVar11 + 9);
        *(char *)(puVar11 + 2) = (char)((int)__n << 1);
        if (__n != 0) goto LAB_00466c08;
      }
      else {
        uVar1 = (__n & 0xfffffffffffffff8) + 8;
        if ((__n | 7) != 0x17) {
          uVar1 = __n | 7;
        }
        __dest = (void *)FUN_00860984(uVar1 + 1);
        *(size_t *)(puVar11 + 4) = __n;
        *(void **)(puVar11 + 6) = __dest;
        *(ulong *)(puVar11 + 2) = uVar1 + 1 | 1;
LAB_00466c08:
        memmove(__dest,__s,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      puVar11 = (undefined4 *)*plVar4;
      __ptr = (undefined4 *)plVar4[1];
      puVar10 = puStack_b0 + 8;
      puVar2 = (undefined4 *)((long)puStack_b8 + ((long)puVar11 - (long)__ptr));
      if ((long)puVar11 - (long)__ptr != 0) {
        puVar6 = puVar11;
        puVar8 = puVar2;
        do {
          *puVar8 = *puVar6;
          uVar12 = *(undefined8 *)(puVar6 + 4);
          uVar5 = *(undefined8 *)(puVar6 + 2);
          *(undefined8 *)(puVar8 + 6) = *(undefined8 *)(puVar6 + 6);
          *(undefined8 *)(puVar8 + 4) = uVar12;
          *(undefined8 *)(puVar8 + 2) = uVar5;
          puVar8 = puVar8 + 8;
          *(undefined8 *)(puVar6 + 4) = 0;
          *(undefined8 *)(puVar6 + 6) = 0;
          *(undefined8 *)(puVar6 + 2) = 0;
          puVar6 = puVar6 + 8;
        } while (puVar6 != __ptr);
        do {
          if ((*(byte *)(puVar11 + 2) & 1) != 0) {
            free(*(void **)(puVar11 + 6));
          }
          puVar11 = puVar11 + 8;
        } while (puVar11 != __ptr);
        __ptr = (undefined4 *)*plVar4;
      }
      *plVar4 = (long)puVar2;
      plVar4[1] = (long)puVar10;
      plVar4[2] = lStack_a8;
      if (__ptr != (undefined4 *)0x0) {
        free(__ptr);
      }
      if (*(long *)(lVar3 + 0x28) == lStack_98) {
        return puVar10;
      }
      goto LAB_00466d44;
    }
    puStack_90 = (undefined1 *)&puStack_40;
    if (uVar9 >> 0x3b == 0) {
      puStack_90 = (undefined1 *)&puStack_40;
      lStack_c0 = FUN_00860984(uVar9 << 5);
      goto LAB_00466b88;
    }
  }
  else {
    puStack_90 = (undefined1 *)&puStack_40;
    if (*(long *)(lVar3 + 0x28) != lStack_98) goto LAB_00466d44;
    puStack_90 = (undefined1 *)&puStack_40;
    FUN_00466db0(plVar4);
LAB_00466cf4:
    if (*(long *)(lVar3 + 0x28) != lStack_98) goto LAB_00466d44;
    FUN_001f3b50(puVar10);
  }
  if (*(long *)(lVar3 + 0x28) == lStack_98) {
    uVar5 = FUN_00266a44();
    FUN_00466d48(&lStack_c0);
    if (*(long *)(lVar3 + 0x28) == lStack_98) {
      FUN_0085cbfc(uVar5);
    }
  }
LAB_00466d44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

