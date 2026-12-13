// function: FUN_002e38a0
// address: 0x2e38a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_002e38a0(long param_1,char *param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 *puVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 auVar16 [16];
  
  if (param_2 == param_3) {
    return param_2;
  }
  pcVar9 = param_3;
  if (*param_2 == '^') {
    puVar3 = (undefined8 *)FUN_00860984(0x18);
    uVar1 = *(uint *)(param_1 + 0x18);
    lVar10 = *(long *)(param_1 + 0x38);
    *(undefined8 **)(param_1 + 0x38) = puVar3;
    uVar12 = *(undefined8 *)(lVar10 + 8);
    *puVar3 = &DAT_00867810;
    puVar3[1] = uVar12;
    *(undefined8 **)(lVar10 + 8) = puVar3;
    *(bool *)(puVar3 + 2) = (uVar1 & 0x5f0) == 0x400;
    param_2 = param_2 + 1;
  }
  if (param_2 != param_3) {
    do {
      pcVar5 = param_2;
      param_2 = pcVar5;
      if (pcVar5 == param_3) goto LAB_002e39e4;
      uVar12 = *(undefined8 *)(param_1 + 0x38);
      iVar2 = *(int *)(param_1 + 0x1c);
      pcVar9 = param_3;
      pcVar4 = (char *)FUN_002f1188(param_1,pcVar5);
      if (pcVar4 == pcVar5) break;
      pcVar9 = param_3;
      param_2 = (char *)FUN_002f1470(param_1,pcVar4,param_3,uVar12,iVar2 + 1,
                                     *(int *)(param_1 + 0x1c) + 1);
    } while (param_2 != pcVar5);
    param_2 = pcVar5;
    if ((pcVar5 + 1 == param_3) && (*pcVar5 == '$')) {
      puVar3 = (undefined8 *)FUN_00860984(0x18);
      uVar1 = *(uint *)(param_1 + 0x18);
      lVar10 = *(long *)(param_1 + 0x38);
      uVar12 = *(undefined8 *)(lVar10 + 8);
      *(undefined8 **)(param_1 + 0x38) = puVar3;
      *puVar3 = &DAT_00867858;
      puVar3[1] = uVar12;
      *(undefined8 **)(lVar10 + 8) = puVar3;
      *(bool *)(puVar3 + 2) = (uVar1 & 0x5f0) == 0x400;
      param_2 = pcVar5 + 1;
    }
  }
