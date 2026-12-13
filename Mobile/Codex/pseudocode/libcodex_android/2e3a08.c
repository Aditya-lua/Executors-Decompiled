// function: FUN_002e3a08
// address: 0x2e3a08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_002e3a08(long param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  lVar10 = *(long *)(param_1 + 0x38);
  pcVar6 = param_3;
  pcVar1 = (char *)FUN_002f1938();
  if (pcVar1 != param_2) {
    do {
      pcVar4 = pcVar1;
      pcVar6 = param_3;
      pcVar1 = (char *)FUN_002f1938(param_1,pcVar4);
    } while (pcVar1 != pcVar4);
    if (pcVar4 != param_2) {
      while( true ) {
        if ((pcVar4 == param_3) || (*pcVar4 != '|')) {
          return pcVar4;
        }
        pcVar1 = pcVar4 + 1;
        lVar11 = *(long *)(param_1 + 0x38);
        pcVar6 = param_3;
        pcVar2 = (char *)FUN_002f1938(param_1,pcVar1);
        if (pcVar2 == pcVar1) break;
        do {
          pcVar4 = pcVar2;
          pcVar6 = param_3;
          pcVar2 = (char *)FUN_002f1938(param_1,pcVar4);
        } while (pcVar2 != pcVar4);
        if (pcVar4 == pcVar1) break;
        puVar3 = (undefined8 *)FUN_00860984(0x18);
        uVar7 = *(undefined8 *)(lVar11 + 8);
        uVar8 = *(undefined8 *)(lVar10 + 8);
        *puVar3 = &PTR_LAB_00867cd8;
        puVar3[1] = uVar8;
        puVar3[2] = uVar7;
        *(undefined8 **)(lVar10 + 8) = puVar3;
        *(undefined8 *)(lVar11 + 8) = 0;
        puVar3 = (undefined8 *)FUN_00860984(0x10);
        lVar9 = *(long *)(param_1 + 0x38);
        *puVar3 = &DAT_00867768;
        puVar3[1] = *(undefined8 *)(lVar9 + 8);
        *(undefined8 **)(lVar11 + 8) = puVar3;
        *(undefined8 *)(lVar9 + 8) = 0;
        puVar3 = (undefined8 *)FUN_00860984(0x10);
        uVar7 = *(undefined8 *)(lVar11 + 8);
        *puVar3 = &PTR_LAB_00867d20;
        puVar3[1] = uVar7;
        *(undefined8 **)(lVar9 + 8) = puVar3;
        *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(lVar11 + 8);
      }
    }
  }
  auVar12 = FUN_002f113c();
  pcVar2 = auVar12._8_8_;
  lVar10 = auVar12._0_8_;
  lVar11 = *(long *)(lVar10 + 0x38);
  pcVar4 = memchr(pcVar2,10,(long)pcVar6 - (long)pcVar2);
  pcVar1 = pcVar6;
  if (pcVar4 != (char *)0x0) {
    pcVar1 = pcVar4;
  }
  if (pcVar1 == pcVar2) {
    puVar3 = (undefined8 *)FUN_00860984(0x10);
    uVar7 = *(undefined8 *)(lVar11 + 8);
    *(undefined8 **)(lVar10 + 0x38) = puVar3;
    *puVar3 = &DAT_00867768;
    puVar3[1] = uVar7;
    *(undefined8 **)(lVar11 + 8) = puVar3;
    if (pcVar1 != pcVar6) {
      pcVar1 = pcVar1 + 1;
    }
  }
  else {
    FUN_002e38a0(lVar10,pcVar2,pcVar1);
    if (pcVar1 != pcVar6) {
      pcVar1 = pcVar1 + 1;
    }
  }
  if (pcVar1 != pcVar6) {
    lVar9 = *(long *)(lVar10 + 0x38);
    pcVar4 = pcVar1;
    do {
      pcVar2 = memchr(pcVar4,10,(long)pcVar6 - (long)pcVar4);
      pcVar1 = pcVar6;
      if (pcVar2 != (char *)0x0) {
        pcVar1 = pcVar2;
      }
      if (pcVar1 == pcVar4) {
        puVar3 = (undefined8 *)FUN_00860984(0x10);
        uVar7 = *(undefined8 *)(lVar9 + 8);
        *(undefined8 **)(lVar10 + 0x38) = puVar3;
        *puVar3 = &DAT_00867768;
        puVar3[1] = uVar7;
        *(undefined8 **)(lVar9 + 8) = puVar3;
      }
      else {
        FUN_002e38a0(lVar10,pcVar4,pcVar1);
        puVar3 = *(undefined8 **)(lVar10 + 0x38);
      }
      puVar5 = (undefined8 *)FUN_00860984(0x18);
      uVar7 = *(undefined8 *)(lVar9 + 8);
      uVar8 = *(undefined8 *)(lVar11 + 8);
      *puVar5 = &PTR_LAB_00867cd8;
      puVar5[1] = uVar8;
      puVar5[2] = uVar7;
      *(undefined8 **)(lVar11 + 8) = puVar5;
      *(undefined8 *)(lVar9 + 8) = 0;
      puVar5 = (undefined8 *)FUN_00860984(0x10);
      uVar7 = puVar3[1];
      *puVar5 = &DAT_00867768;
      puVar5[1] = uVar7;
      *(undefined8 **)(lVar9 + 8) = puVar5;
      puVar3[1] = 0;
      puVar5 = (undefined8 *)FUN_00860984(0x10);
      uVar7 = *(undefined8 *)(lVar9 + 8);
      *puVar5 = &PTR_LAB_00867d20;
      puVar5[1] = uVar7;
      puVar3[1] = puVar5;
      if (pcVar1 != pcVar6) {
        pcVar1 = pcVar1 + 1;
      }
      lVar9 = *(long *)(lVar9 + 8);
      *(long *)(lVar10 + 0x38) = lVar9;
      pcVar4 = pcVar1;
    } while (pcVar1 != pcVar6);
  }
  return pcVar1;
}

