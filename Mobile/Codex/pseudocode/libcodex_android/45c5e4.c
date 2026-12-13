// function: FUN_0045c5e4
// address: 0x45c5e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0045c5e4(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  void *pvStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  long lStack_48;
  undefined1 *puStack_40;
  code *pcStack_38;
  
  auVar7 = FUN_001f47d0("vector");
  puVar4 = auVar7._0_8_;
  pcStack_38 = FUN_0045c5f8;
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  puStack_40 = auStack_50 + 0x40;
  if (puVar4 == auVar7._8_8_) goto LAB_0045c6f0;
  puStack_40 = auStack_50 + 0x40;
  FUN_0045c3d4(&uStack_80);
  pvVar5 = (void *)*puVar4;
  if (&uStack_80 == puVar4) {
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
    *puVar4 = uStack_80;
    free((void *)puVar4[3]);
    pvVar5 = pvStack_68;
    uVar3 = uStack_70;
    uVar2 = uStack_78;
    uStack_70 = 0;
    pvStack_68 = (void *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    puVar4[3] = pvVar5;
    puVar4[2] = uVar3;
    puVar4[1] = uVar2;
    *(undefined1 *)(puVar4 + 6) = auStack_50[0];
    puVar4[5] = uStack_58;
    puVar4[4] = uStack_60;
    puVar6 = (undefined8 *)auStack_50;
    uStack_60 = 0;
    uStack_58 = 0;
LAB_0045c6e0:
    *(undefined1 *)puVar6 = 0x40;
  }
  free(pvStack_68);
LAB_0045c6f0:
  if (*(long *)(lVar1 + 0x28) != lStack_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar4;
}

