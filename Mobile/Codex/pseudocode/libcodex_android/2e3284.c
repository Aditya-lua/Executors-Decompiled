// function: FUN_002e3284
// address: 0x2e3284
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e3284(long param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  FUN_0083746c();
                    /* try { // try from 002e32a8 to 002e32cb has its CatchHandler @ 002e332c */
  uVar1 = FUN_008376fc(param_1,&DAT_008848d8);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = FUN_008376fc(param_1,&DAT_00884618);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
                    /* try { // try from 002e32e4 to 002e330f has its CatchHandler @ 002e3310 */
  lVar2 = FUN_002e3390(param_1,param_2,param_3);
  if (lVar2 == param_3) {
    return;
  }
  uVar1 = FUN_002e36c0();
                    /* catch() { ... } // from try @ 002e32e4 with catch @ 002e3310 */
  FUN_002e3340(param_1 + 0x28);
  FUN_00837554(param_1);
  uVar1 = FUN_0085cbfc(uVar1);
                    /* catch() { ... } // from try @ 002e32a8 with catch @ 002e332c */
  FUN_00837554(param_1);
  lVar2 = FUN_0085cbfc(uVar1);
  plVar3 = *(long **)(lVar2 + 8);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    return;
  }
  (**(code **)(*plVar3 + 0x10))(plVar3);
  FUN_0081a3bc(plVar3);
  return;
}

