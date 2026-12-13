// function: FUN_0083c440
// address: 0x83c440
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083c440(undefined8 *param_1)

{
  if ((__locale_t)*param_1 != (__locale_t)0x0) {
                    /* try { // try from 0083c454 to 0083c457 has its CatchHandler @ 0083c464 */
    uselocale((__locale_t)*param_1);
  }
  return;
}

