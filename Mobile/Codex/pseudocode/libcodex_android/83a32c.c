// function: FUN_0083a32c
// address: 0x83a32c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083a32c(undefined8 *param_1)

{
  wchar_t *pwVar1;
  
  pwVar1 = (wchar_t *)FUN_00860984(0x1c);
  param_1[2] = pwVar1;
  pwVar1[4] = L'e';
  pwVar1[5] = L'\0';
  param_1[1] = 5;
  *param_1 = 7;
  builtin_wcsncpy(pwVar1,L"fals",4);
  return;
}

