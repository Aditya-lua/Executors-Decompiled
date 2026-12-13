// function: FUN_002f4ec0
// address: 0x2f4ec0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f4ec0(long *param_1,long param_2,long param_3,long *param_4,uint param_5)

{
  long *plVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  lVar4 = *param_1;
  lVar6 = param_1[1];
  lVar10 = param_4[6];
  lVar8 = lVar6 - lVar4 >> 3;
  uVar3 = (param_4[1] - *param_4 >> 3) * -0x5555555555555555;
  bVar2 = uVar3 < (ulong)(lVar8 * -0x5555555555555555);
  lVar8 = uVar3 + lVar8 * 0x5555555555555555;
  if (bVar2 || lVar8 == 0) {
    if (bVar2) {
      lVar6 = lVar4 + (param_4[1] - *param_4);
      param_1[1] = lVar6;
    }
  }
  else {
    FUN_002f5038(param_1,lVar8);
    lVar4 = *param_1;
    lVar6 = param_1[1];
  }
  if (lVar6 != lVar4) {
    plVar7 = (long *)*param_4;
    uVar3 = 0;
    puVar5 = (undefined1 *)(lVar4 + 0x10);
    lVar8 = param_4[1] - (long)plVar7;
    uVar9 = (lVar6 - lVar4 >> 3) * -0x5555555555555555;
    if (uVar9 < 2) {
      uVar9 = 1;
    }
    do {
      bVar2 = (ulong)((lVar8 >> 3) * -0x5555555555555555) <= uVar3;
      uVar3 = uVar3 + 1;
      plVar1 = plVar7;
      if (bVar2) {
        plVar1 = param_4 + 3;
      }
      plVar7 = plVar7 + 3;
      *(long *)(puVar5 + -0x10) = param_2 + (*plVar1 - lVar10);
      lVar6 = plVar1[2];
      *(long *)(puVar5 + -8) = param_2 + (plVar1[1] - lVar10);
      *puVar5 = (char)lVar6;
      puVar5 = puVar5 + 0x18;
    } while (uVar9 != uVar3);
  }
  param_1[3] = param_3;
  param_1[4] = param_3;
  lVar6 = param_4[8];
  lVar4 = param_4[6];
  *(undefined1 *)(param_1 + 5) = 0;
  *(char *)(param_1 + 8) = (char)lVar6;
  lVar6 = param_2 + (lVar4 - lVar10);
  *(char *)(param_1 + 0xb) = (char)param_4[0xb];
  param_1[6] = lVar6;
  param_1[7] = param_2 + (param_4[7] - lVar10);
  param_1[9] = param_2 + (param_4[9] - lVar10);
  param_1[10] = param_2 + (param_4[10] - lVar10);
  if ((param_5 & 1) == 0) {
    param_1[0xd] = lVar6;
  }
  *(char *)(param_1 + 0xc) = (char)param_4[0xc];
  return;
}

