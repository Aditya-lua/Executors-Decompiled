// function: FUN_00841158
// address: 0x841158
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00841158(long param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00885470);
  if (iVar2 == 0) {
    bVar1 = *(byte *)(param_1 + 1);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 00841188 to 00841193 has its CatchHandler @ 008411f0 */
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
    if (iVar2 == 0) {
      if (((bVar1 >> 2 & 1) == 0) ||
         (iVar2 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00885498), iVar2 == 0)) {
        return 0;
      }
    }
    else {
                    /* try { // try from 008411c8 to 008411db has its CatchHandler @ 008411f0 */
      FUN_0084178c("%s failed to release mutex","__cxa_guard_abort");
    }
    pcVar3 = "%s failed to broadcast";
  }
  else {
    pcVar3 = "%s failed to acquire mutex";
  }
  FUN_0084178c(pcVar3,"__cxa_guard_abort");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00841188 with catch @ 008411f0
                       catch(type#1 @ 00000000) { ... } // from try @ 008411c8 with catch @ 008411f0
                        */
  puVar4 = (undefined8 *)FUN_002446c0();
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0084178c("%s failed to release mutex",*puVar4);
  FUN_002446c0();
  return DAT_008808f0;
}

