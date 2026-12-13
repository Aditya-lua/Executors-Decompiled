// function: FUN_002e9488
// address: 0x2e9488
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e9488(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined *puVar6;
  undefined1 auVar7 [12];
  
  uVar1 = FUN_0085b1e0(0x18);
                    /* try { // try from 002e94a0 to 002e94a7 has its CatchHandler @ 002e94c0 */
  FUN_0083d518(uVar1,4);
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_00872ff8,thunk_FUN_00841614);
                    /* catch() { ... } // from try @ 002e94a0 with catch @ 002e94c0 */
  FUN_0085b2cc(uVar1);
  auVar7 = FUN_0085cbfc(uVar2);
  lVar3 = auVar7._0_8_;
  if ((*(uint *)(lVar3 + 0x18) & 1) == 0) {
    if ((*(uint *)(lVar3 + 0x18) >> 3 & 1) == 0) {
      puVar4 = (undefined8 *)FUN_00860984(0x18);
      lVar5 = *(long *)(lVar3 + 0x38);
      *(int *)(puVar4 + 2) = auVar7._8_4_;
      uVar1 = *(undefined8 *)(lVar5 + 8);
      *puVar4 = &DAT_00867ae0;
      puVar4[1] = uVar1;
      *(undefined8 **)(lVar5 + 8) = puVar4;
      *(undefined8 **)(lVar3 + 0x38) = puVar4;
      return;
    }
    puVar4 = (undefined8 *)FUN_00860984(0x30);
    lVar5 = *(long *)(lVar3 + 0x38);
    puVar6 = &DAT_00867a88;
  }
  else {
    puVar4 = (undefined8 *)FUN_00860984(0x30);
    lVar5 = *(long *)(lVar3 + 0x38);
    puVar6 = &DAT_00867a40;
  }
  uVar1 = *(undefined8 *)(lVar5 + 8);
  *puVar4 = puVar6 + 0x10;
  puVar4[1] = uVar1;
  FUN_00837514(puVar4 + 2,lVar3);
  uVar2 = *(undefined8 *)(lVar3 + 0x10);
  uVar1 = *(undefined8 *)(lVar3 + 8);
  lVar5 = *(long *)(lVar3 + 0x38);
  *(int *)(puVar4 + 5) = auVar7._8_4_;
  puVar4[4] = uVar2;
  puVar4[3] = uVar1;
  *(undefined8 **)(lVar5 + 8) = puVar4;
  *(undefined8 **)(lVar3 + 0x38) = puVar4;
  return;
}

