// function: FUN_0081a328
// address: 0x81a328
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081a328(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  uVar1 = FUN_0085b1e0(0x10);
                    /* try { // try from 0081a348 to 0081a34f has its CatchHandler @ 0081a368 */
  FUN_0081a37c(uVar1,param_1);
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_008732a8,FUN_00841614);
                    /* catch() { ... } // from try @ 0081a348 with catch @ 0081a368 */
  FUN_0085b2cc(uVar1);
  puVar3 = (undefined8 *)FUN_0085cbfc(uVar2);
  FUN_0081bd18();
  *puVar3 = &PTR_FUN_00873290;
  return;
}

