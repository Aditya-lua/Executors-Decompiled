// function: FUN_00442904
// address: 0x442904
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00442904(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 local_c0 [8];
  undefined8 uStack_b8;
  void *local_b0;
  undefined1 *local_a0;
  undefined1 *puStack_98;
  undefined8 *puStack_90;
  undefined8 uStack_88;
  byte local_80 [8];
  undefined8 uStack_78;
  void *local_70;
  
  puStack_90 = &local_f0;
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  puStack_98 = local_c0;
  uStack_88 = 0xffffff80ffffffd0;
  local_f0 = param_3;
  uStack_e8 = param_4;
  local_e0 = param_5;
  uStack_d8 = param_6;
  local_d0 = param_7;
  uStack_c8 = param_8;
  local_a0 = (undefined1 *)register0x00000008;
  FUN_00469910(local_80,param_2,&local_a0);
  uVar2 = FUN_0085b1e0(0x30);
  if ((local_80[0] & 1) == 0) {
    uStack_b8 = uStack_78;
    local_b0 = local_70;
  }
  else {
                    /* try { // try from 004429b8 to 004429bf has its CatchHandler @ 00442a00 */
    FUN_0024a7cc(local_c0,local_70,uStack_78);
  }
                    /* try { // try from 004429c4 to 004429ff has its CatchHandler @ 00442a08 */
  FUN_004428b0(uVar2,param_1,local_c0);
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    uVar3 = FUN_0085b3c8(uVar2,&PTR_PTR_0086ace8,&LAB_00442a5c);
                    /* catch() { ... } // from try @ 004429b8 with catch @ 00442a00 */
    FUN_0085b2cc(uVar2);
    if ((local_80[0] & 1) != 0) {
      free(local_70);
    }
    if (*(long *)(lVar1 + 0x28) == lVar4) {
      FUN_0085cbfc(uVar3);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

