// function: FUN_001f47d0
// address: 0x1f47d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_001f47d0(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  uVar1 = FUN_0085b1e0(0x10);
                    /* try { // try from 001f47ec to 001f47f3 has its CatchHandler @ 001f480c */
  FUN_001f4820(uVar1,param_1);
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_00873210,FUN_00841584);
                    /* catch() { ... } // from try @ 001f47ec with catch @ 001f480c */
  FUN_0085b2cc(uVar1);
  puVar3 = (undefined8 *)FUN_0085cbfc(uVar2);
  FUN_0081bbfc();
  *puVar3 = &PTR_FUN_008731f8;
  return;
}

