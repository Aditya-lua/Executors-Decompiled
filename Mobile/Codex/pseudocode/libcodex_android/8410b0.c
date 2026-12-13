// function: FUN_008410b0
// address: 0x8410b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_008410b0(undefined1 *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  
  *param_1 = 1;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00885470);
  if (iVar2 == 0) {
    bVar1 = param_1[1];
    param_1[1] = 1;
                    /* try { // try from 008410e8 to 008410f3 has its CatchHandler @ 00841154 */
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
    if (iVar2 == 0) {
      if (((bVar1 >> 2 & 1) == 0) ||
         (iVar2 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00885498), iVar2 == 0)) {
        return 0;
      }
    }
    else {
                    /* try { // try from 0084112c to 0084113f has its CatchHandler @ 00841154 */
      FUN_0084178c("%s failed to release mutex","__cxa_guard_release");
    }
    pcVar3 = "%s failed to broadcast";
  }
  else {
    pcVar3 = "%s failed to acquire mutex";
  }
  FUN_0084178c(pcVar3,"__cxa_guard_release");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008410e8 with catch @ 00841154
                       catch(type#1 @ 00000000) { ... } // from try @ 0084112c with catch @ 00841154
                        */
  lVar4 = FUN_002446c0();
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00885470);
  if (iVar2 == 0) {
    bVar1 = *(byte *)(lVar4 + 1);
    *(undefined4 *)(lVar4 + 4) = 0;
    *(undefined1 *)(lVar4 + 1) = 0;
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
    if (iVar2 == 0) {
      if (((bVar1 >> 2 & 1) == 0) ||
         (iVar2 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00885498), iVar2 == 0)) {
        return 0;
      }
    }
    else {
      FUN_0084178c("%s failed to release mutex","__cxa_guard_abort");
    }
    pcVar3 = "%s failed to broadcast";
  }
  else {
    pcVar3 = "%s failed to acquire mutex";
  }
  FUN_0084178c(pcVar3,"__cxa_guard_abort");
  puVar5 = (undefined8 *)FUN_002446c0();
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0084178c("%s failed to release mutex",*puVar5);
  FUN_002446c0();
  return DAT_008808f0;
}

