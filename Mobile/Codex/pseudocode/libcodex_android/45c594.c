// function: FUN_0045c594
// address: 0x45c594
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0045c594(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  void *pvStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined1 *puStack_50;
  code *pcStack_48;
  undefined1 *puStack_40;
  code *pcStack_38;
  undefined1 *puStack_30;
  code *pcStack_28;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  
  FUN_001f47d0("vector");
  uStack_18 = FUN_0045c5a8;
  puStack_20 = auStack_90 + 0x80;
  FUN_001f47d0("vector");
  pcStack_28 = FUN_0045c5bc;
  puStack_30 = (undefined1 *)&puStack_20;
  FUN_001f47d0("vector");
  pcStack_38 = FUN_0045c5d0;
  puStack_40 = (undefined1 *)&puStack_30;
  FUN_001f47d0("vector");
  pcStack_48 = FUN_0045c5e4;
  puStack_50 = (undefined1 *)&puStack_40;
  auVar7 = FUN_001f47d0("vector");
  puVar4 = auVar7._0_8_;
  pcStack_78 = FUN_0045c5f8;
  lVar1 = tpidr_el0;
  lStack_88 = *(long *)(lVar1 + 0x28);
  puStack_80 = (undefined1 *)&puStack_50;
  if (puVar4 == auVar7._8_8_) goto LAB_0045c6f0;
  puStack_80 = (undefined1 *)&puStack_50;
  FUN_0045c3d4(&uStack_c0);
  pvVar5 = (void *)*puVar4;
  if (&uStack_c0 == puVar4) {
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      *puVar4 = 0;
      free((void *)puVar4[3]);
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      free((void *)0x0);
      puVar6 = puVar4 + 6;
      puVar4[4] = 0;
      goto LAB_0045c6e0;
    }
  }
  else {
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      *puVar4 = 0;
      free((void *)puVar4[3]);
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      free((void *)0x0);
      puVar4[4] = 0;
      *(undefined1 *)(puVar4 + 6) = 0x40;
    }
    *puVar4 = uStack_c0;
    free((void *)puVar4[3]);
    pvVar5 = pvStack_a8;
    uVar3 = uStack_b0;
    uVar2 = uStack_b8;
    uStack_b0 = 0;
    pvStack_a8 = (void *)0x0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    puVar4[3] = pvVar5;
    puVar4[2] = uVar3;
    puVar4[1] = uVar2;
    *(undefined1 *)(puVar4 + 6) = auStack_90[0];
    puVar4[5] = uStack_98;
    puVar4[4] = uStack_a0;
    puVar6 = (undefined8 *)auStack_90;
    uStack_a0 = 0;
    uStack_98 = 0;
LAB_0045c6e0:
    *(undefined1 *)puVar6 = 0x40;
  }
  free(pvStack_a8);
LAB_0045c6f0:
  if (*(long *)(lVar1 + 0x28) != lStack_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar4;
}

