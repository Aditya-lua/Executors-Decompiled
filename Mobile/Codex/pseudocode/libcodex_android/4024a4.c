// function: FUN_004024a4
// address: 0x4024a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004024a4(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  if (DAT_00880940 != 0) {
    FUN_00510f60();
  }
  FUN_0081de60(&DAT_00882228);
  if (DAT_00882290 == DAT_00882288) {
    uVar4 = 0;
    DAT_008822a8 = 0;
  }
  else {
    uVar4 = DAT_008822a8 + DAT_008822a0;
    plVar6 = DAT_00882288 + (DAT_008822a0 >> 7);
    lVar3 = *plVar6;
    lVar5 = DAT_00882288[uVar4 >> 7];
    lVar1 = lVar3 + (DAT_008822a0 & 0x7f) * 0x20;
    while (lVar1 != lVar5 + (uVar4 & 0x7f) * 0x20) {
      if ((*(byte *)(lVar1 + 8) & 1) == 0) {
        lVar2 = (lVar1 + 0x20) - lVar3;
      }
      else {
        free(*(void **)(lVar1 + 0x18));
        lVar3 = *plVar6;
        lVar2 = (lVar1 + 0x20) - lVar3;
      }
      lVar1 = lVar1 + 0x20;
      if (lVar2 == 0x1000) {
        plVar6 = plVar6 + 1;
        lVar3 = *plVar6;
        lVar1 = lVar3;
      }
    }
    uVar4 = (long)DAT_00882290 - (long)DAT_00882288 >> 3;
    DAT_008822a8 = 0;
    if (2 < uVar4) {
      do {
        free((void *)*DAT_00882288);
        DAT_00882288 = DAT_00882288 + 1;
        uVar4 = (long)DAT_00882290 - (long)DAT_00882288 >> 3;
      } while (2 < uVar4);
    }
  }
  if (uVar4 == 1) {
    DAT_008822a0 = 0x40;
  }
  else if (uVar4 == 2) {
    DAT_008822a0 = 0x80;
  }
  FUN_0081de8c(&DAT_00882228);
  return;
}

