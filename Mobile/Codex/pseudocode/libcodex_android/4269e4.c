// function: FUN_004269e4
// address: 0x4269e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004269e4(long param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = *(long *)(param_1 + 0x38);
  if (lVar5 == *(long *)(param_1 + 0x68)) {
    plVar4 = (long *)FUN_0041bc1c();
    plVar4[1] = (long)param_3;
    lVar5 = *param_3;
    cVar3 = *(char *)(lVar5 + 3);
  }
  else {
    plVar4 = (long *)(lVar5 + 0x30);
    *(long **)(param_1 + 0x38) = plVar4;
    *(long **)(lVar5 + 0x38) = param_3;
    lVar5 = *param_3;
    cVar3 = *(char *)(lVar5 + 3);
  }
  if (cVar3 == '\0') {
    lVar6 = *(long *)(lVar5 + 0x18);
    if ((DAT_00882aa0 != '\0') && (lVar7 = *(long *)(lVar6 + 0xd0), *(long *)(lVar6 + 0xd0) != 0)) {
      do {
        lVar6 = lVar7;
        *(long *)(lVar5 + 0x18) = lVar6;
        lVar7 = *(long *)(lVar6 + 0xd0);
      } while (*(long *)(lVar6 + 0xd0) != 0);
      *(undefined1 *)(lVar5 + 5) = *(undefined1 *)(lVar6 + 7);
    }
  }
  else {
    lVar6 = 0;
  }
  lVar5 = *(long *)(param_1 + 0x60);
  plVar4[4] = 0;
  lVar7 = *(long *)(param_1 + 0x40);
  lVar8 = *(long *)(param_1 + 0x60);
  *plVar4 = lVar6;
  *(undefined4 *)(plVar4 + 5) = param_2;
  *(undefined4 *)((long)plVar4 + 0x2c) = 0;
  plVar4[2] = lVar5 + 0x140;
  plVar4[3] = (long)(param_3 + 2);
  *(long **)(param_1 + 0x58) = param_3 + 2;
  if (0x140 < lVar7 - lVar8) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  iVar1 = iVar2 << 1;
  if (iVar2 < 0x14) {
    iVar1 = iVar2 + 0x14;
  }
  FUN_0041b9f8(param_1,iVar1,1);
  return;
}

