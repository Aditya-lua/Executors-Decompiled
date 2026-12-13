// function: FUN_008377ec
// address: 0x8377ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_008377ec(undefined8 param_1,ulong param_2,uint param_3)

{
  if (param_3 < 0x80) {
    return (*(ulong *)(&DAT_00194640 + (ulong)param_3 * 8) & param_2) != 0;
  }
  return false;
}

