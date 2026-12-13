// function: _INIT_149
// address: 0x48ac54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_149(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  DAT_008831d8 = 0x19;
  DAT_008831dc = 0;
  DAT_008831f0 = 0;
  DAT_008831e0 = "LuauCompileLoopUnrollThreshold";
  DAT_008831e8 = DAT_008824b0;
  DAT_008831f8 = 300;
  DAT_008831fc = 0;
  DAT_00883200 = "LuauCompileLoopUnrollThresholdMaxBoost";
  DAT_00883208 = &DAT_008831d8;
  DAT_00883210 = 0;
  DAT_00883218 = 0x19;
  DAT_0088321c = 0;
  DAT_00883220 = "LuauCompileInlineThreshold";
  DAT_00883228 = &DAT_008831f8;
  DAT_00883230 = 0;
  DAT_00883238 = 300;
  DAT_0088323c = 0;
  DAT_00883240 = "LuauCompileInlineThresholdMaxBoost";
  DAT_00883248 = &DAT_00883218;
  DAT_00883250 = 0;
  DAT_00883258 = 5;
  DAT_0088325c = 0;
  DAT_00883260 = "LuauCompileInlineDepth";
  DAT_00883268 = &DAT_00883238;
  DAT_00883270 = 0;
  DAT_008824b0 = &DAT_00883258;
  _DAT_00883278 = 0;
  DAT_00883280 = "LuauOptimizeExportTable";
  DAT_00883288 = DAT_008822d8;
  puVar2 = &DAT_00883298;
  DAT_00883290 = 0;
  _DAT_00883298 = 0;
  DAT_008832a0 = "LuauExportedTypesParticipateInScc";
  DAT_008832a8 = &DAT_00883278;
  DAT_008832b0 = 0;
  DAT_008822d8 = &DAT_00883298;
  do {
    iVar1 = strcmp(*(char **)(puVar2 + 8),"LuauExportedTypesParticipateInScc");
    if (iVar1 == 0) {
      *(undefined4 *)(puVar2 + 0x18) = 3;
    }
    puVar2 = *(undefined1 **)(puVar2 + 0x10);
  } while (puVar2 != (undefined1 *)0x0);
  puVar3 = &DAT_00883258;
  do {
    iVar1 = strcmp(*(char **)(puVar3 + 2),"LuauExportedTypesParticipateInScc");
    if (iVar1 == 0) {
      puVar3[6] = 3;
    }
    puVar3 = *(undefined4 **)(puVar3 + 4);
  } while (puVar3 != (undefined4 *)0x0);
  _DAT_008832b8 = 0;
  DAT_008832c0 = "LuauCompileRequireNoInline";
  DAT_008832c8 = &DAT_00883298;
  DAT_008832d0 = 0;
  DAT_008832d8 = 0;
  DAT_008832e0 = "LuauCompileCapturedCallTarget";
  DAT_008832e8 = &DAT_008832b8;
  DAT_008832f0 = 0;
  _DAT_008832f8 = 0;
  DAT_00883300 = "LuauCompileLoopUnrollNegativeZero";
  DAT_00883308 = &DAT_008832d8;
  DAT_00883310 = 0;
  DAT_008822d8 = &DAT_008832f8;
  return;
}

