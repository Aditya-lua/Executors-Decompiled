// function: FUN_0051dcb0
// address: 0x51dcb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0051dcb0(void)

{
  undefined4 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0051db90 with catch @ 0051dcb0
                        */
  auVar6 = FUN_002446c0();
  puVar4 = auVar6._8_8_;
  lVar2 = auVar6._0_8_;
  puVar1 = *(undefined4 **)(lVar2 + 8);
  if (puVar1 < *(undefined4 **)(lVar2 + 0x10)) {
    *puVar1 = *puVar4;
    uVar5 = *(undefined8 *)(puVar4 + 4);
    uVar3 = *(undefined8 *)(puVar4 + 2);
    *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(puVar4 + 6);
    *(undefined8 *)(puVar1 + 4) = uVar5;
    *(undefined8 *)(puVar1 + 2) = uVar3;
    uVar3 = *(undefined8 *)(puVar4 + 8);
    *(undefined8 *)(puVar4 + 4) = 0;
    *(undefined8 *)(puVar4 + 6) = 0;
    *(undefined8 *)(puVar4 + 2) = 0;
    *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(puVar4 + 10);
    *(undefined8 *)(puVar1 + 8) = uVar3;
    *(undefined4 **)(lVar2 + 8) = puVar1 + 0xc;
    return;
  }
  uVar3 = FUN_0051fa70(lVar2);
  *(undefined8 *)(lVar2 + 8) = uVar3;
  return;
}

