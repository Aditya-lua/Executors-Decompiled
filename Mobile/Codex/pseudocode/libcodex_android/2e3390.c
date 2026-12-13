// function: FUN_002e3390
// address: 0x2e3390
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


code * FUN_002e3390(long param_1,code *param_2,code *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined1 auVar15 [16];
  
  puVar2 = (undefined8 *)FUN_00860984(8);
  *puVar2 = &PTR_LAB_008676c0;
                    /* try { // try from 002e33d4 to 002e33db has its CatchHandler @ 002e36a8 */
  puVar3 = (undefined8 *)FUN_00860984(0x10);
  *puVar3 = &DAT_00867768;
  puVar3[1] = puVar2;
                    /* try { // try from 002e33f0 to 002e33f7 has its CatchHandler @ 002e3684 */
  puVar2 = (undefined8 *)FUN_00860984(0x20);
  plVar13 = *(long **)(param_1 + 0x30);
  puVar2[2] = 0;
  puVar2[3] = puVar3;
  *(undefined8 **)(param_1 + 0x28) = puVar3;
  *(undefined8 **)(param_1 + 0x30) = puVar2;
  *puVar2 = &PTR_FUN_00867718;
  puVar2[1] = 0;
  if ((plVar13 == (long *)0x0) || (lVar4 = FUN_0085c9a0(0xffffffffffffffff,plVar13 + 1), lVar4 != 0)
     ) {
    uVar1 = *(uint *)(param_1 + 0x18);
    lVar4 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x38) = lVar4;
  }
  else {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    FUN_0081a3bc(plVar13);
    uVar1 = *(uint *)(param_1 + 0x18);
    lVar4 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x38) = lVar4;
  }
  uVar1 = uVar1 & 0x1f0;
  if (uVar1 < 0x40) {
    if (uVar1 == 0) {
      pcVar7 = (code *)FUN_002e4028(param_1,param_2,param_3);
      if (pcVar7 == param_2) {
        puVar2 = (undefined8 *)FUN_00860984(0x10);
        lVar14 = *(long *)(param_1 + 0x38);
        *(undefined8 **)(param_1 + 0x38) = puVar2;
        uVar5 = *(undefined8 *)(lVar14 + 8);
        *puVar2 = &DAT_00867768;
        puVar2[1] = uVar5;
        *(undefined8 **)(lVar14 + 8) = puVar2;
      }
      while ((pcVar7 != param_3 && (*pcVar7 == (code)0x7c))) {
        pcVar10 = pcVar7 + 1;
        lVar14 = *(long *)(param_1 + 0x38);
        pcVar7 = (code *)FUN_002e4028(param_1,pcVar10,param_3);
        if (pcVar7 == pcVar10) {
          puVar2 = (undefined8 *)FUN_00860984(0x10);
          lVar11 = *(long *)(param_1 + 0x38);
          *puVar2 = &DAT_00867768;
          *(undefined8 **)(param_1 + 0x38) = puVar2;
          puVar2[1] = *(undefined8 *)(lVar11 + 8);
          *(undefined8 **)(lVar11 + 8) = puVar2;
        }
        else {
          puVar2 = *(undefined8 **)(param_1 + 0x38);
        }
        puVar3 = (undefined8 *)FUN_00860984(0x18);
        uVar5 = *(undefined8 *)(lVar14 + 8);
        uVar6 = *(undefined8 *)(lVar4 + 8);
        *puVar3 = &PTR_LAB_00867cd8;
        puVar3[1] = uVar6;
        puVar3[2] = uVar5;
        *(undefined8 **)(lVar4 + 8) = puVar3;
        *(undefined8 *)(lVar14 + 8) = 0;
        puVar3 = (undefined8 *)FUN_00860984(0x10);
        uVar5 = puVar2[1];
        *puVar3 = &DAT_00867768;
        puVar3[1] = uVar5;
        *(undefined8 **)(lVar14 + 8) = puVar3;
        puVar2[1] = 0;
        puVar3 = (undefined8 *)FUN_00860984(0x10);
        uVar5 = *(undefined8 *)(lVar14 + 8);
        *puVar3 = &PTR_LAB_00867d20;
        puVar3[1] = uVar5;
        puVar2[1] = puVar3;
        *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(lVar14 + 8);
      }
      return pcVar7;
    }
    if (uVar1 == 0x10) {
      pcVar7 = (code *)FUN_002e38a0(param_1,param_2,param_3);
      return pcVar7;
    }
    if (uVar1 == 0x20) goto LAB_002e34c8;
  }
  else {
    if (uVar1 == 0x40) {
LAB_002e34c8:
      pcVar7 = (code *)FUN_002e3a08(param_1,param_2,param_3);
      return pcVar7;
    }
    if (uVar1 == 0x80) {
      lVar4 = *(long *)(param_1 + 0x38);
      pcVar10 = memchr(param_2,10,(long)param_3 - (long)param_2);
      pcVar7 = param_3;
      if (pcVar10 != (code *)0x0) {
        pcVar7 = pcVar10;
      }
      if (pcVar7 == param_2) {
        puVar2 = (undefined8 *)FUN_00860984(0x10);
        uVar5 = *(undefined8 *)(lVar4 + 8);
        *(undefined8 **)(param_1 + 0x38) = puVar2;
        *puVar2 = &DAT_00867768;
        puVar2[1] = uVar5;
        *(undefined8 **)(lVar4 + 8) = puVar2;
        if (pcVar7 != param_3) {
          pcVar7 = pcVar7 + 1;
        }
      }
      else {
        FUN_002e38a0(param_1,param_2,pcVar7);
        if (pcVar7 != param_3) {
          pcVar7 = pcVar7 + 1;
        }
      }
      if (pcVar7 != param_3) {
        lVar14 = *(long *)(param_1 + 0x38);
        pcVar10 = pcVar7;
        do {
          pcVar9 = memchr(pcVar10,10,(long)param_3 - (long)pcVar10);
          pcVar7 = param_3;
          if (pcVar9 != (code *)0x0) {
            pcVar7 = pcVar9;
          }
          if (pcVar7 == pcVar10) {
            puVar2 = (undefined8 *)FUN_00860984(0x10);
            uVar5 = *(undefined8 *)(lVar14 + 8);
            *(undefined8 **)(param_1 + 0x38) = puVar2;
            *puVar2 = &DAT_00867768;
            puVar2[1] = uVar5;
            *(undefined8 **)(lVar14 + 8) = puVar2;
          }
          else {
            FUN_002e38a0(param_1,pcVar10,pcVar7);
            puVar2 = *(undefined8 **)(param_1 + 0x38);
          }
          puVar3 = (undefined8 *)FUN_00860984(0x18);
          uVar5 = *(undefined8 *)(lVar14 + 8);
          uVar6 = *(undefined8 *)(lVar4 + 8);
          *puVar3 = &PTR_LAB_00867cd8;
          puVar3[1] = uVar6;
          puVar3[2] = uVar5;
          *(undefined8 **)(lVar4 + 8) = puVar3;
          *(undefined8 *)(lVar14 + 8) = 0;
          puVar3 = (undefined8 *)FUN_00860984(0x10);
          uVar5 = puVar2[1];
          *puVar3 = &DAT_00867768;
          puVar3[1] = uVar5;
          *(undefined8 **)(lVar14 + 8) = puVar3;
          puVar2[1] = 0;
          puVar3 = (undefined8 *)FUN_00860984(0x10);
          uVar5 = *(undefined8 *)(lVar14 + 8);
          *puVar3 = &PTR_LAB_00867d20;
          puVar3[1] = uVar5;
          puVar2[1] = puVar3;
          if (pcVar7 != param_3) {
            pcVar7 = pcVar7 + 1;
          }
          lVar14 = *(long *)(lVar14 + 8);
          *(long *)(param_1 + 0x38) = lVar14;
          pcVar10 = pcVar7;
        } while (pcVar7 != param_3);
      }
      return pcVar7;
    }
    if (uVar1 == 0x100) {
      pcVar7 = (code *)FUN_002e3d0c(param_1,param_2,param_3);
      return pcVar7;
    }
  }
  uVar5 = FUN_002e3eb0();
                    /* catch() { ... } // from try @ 002e33f0 with catch @ 002e3684 */
  FUN_002e3f7c(lVar4);
  lVar4 = *plVar13;
  (**(code **)(lVar4 + 8))(plVar13);
  uVar5 = FUN_0085cbfc(uVar5);
                    /* catch() { ... } // from try @ 002e33d4 with catch @ 002e36a8 */
  (**(code **)(lVar4 + 8))(plVar13);
  FUN_0085cbfc(uVar5);
  uVar5 = FUN_0085b1e0(0x18);
  FUN_0083d518(uVar5,0x11);
  pcVar10 = thunk_FUN_00841614;
  uVar6 = FUN_0085b3c8(uVar5,&PTR_PTR_00872ff8);
  FUN_0085b2cc(uVar5);
  auVar15 = FUN_0085cbfc(uVar6);
  lVar4 = auVar15._0_8_;
  lVar14 = *(long *)(lVar4 + 0x38);
  pcVar7 = auVar15._8_8_;
  do {
    pcVar9 = pcVar7;
    pcVar7 = (code *)FUN_002e40c8(lVar4,pcVar9,pcVar10);
  } while (pcVar7 != pcVar9);
  if (pcVar9 == auVar15._8_8_) {
    puVar2 = (undefined8 *)FUN_00860984(0x10);
    lVar11 = *(long *)(lVar4 + 0x38);
    *(undefined8 **)(lVar4 + 0x38) = puVar2;
    uVar5 = *(undefined8 *)(lVar11 + 8);
    *puVar2 = &DAT_00867768;
    puVar2[1] = uVar5;
    *(undefined8 **)(lVar11 + 8) = puVar2;
  }
  while ((pcVar9 != pcVar10 && (*pcVar9 == (code)0x7c))) {
    lVar11 = *(long *)(lVar4 + 0x38);
    pcVar7 = pcVar9 + 1;
    pcVar8 = pcVar7;
    do {
      pcVar9 = pcVar8;
      pcVar8 = (code *)FUN_002e40c8(lVar4,pcVar9,pcVar10);
    } while (pcVar8 != pcVar9);
    if (pcVar9 == pcVar7) {
      puVar2 = (undefined8 *)FUN_00860984(0x10);
      lVar12 = *(long *)(lVar4 + 0x38);
      *puVar2 = &DAT_00867768;
      *(undefined8 **)(lVar4 + 0x38) = puVar2;
      puVar2[1] = *(undefined8 *)(lVar12 + 8);
      *(undefined8 **)(lVar12 + 8) = puVar2;
    }
    else {
      puVar2 = *(undefined8 **)(lVar4 + 0x38);
    }
    puVar3 = (undefined8 *)FUN_00860984(0x18);
    uVar5 = *(undefined8 *)(lVar11 + 8);
    uVar6 = *(undefined8 *)(lVar14 + 8);
    *puVar3 = &PTR_LAB_00867cd8;
    puVar3[1] = uVar6;
    puVar3[2] = uVar5;
    *(undefined8 **)(lVar14 + 8) = puVar3;
    *(undefined8 *)(lVar11 + 8) = 0;
    puVar3 = (undefined8 *)FUN_00860984(0x10);
    uVar5 = puVar2[1];
    *puVar3 = &DAT_00867768;
    puVar3[1] = uVar5;
    *(undefined8 **)(lVar11 + 8) = puVar3;
    puVar2[1] = 0;
    puVar3 = (undefined8 *)FUN_00860984(0x10);
    uVar5 = *(undefined8 *)(lVar11 + 8);
    *puVar3 = &PTR_LAB_00867d20;
    puVar3[1] = uVar5;
    puVar2[1] = puVar3;
    *(undefined8 *)(lVar4 + 0x38) = *(undefined8 *)(lVar11 + 8);
  }
  return pcVar9;
}

