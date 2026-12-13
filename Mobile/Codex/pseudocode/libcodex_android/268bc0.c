// function: FUN_00268bc0
// address: 0x268bc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00268bc0(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  uVar1 = FUN_0085b1e0(0x10);
                    /* try { // try from 00268bdc to 00268be3 has its CatchHandler @ 00268bfc */
  FUN_00268c10(uVar1,param_1);
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_00873250,FUN_00841584);
                    /* catch() { ... } // from try @ 00268bdc with catch @ 00268bfc */
  FUN_0085b2cc(uVar1);
  puVar3 = (undefined8 *)FUN_0085cbfc(uVar2);
  FUN_0081bbfc();
  *puVar3 = &PTR_FUN_00873238;
  return;
}

