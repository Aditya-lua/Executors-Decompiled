// function: FUN_00860984
// address: 0x860984
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00860984(size_t param_1)

{
  void *pvVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (param_1 < 2) {
    param_1 = 1;
  }
  while( true ) {
    pvVar1 = malloc(param_1);
    if (pvVar1 != (void *)0x0) {
      return;
    }
    pcVar2 = (code *)FUN_008412d4();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  uVar3 = FUN_0085b1e0(8);
  FUN_008414dc();
  FUN_0085b3c8(uVar3,&PTR_PTR_00873150,FUN_008414c4);
  FUN_00860984();
  return;
}

