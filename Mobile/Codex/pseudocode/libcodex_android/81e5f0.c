// function: FUN_0081e5f0
// address: 0x81e5f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081e5f0(undefined8 *param_1)

{
  long lVar1;
  
  *param_1 = &PTR_FUN_00870fd0;
  if (param_1[6] == 0) {
    return;
  }
  lVar1 = param_1[9];
  while (lVar1 != 0) {
    lVar1 = lVar1 + -1;
                    /* try { // try from 0081e63c to 0081e647 has its CatchHandler @ 0081e6a0 */
    (**(code **)(param_1[7] + lVar1 * 8))(0,param_1,*(undefined4 *)(param_1[8] + lVar1 * 4));
  }
  FUN_00837554(param_1 + 6);
  free((void *)param_1[7]);
  free((void *)param_1[8]);
  free((void *)param_1[0xb]);
  free((void *)param_1[0xe]);
  return;
}

