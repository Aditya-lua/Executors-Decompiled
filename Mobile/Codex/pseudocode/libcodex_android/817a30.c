// function: FUN_00817a30
// address: 0x817a30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00817a30(undefined8 *param_1)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
                    /* try { // try from 00817a48 to 00817a77 has its CatchHandler @ 00817a88 */
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00884590);
    *(undefined8 *)*param_1 = 0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00884590);
    uVar1 = pthread_cond_broadcast((pthread_cond_t *)&DAT_008845b8);
    param_1 = (undefined8 *)(ulong)uVar1;
  }
  return param_1;
}