LAB_002e39e4:
  if (param_2 == param_3) {
    return param_2;
  }
  auVar16 = FUN_002f113c();
  lVar10 = auVar16._0_8_;
  lVar14 = *(long *)(lVar10 + 0x38);
  pcVar4 = pcVar9;
  pcVar5 = (char *)FUN_002f1938();
  if (pcVar5 != auVar16._8_8_) {
    do {
      pcVar8 = pcVar5;
      pcVar4 = pcVar9;
      pcVar5 = (char *)FUN_002f1938(lVar10,pcVar8);
    } while (pcVar5 != pcVar8);
    if (pcVar8 != auVar16._8_8_) {
      while( true ) {
        if ((pcVar8 == pcVar9) || (*pcVar8 != '|')) {
          return pcVar8;
        }
        pcVar5 = pcVar8 + 1;
        lVar15 = *(long *)(lVar10 + 0x38);
        pcVar4 = pcVar9;
        pcVar6 = (char *)FUN_002f1938(lVar10,pcVar5);
        if (pcVar6 == pcVar5) break;
        do {
          pcVar8 = pcVar6;
          pcVar4 = pcVar9;
          pcVar6 = (char *)FUN_002f1938(lVar10,pcVar8);
        } while (pcVar6 != pcVar8);
        if (pcVar8 == pcVar5) break;
        puVar3 = (undefined8 *)FUN_00860984(0x18);
        uVar12 = *(undefined8 *)(lVar15 + 8);
        uVar11 = *(undefined8 *)(lVar14 + 8);
        *puVar3 = &PTR_LAB_00867cd8;
        puVar3[1] = uVar11;
        puVar3[2] = uVar12;
        *(undefined8 **)(lVar14 + 8) = puVar3;
        *(undefined8 *)(lVar15 + 8) = 0;
        puVar3 = (undefined8 *)FUN_00860984(0x10);
        lVar13 = *(long *)(lVar10 + 0x38);
        *puVar3 = &DAT_00867768;
        puVar3[1] = *(undefined8 *)(lVar13 + 8);
        *(undefined8 **)(lVar15 + 8) = puVar3;
        *(undefined8 *)(lVar13 + 8) = 0;
        puVar3 = (undefined8 *)FUN_00860984(0x10);
        uVar12 = *(undefined8 *)(lVar15 + 8);
        *puVar3 = &PTR_LAB_00867d20;
        puVar3[1] = uVar12;
        *(undefined8 **)(lVar13 + 8) = puVar3;
        *(undefined8 *)(lVar10 + 0x38) = *(undefined8 *)(lVar15 + 8);
      }
    }
  }
  auVar16 = FUN_002f113c();
  pcVar8 = auVar16._8_8_;
  lVar10 = auVar16._0_8_;
  lVar14 = *(long *)(lVar10 + 0x38);
  pcVar5 = memchr(pcVar8,10,(long)pcVar4 - (long)pcVar8);
  pcVar9 = pcVar4;
  if (pcVar5 != (char *)0x0) {
    pcVar9 = pcVar5;
  }
  if (pcVar9 == pcVar8) {
    puVar3 = (undefined8 *)FUN_00860984(0x10);
    uVar12 = *(undefined8 *)(lVar14 + 8);
    *(undefined8 **)(lVar10 + 0x38) = puVar3;
    *puVar3 = &DAT_00867768;
    puVar3[1] = uVar12;
    *(undefined8 **)(lVar14 + 8) = puVar3;
    if (pcVar9 != pcVar4) {
      pcVar9 = pcVar9 + 1;
    }
  }
  else {
    FUN_002e38a0(lVar10,pcVar8,pcVar9);
    if (pcVar9 != pcVar4) {
      pcVar9 = pcVar9 + 1;
    }
  }
  if (pcVar9 != pcVar4) {
    lVar15 = *(long *)(lVar10 + 0x38);
    pcVar5 = pcVar9;
    do {
      pcVar8 = memchr(pcVar5,10,(long)pcVar4 - (long)pcVar5);
      pcVar9 = pcVar4;
      if (pcVar8 != (char *)0x0) {
        pcVar9 = pcVar8;
      }
      if (pcVar9 == pcVar5) {
        puVar3 = (undefined8 *)FUN_00860984(0x10);
        uVar12 = *(undefined8 *)(lVar15 + 8);
        *(undefined8 **)(lVar10 + 0x38) = puVar3;
        *puVar3 = &DAT_00867768;
        puVar3[1] = uVar12;
        *(undefined8 **)(lVar15 + 8) = puVar3;
      }
      else {
        FUN_002e38a0(lVar10,pcVar5,pcVar9);
        puVar3 = *(undefined8 **)(lVar10 + 0x38);
      }
      puVar7 = (undefined8 *)FUN_00860984(0x18);
      uVar12 = *(undefined8 *)(lVar15 + 8);
      uVar11 = *(undefined8 *)(lVar14 + 8);
      *puVar7 = &PTR_LAB_00867cd8;
      puVar7[1] = uVar11;
      puVar7[2] = uVar12;
      *(undefined8 **)(lVar14 + 8) = puVar7;
      *(undefined8 *)(lVar15 + 8) = 0;
      puVar7 = (undefined8 *)FUN_00860984(0x10);
      uVar12 = puVar3[1];
      *puVar7 = &DAT_00867768;
      puVar7[1] = uVar12;
      *(undefined8 **)(lVar15 + 8) = puVar7;
      puVar3[1] = 0;
      puVar7 = (undefined8 *)FUN_00860984(0x10);
      uVar12 = *(undefined8 *)(lVar15 + 8);
      *puVar7 = &PTR_LAB_00867d20;
      puVar7[1] = uVar12;
      puVar3[1] = puVar7;
      if (pcVar9 != pcVar4) {
        pcVar9 = pcVar9 + 1;
      }
      lVar15 = *(long *)(lVar15 + 8);
      *(long *)(lVar10 + 0x38) = lVar15;
      pcVar5 = pcVar9;
    } while (pcVar9 != pcVar4);
  }
  return pcVar9;
}

