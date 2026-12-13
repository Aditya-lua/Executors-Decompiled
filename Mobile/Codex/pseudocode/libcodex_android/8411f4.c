// function: FUN_008411f4
// address: 0x8411f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_008411f4(undefined8 *param_1)

{
  int iVar1;
  
                    /* try { // try from 00841208 to 00841237 has its CatchHandler @ 00841238 */
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0084178c("%s failed to release mutex",*param_1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00841208 with catch @ 00841238
                        */
  FUN_002446c0();
  return DAT_008808f0;
}

