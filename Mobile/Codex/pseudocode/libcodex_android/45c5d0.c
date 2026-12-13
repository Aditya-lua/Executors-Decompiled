// function: FUN_0045c5d0
// address: 0x45c5d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0045c5d0(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  long lStack_58;
  undefined1 *puStack_50;
  code *pcStack_48;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  
  FUN_001f47d0("vector");
  uStack_18 = FUN_0045c5e4;
  puStack_20 = auStack_60 + 0x50;
  auVar7 = FUN_001f47d0("vector");
  puVar4 = auVar7._0_8_;
  pcStack_48 = FUN_0045c5f8;
  lVar1 = tpidr_el0;
  lStack_58 = *(long *)(lVar1 + 0x28);
  puStack_50 = (undefined1 *)&puStack_20;
  if (puVar4 == auVar7._8_8_) goto LAB_0045c6f0;
  puStack_50 = (undefined1 *)&puStack_20;
  FUN_0045c3d4(&uStack_90);
  pvVar5 = (void *)*puVar4;
  if (&uStack_90 == puVar4) {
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
    *puVar4 = uStack_90;
    free((void *)puVar4[3]);
    pvVar5 = pvStack_78;
    uVar3 = uStack_80;
    uVar2 = uStack_88;
    uStack_80 = 0;
    pvStack_78 = (void *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    puVar4[3] = pvVar5;
    puVar4[2] = uVar3;
    puVar4[1] = uVar2;
    *(undefined1 *)(puVar4 + 6) = auStack_60[0];
    puVar4[5] = uStack_68;
    puVar4[4] = uStack_70;
    puVar6 = (undefined8 *)auStack_60;
    uStack_70 = 0;
    uStack_68 = 0;
LAB_0045c6e0:
    *(undefined1 *)puVar6 = 0x40;
  }
  free(pvStack_78);
LAB_0045c6f0:
  if (*(long *)(lVar1 + 0x28) != lStack_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar4;
}

