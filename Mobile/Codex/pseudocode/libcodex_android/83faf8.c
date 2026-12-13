// function: FUN_0083faf8
// address: 0x83faf8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0083faf8(long param_1)

{
  int __fd;
  
  __fd = *(int *)(param_1 + 8);
  if (__fd != -1) {
                    /* try { // try from 0083fb18 to 0083fb1b has its CatchHandler @ 0083fb34 */
    __fd = close(__fd);
  }
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return __fd;
}

