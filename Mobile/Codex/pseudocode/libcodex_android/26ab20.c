// function: FUN_0026ab20
// address: 0x26ab20
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0026ab20(long *param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  
  param_1[0x1d] = 0;
  param_1[0x17] = (long)&PTR_FUN_008711e0;
  *param_1 = (long)&PTR_FUN_00871228;
  param_1[1] = 0;
  param_1[0x17] = (long)&PTR_FUN_00871250;
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* try { // try from 0026ab84 to 0026ab8f has its CatchHandler @ 0026abfc */
  FUN_0081e7b0(lVar1,param_1 + 2);
  *(undefined8 *)(lVar1 + 0x88) = 0;
  *(undefined4 *)(lVar1 + 0x90) = 0xffffffff;
  *param_1 = (long)&PTR_FUN_008711b8;
  param_1[0x17] = (long)&PTR_FUN_008711e0;
                    /* try { // try from 0026aba8 to 0026abaf has its CatchHandler @ 0026abf4 */
  FUN_0081fb88(param_1 + 2);
                    /* try { // try from 0026abb0 to 0026abdb has its CatchHandler @ 0026ac10 */
  lVar1 = FUN_0081fae4(param_1 + 2,param_2,param_3 | 8);
  if (lVar1 == 0) {
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0081e6d0(lVar1,*(uint *)(lVar1 + 0x20) | 4);
  }
  return;
}

