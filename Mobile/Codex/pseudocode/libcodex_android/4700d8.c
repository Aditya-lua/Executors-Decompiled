// function: FUN_004700d8
// address: 0x4700d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004700d8(long *param_1)

{
  if (*param_1 != 0) {
                    /* try { // try from 004700f0 to 004700f7 has its CatchHandler @ 00470108 */
    FUN_004704f4(param_1);
  }
  free((void *)param_1[3]);
  return;
}

