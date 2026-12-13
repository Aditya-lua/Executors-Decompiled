// function: FUN_003f61e4
// address: 0x3f61e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f61e4(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 *extraout_x8;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003f5de8 with catch @ 003f61e4
                        */
  auVar5 = FUN_002446c0();
  puVar2 = (undefined8 *)FUN_00860984(0x40);
  bVar1 = *param_3;
  *extraout_x8 = puVar2;
  extraout_x8[1] = auVar5._0_8_ + 0x10;
  *(undefined1 *)(extraout_x8 + 2) = 0;
  *puVar2 = 0;
  puVar2[1] = auVar5._8_8_;
  if ((bVar1 & 1) == 0) {
    uVar4 = *(undefined8 *)param_3;
    uVar3 = *(undefined8 *)(param_3 + 0x10);
    puVar2[3] = *(undefined8 *)(param_3 + 8);
    puVar2[2] = uVar4;
    puVar2[4] = uVar3;
  }
  else {
    FUN_0024a7cc(puVar2 + 2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  FUN_003db968();
  *(undefined1 *)(extraout_x8 + 2) = 1;
  return;
}

