// function: FUN_004353c4
// address: 0x4353c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004353c4(undefined8 *param_1)

{
  if (param_1[4] != 0) {
                    /* try { // try from 004353e8 to 004353ef has its CatchHandler @ 0043541c */
    FUN_00420a5c(param_1[3],param_1[4],param_1[5] << 3,0);
  }
  if (param_1[1] != 0) {
                    /* try { // try from 00435404 to 0043540b has its CatchHandler @ 00435418 */
    FUN_00420a5c(*param_1,param_1[1],param_1[2] << 3,0);
  }
  return;
}

