// function: FUN_002e370c
// address: 0x2e370c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_002e370c(long param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x38);
  pcVar1 = param_2;
  do {
    pcVar4 = pcVar1;
    pcVar1 = (char *)FUN_002e40c8(param_1,pcVar4,param_3);
  } while (pcVar1 != pcVar4);
  if (pcVar4 == param_2) {
    puVar2 = (undefined8 *)FUN_00860984(0x10);
    lVar6 = *(long *)(param_1 + 0x38);
    *(undefined8 **)(param_1 + 0x38) = puVar2;
    uVar9 = *(undefined8 *)(lVar6 + 8);
    *puVar2 = &DAT_00867768;
    puVar2[1] = uVar9;
    *(undefined8 **)(lVar6 + 8) = puVar2;
  }
  while ((pcVar4 != param_3 && (*pcVar4 == '|'))) {
    lVar6 = *(long *)(param_1 + 0x38);
    pcVar1 = pcVar4 + 1;
    pcVar5 = pcVar1;
    do {
      pcVar4 = pcVar5;
      pcVar5 = (char *)FUN_002e40c8(param_1,pcVar4,param_3);
    } while (pcVar5 != pcVar4);
    if (pcVar4 == pcVar1) {
      puVar2 = (undefined8 *)FUN_00860984(0x10);
      lVar7 = *(long *)(param_1 + 0x38);
      *puVar2 = &DAT_00867768;
      *(undefined8 **)(param_1 + 0x38) = puVar2;
      puVar2[1] = *(undefined8 *)(lVar7 + 8);
      *(undefined8 **)(lVar7 + 8) = puVar2;
    }
    else {
      puVar2 = *(undefined8 **)(param_1 + 0x38);
    }
    puVar3 = (undefined8 *)FUN_00860984(0x18);
    uVar9 = *(undefined8 *)(lVar6 + 8);
    uVar8 = *(undefined8 *)(lVar10 + 8);
    *puVar3 = &PTR_LAB_00867cd8;
    puVar3[1] = uVar8;
    puVar3[2] = uVar9;
    *(undefined8 **)(lVar10 + 8) = puVar3;
    *(undefined8 *)(lVar6 + 8) = 0;
    puVar3 = (undefined8 *)FUN_00860984(0x10);
    uVar9 = puVar2[1];
    *puVar3 = &DAT_00867768;
    puVar3[1] = uVar9;
    *(undefined8 **)(lVar6 + 8) = puVar3;
    puVar2[1] = 0;
    puVar3 = (undefined8 *)FUN_00860984(0x10);
    uVar9 = *(undefined8 *)(lVar6 + 8);
    *puVar3 = &PTR_LAB_00867d20;
    puVar3[1] = uVar9;
    puVar2[1] = puVar3;
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(lVar6 + 8);
  }
  return pcVar4;
}

