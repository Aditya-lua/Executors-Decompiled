// function: FUN_002e9c80
// address: 0x2e9c80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e9c80(long param_1,undefined1 param_2,undefined8 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  ulong uVar1;
  char *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  void *__dest;
  undefined8 *puVar5;
  ulong uVar6;
  void *__src;
  ulong uVar7;
  size_t __n;
  long lVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_c8 [8];
  byte bStack_c0;
  char acStack_bf [7];
  ulong uStack_b8;
  char *pcStack_b0;
  long lStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  undefined1 *puStack_90;
  undefined1 auStack_88 [8];
  
  if (*(char *)(param_1 + 0xa5) == '\x01') {
    uVar4 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))();
    puStack_90 = *(undefined1 **)(param_1 + 0x30);
    if (puStack_90 < *(undefined1 **)(param_1 + 0x38)) {
      puVar9 = puStack_90 + 1;
      *puStack_90 = uVar4;
      goto LAB_002e9dcc;
    }
    __src = *(void **)(param_1 + 0x28);
    __n = (long)puStack_90 - (long)__src;
    uVar1 = __n + 1;
    if ((long)uVar1 < 0) {
LAB_002e9de8:
      auVar12 = FUN_002eb2e8(param_1 + 0x28);
      puVar5 = auVar12._0_8_;
      pcStack_98 = FUN_002e9df0;
      lVar8 = tpidr_el0;
      lStack_a8 = *(long *)(lVar8 + 0x28);
      *puVar5 = &PTR_FUN_00867b28;
      puVar5[1] = param_3;
      puStack_a0 = auStack_88 + 0x38;
      FUN_00837514(puVar5 + 2);
      uVar11 = *(undefined8 *)(auVar12._8_8_ + 0x10);
      uVar10 = *(undefined8 *)(auVar12._8_8_ + 8);
      puVar5[0xc] = 0;
      puVar5[0xb] = 0;
      puVar5[4] = uVar11;
      puVar5[3] = uVar10;
      puVar5[8] = 0;
      puVar5[7] = 0;
      puVar5[10] = 0;
      puVar5[9] = 0;
      puVar5[6] = 0;
      puVar5[5] = 0;
      puVar5[0xe] = 0;
      puVar5[0xd] = 0;
      puVar5[0x10] = 0;
      puVar5[0xf] = 0;
      puVar5[0x12] = 0;
      puVar5[0x11] = 0;
      *(undefined8 *)((long)puVar5 + 0x9c) = 0;
      *(undefined8 *)((long)puVar5 + 0x94) = 0;
      *(undefined1 *)((long)puVar5 + 0xa4) = param_4;
      *(undefined1 *)((long)puVar5 + 0xa5) = param_5;
      *(undefined1 *)((long)puVar5 + 0xa6) = param_6;
      FUN_00837514(auStack_c8,puVar5 + 2);
      FUN_0083763c(&bStack_c0,auStack_c8);
      uVar1 = (ulong)(bStack_c0 >> 1);
      if ((bStack_c0 & 1) != 0) {
        uVar1 = uStack_b8;
      }
      if (uVar1 == 1) {
        pcVar2 = pcStack_b0;
        if ((bStack_c0 & 1) == 0) {
          pcVar2 = acStack_bf;
        }
        bVar3 = *pcVar2 != 'C';
      }
      else {
        bVar3 = true;
      }
      if ((bStack_c0 & 1) != 0) {
        free(pcStack_b0);
      }
      FUN_00837554(auStack_c8);
      *(bool *)((long)puVar5 + 0xa7) = bVar3;
      if (*(long *)(lVar8 + 0x28) != lStack_a8) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    uVar7 = (long)*(undefined1 **)(param_1 + 0x38) - (long)__src;
    uVar6 = uVar7 * 2;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x3ffffffffffffffe < uVar7) {
      uVar6 = 0x7fffffffffffffff;
    }
    if (uVar6 == 0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)FUN_00860984(uVar6);
    }
    puVar9 = (undefined1 *)((long)__dest + __n);
    lVar8 = (long)__dest + uVar6;
    *puVar9 = uVar4;
  }
  else {
    puStack_90 = *(undefined1 **)(param_1 + 0x30);
    if (puStack_90 < *(undefined1 **)(param_1 + 0x38)) {
      puVar9 = puStack_90 + 1;
      *puStack_90 = param_2;
      goto LAB_002e9dcc;
    }
    __src = *(void **)(param_1 + 0x28);
    __n = (long)puStack_90 - (long)__src;
    uVar1 = __n + 1;
    if ((long)uVar1 < 0) goto LAB_002e9de8;
    uVar7 = (long)*(undefined1 **)(param_1 + 0x38) - (long)__src;
    uVar6 = uVar7 * 2;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x3ffffffffffffffe < uVar7) {
      uVar6 = 0x7fffffffffffffff;
    }
    if (uVar6 == 0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)FUN_00860984(uVar6);
    }
    puVar9 = (undefined1 *)((long)__dest + __n);
    lVar8 = (long)__dest + uVar6;
    *puVar9 = param_2;
  }
  puVar9 = puVar9 + 1;
  memcpy(__dest,__src,__n);
  *(void **)(param_1 + 0x28) = __dest;
  *(undefined1 **)(param_1 + 0x30) = puVar9;
  *(long *)(param_1 + 0x38) = lVar8;
  if (__src != (void *)0x0) {
    free(__src);
  }
LAB_002e9dcc:
  *(undefined1 **)(param_1 + 0x30) = puVar9;
  return;
}

