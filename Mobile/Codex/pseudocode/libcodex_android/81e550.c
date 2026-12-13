// function: FUN_0081e550
// address: 0x81e550
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081e550(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  
  FUN_00837514(param_1,param_2 + 0x30);
  FUN_008375b4(param_2 + 0x30,param_3);
  lVar1 = *(long *)(param_2 + 0x48);
  while (lVar1 != 0) {
    lVar1 = lVar1 + -1;
                    /* try { // try from 0081e5a0 to 0081e5ab has its CatchHandler @ 0081e5cc */
    (**(code **)(*(long *)(param_2 + 0x38) + lVar1 * 8))
              (1,param_2,*(undefined4 *)(*(long *)(param_2 + 0x40) + lVar1 * 4));
  }
  return;
}

