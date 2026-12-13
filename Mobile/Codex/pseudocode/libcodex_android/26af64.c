// function: FUN_0026af64
// address: 0x26af64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0026af64(long *param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  
  param_1[0x1c] = 0;
  param_1[0x16] = (long)&PTR_LAB_008712f8;
  *param_1 = (long)&PTR_FUN_00871340;
  param_1[0x16] = (long)&PTR_FUN_00871368;
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* try { // try from 0026afc4 to 0026afcf has its CatchHandler @ 0026b03c */
  FUN_0081e7b0(lVar1,param_1 + 1);
  *(undefined8 *)(lVar1 + 0x88) = 0;
  *(undefined4 *)(lVar1 + 0x90) = 0xffffffff;
  *param_1 = (long)&PTR_FUN_008712d0;
  param_1[0x16] = (long)&PTR_LAB_008712f8;
                    /* try { // try from 0026afe8 to 0026afef has its CatchHandler @ 0026b034 */
  FUN_0081fb88(param_1 + 1);
                    /* try { // try from 0026aff0 to 0026b01b has its CatchHandler @ 0026b050 */
  lVar1 = FUN_0081fae4(param_1 + 1,param_2,param_3 | 0x10);
  if (lVar1 == 0) {
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0081e6d0(lVar1,*(uint *)(lVar1 + 0x20) | 4);
  }
  return;
}

