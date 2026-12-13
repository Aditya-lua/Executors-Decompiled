// function: FUN_002eebcc
// address: 0x2eebcc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002eebcc(long param_1,undefined1 param_2,void *param_3)

{
  undefined1 uVar1;
  void *__dest;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 extraout_x8;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  size_t __n;
  long lVar8;
  undefined1 *__dest_00;
  undefined1 *puVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_c0;
  ulong uStack_b8;
  undefined1 *puStack_b0;
  long lStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  undefined1 *puStack_90;
  undefined1 auStack_88 [8];
  
  puVar9 = auStack_88 + 0x38;
  if (*(char *)(param_1 + 0xa5) == '\x01') {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))();
    puStack_90 = *(undefined1 **)(param_1 + 0x48);
    if (puStack_90 < *(undefined1 **)(param_1 + 0x50)) {
      puVar9 = puStack_90 + 1;
      *puStack_90 = uVar1;
      goto LAB_002eed18;
    }
    pvVar5 = *(void **)(param_1 + 0x40);
    __n = (long)puStack_90 - (long)pvVar5;
    uVar7 = __n + 1;
    if ((long)uVar7 < 0) {
LAB_002eed34:
      auVar10 = FUN_002eb2e8(param_1 + 0x40);
      pvVar5 = auVar10._8_8_;
      pcStack_98 = FUN_002eed3c;
      lVar8 = tpidr_el0;
      uVar7 = (long)param_3 - (long)pvVar5;
      lStack_a8 = *(long *)(lVar8 + 0x28);
      if (uVar7 < 0xfffffffffffffff8) {
        if (uVar7 < 0x17) {
          __dest_00 = (undefined1 *)((ulong)&uStack_c0 | 1);
          uStack_c0 = CONCAT71(uStack_c0._1_7_,(char)((int)uVar7 << 1));
          puStack_a0 = auStack_88 + 0x38;
        }
        else {
          uVar4 = 0x19;
          if ((uVar7 | 7) != 0x17) {
            uVar4 = (uVar7 | 7) + 1;
          }
          puStack_a0 = auStack_88 + 0x38;
          __dest_00 = (undefined1 *)FUN_00860984(uVar4);
          uStack_c0 = uVar4 | 1;
          uStack_b8 = uVar7;
          puStack_b0 = __dest_00;
          puVar9 = puStack_a0;
        }
        if (pvVar5 != param_3) {
          memcpy(__dest_00,pvVar5,uVar7);
          __dest_00 = __dest_00 + uVar7;
          puVar9 = puStack_a0;
        }
        puStack_a0 = puVar9;
        *__dest_00 = 0;
        plVar2 = *(long **)(auVar10._0_8_ + 0x10);
        if ((uStack_c0 & 1) == 0) {
          uVar7 = uStack_c0 >> 1 & 0x7f;
          puVar9 = (undefined1 *)((long)&uStack_c0 + 1);
        }
        else {
          uVar7 = uStack_b8;
          puVar9 = puStack_b0;
        }
        (**(code **)(*plVar2 + 0x20))(extraout_x8,plVar2,puVar9,puVar9 + uVar7);
        if ((uStack_c0 & 1) != 0) {
          free(puStack_b0);
        }
        if (*(long *)(lVar8 + 0x28) == lStack_a8) {
          return;
        }
      }
      else {
        puStack_a0 = auStack_88 + 0x38;
        if (*(long *)(lVar8 + 0x28) == lStack_a8) {
          puStack_a0 = auStack_88 + 0x38;
          uVar3 = FUN_001f3b50(&uStack_c0);
          if ((uStack_c0 & 1) != 0) {
            free(puStack_b0);
          }
          if (*(long *)(lVar8 + 0x28) == lStack_a8) {
            FUN_0085cbfc(uVar3);
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar6 = (long)*(undefined1 **)(param_1 + 0x50) - (long)pvVar5;
    uVar4 = uVar6 * 2;
    if (uVar4 <= uVar7) {
      uVar4 = uVar7;
    }
    if (0x3ffffffffffffffe < uVar6) {
      uVar4 = 0x7fffffffffffffff;
    }
    if (uVar4 == 0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)FUN_00860984(uVar4);
    }
    puVar9 = (undefined1 *)((long)__dest + __n);
    lVar8 = (long)__dest + uVar4;
    *puVar9 = uVar1;
  }
  else {
    puStack_90 = *(undefined1 **)(param_1 + 0x48);
    if (puStack_90 < *(undefined1 **)(param_1 + 0x50)) {
      puVar9 = puStack_90 + 1;
      *puStack_90 = param_2;
      goto LAB_002eed18;
    }
    pvVar5 = *(void **)(param_1 + 0x40);
    __n = (long)puStack_90 - (long)pvVar5;
    uVar7 = __n + 1;
    if ((long)uVar7 < 0) goto LAB_002eed34;
    uVar6 = (long)*(undefined1 **)(param_1 + 0x50) - (long)pvVar5;
    uVar4 = uVar6 * 2;
    if (uVar4 <= uVar7) {
      uVar4 = uVar7;
    }
    if (0x3ffffffffffffffe < uVar6) {
      uVar4 = 0x7fffffffffffffff;
    }
    if (uVar4 == 0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)FUN_00860984(uVar4);
    }
    puVar9 = (undefined1 *)((long)__dest + __n);
    lVar8 = (long)__dest + uVar4;
    *puVar9 = param_2;
  }
  puVar9 = puVar9 + 1;
  memcpy(__dest,pvVar5,__n);
  *(void **)(param_1 + 0x40) = __dest;
  *(undefined1 **)(param_1 + 0x48) = puVar9;
  *(long *)(param_1 + 0x50) = lVar8;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
LAB_002eed18:
  *(undefined1 **)(param_1 + 0x48) = puVar9;
  return;
}

