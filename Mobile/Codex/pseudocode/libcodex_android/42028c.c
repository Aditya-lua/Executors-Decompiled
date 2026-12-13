// function: _INIT_97
// address: 0x42028c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_97(void)

{
  int iVar1;
  long lVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  long lVar5;
  
  puVar3 = &DAT_008824b8;
  DAT_008824b8 = 0;
  DAT_008824d0 = 0;
  DAT_008824c0 = "LuauGcTraceUdata";
  DAT_008824c8 = DAT_008822d8;
  DAT_008822d8 = &DAT_008824b8;
  do {
    iVar1 = strcmp(*(char **)(puVar3 + 4),"LuauGcTraceUdata");
    if (iVar1 == 0) {
      *(undefined4 *)(puVar3 + 0xc) = 5;
    }
    lVar2 = DAT_008824b0;
    puVar3 = *(undefined2 **)(puVar3 + 8);
  } while (puVar3 != (undefined2 *)0x0);
  if (DAT_008824b0 != 0) {
    lVar5 = DAT_008824b0;
    do {
      iVar1 = strcmp(*(char **)(lVar5 + 8),"LuauGcTraceUdata");
      if (iVar1 == 0) {
        *(undefined4 *)(lVar5 + 0x18) = 5;
      }
      lVar5 = *(long *)(lVar5 + 0x10);
    } while (lVar5 != 0);
  }
  DAT_008824d8 = 0x100;
  DAT_008824e0 = "LuauGcHeapShrinkFix";
  DAT_008824e8 = &DAT_008824b8;
  puVar4 = &DAT_008824f8;
  DAT_008824f0 = 0;
  _DAT_008824f8 = 0;
  DAT_00882500 = "LuauRuntimeFeedback";
  DAT_00882508 = &DAT_008824d8;
  DAT_00882510 = 0;
  DAT_008822d8 = (undefined2 *)&DAT_008824f8;
  do {
    iVar1 = strcmp(*(char **)(puVar4 + 8),"LuauRuntimeFeedback");
    if (iVar1 == 0) {
      *(undefined4 *)(puVar4 + 0x18) = 2;
    }
    puVar4 = *(undefined1 **)(puVar4 + 0x10);
  } while (puVar4 != (undefined1 *)0x0);
  for (; lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x10)) {
    iVar1 = strcmp(*(char **)(lVar2 + 8),"LuauRuntimeFeedback");
    if (iVar1 == 0) {
      *(undefined4 *)(lVar2 + 0x18) = 2;
    }
  }
  return;
}

