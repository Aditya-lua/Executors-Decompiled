// function: FUN_002e36c0
// address: 0x2e36c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


code * FUN_002e36c0(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  uVar1 = FUN_0085b1e0(0x18);
                    /* try { // try from 002e36d8 to 002e36df has its CatchHandler @ 002e36f8 */
  FUN_0083d518(uVar1,0x11);
  pcVar9 = thunk_FUN_00841614;
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_00872ff8);
                    /* catch() { ... } // from try @ 002e36d8 with catch @ 002e36f8 */
  FUN_0085b2cc(uVar1);
  auVar13 = FUN_0085cbfc(uVar2);
  lVar3 = auVar13._0_8_;
  lVar12 = *(long *)(lVar3 + 0x38);
  pcVar4 = auVar13._8_8_;
  do {
    pcVar7 = pcVar4;
    pcVar4 = (code *)FUN_002e40c8(lVar3,pcVar7,pcVar9);
  } while (pcVar4 != pcVar7);
  if (pcVar7 == auVar13._8_8_) {
    puVar5 = (undefined8 *)FUN_00860984(0x10);
    lVar10 = *(long *)(lVar3 + 0x38);
    *(undefined8 **)(lVar3 + 0x38) = puVar5;
    uVar1 = *(undefined8 *)(lVar10 + 8);
    *puVar5 = &DAT_00867768;
    puVar5[1] = uVar1;
    *(undefined8 **)(lVar10 + 8) = puVar5;
  }
  while ((pcVar7 != pcVar9 && (*pcVar7 == (code)0x7c))) {
    lVar10 = *(long *)(lVar3 + 0x38);
    pcVar4 = pcVar7 + 1;
    pcVar8 = pcVar4;
    do {
      pcVar7 = pcVar8;
      pcVar8 = (code *)FUN_002e40c8(lVar3,pcVar7,pcVar9);
    } while (pcVar8 != pcVar7);
    if (pcVar7 == pcVar4) {
      puVar5 = (undefined8 *)FUN_00860984(0x10);
      lVar11 = *(long *)(lVar3 + 0x38);
      *puVar5 = &DAT_00867768;
      *(undefined8 **)(lVar3 + 0x38) = puVar5;
      puVar5[1] = *(undefined8 *)(lVar11 + 8);
      *(undefined8 **)(lVar11 + 8) = puVar5;
    }
    else {
      puVar5 = *(undefined8 **)(lVar3 + 0x38);
    }
    puVar6 = (undefined8 *)FUN_00860984(0x18);
    uVar1 = *(undefined8 *)(lVar10 + 8);
    uVar2 = *(undefined8 *)(lVar12 + 8);
    *puVar6 = &PTR_LAB_00867cd8;
    puVar6[1] = uVar2;
    puVar6[2] = uVar1;
    *(undefined8 **)(lVar12 + 8) = puVar6;
    *(undefined8 *)(lVar10 + 8) = 0;
    puVar6 = (undefined8 *)FUN_00860984(0x10);
    uVar1 = puVar5[1];
    *puVar6 = &DAT_00867768;
    puVar6[1] = uVar1;
    *(undefined8 **)(lVar10 + 8) = puVar6;
    puVar5[1] = 0;
    puVar6 = (undefined8 *)FUN_00860984(0x10);
    uVar1 = *(undefined8 *)(lVar10 + 8);
    *puVar6 = &PTR_LAB_00867d20;
    puVar6[1] = uVar1;
    puVar5[1] = puVar6;
    *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(lVar10 + 8);
  }
  return pcVar7;
}

