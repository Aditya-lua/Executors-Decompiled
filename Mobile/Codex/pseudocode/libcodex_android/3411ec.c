// function: FUN_003411ec
// address: 0x3411ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003411ec(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 uint param_5)

{
  int iVar1;
  
  iVar1 = FUN_004127cc();
  if (2 < iVar1) {
    FUN_00341f50(param_1);
  }
  if ((param_5 < 0x82) && (*(code **)(&DAT_008818a8 + (ulong)param_5 * 8) != (code *)0x0)) {
                    /* WARNING: Could not emulate address calculation at 0x00341238 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_008818a8 + (ulong)param_5 * 8))(param_1,param_2,param_3,param_4,param_5);
    return;
  }
  return;
}

