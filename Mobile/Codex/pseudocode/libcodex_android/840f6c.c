// function: FUN_00840f6c
// address: 0x840f6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00840f6c(char *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 *puVar8;
  int unaff_w20;
  char *local_48;
  
  if (*param_1 != '\0') {
    return 0;
  }
  local_48 = "__cxa_guard_acquire";
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00885470);
  if (iVar3 == 0) {
    bVar1 = param_1[1];
    if ((bVar1 >> 1 & 1) != 0) {
      iVar3 = *(int *)(param_1 + 4);
                    /* try { // try from 00840fc4 to 00840fcb has its CatchHandler @ 00841094 */
      lVar4 = syscall(0xb2);
      unaff_w20 = (int)lVar4;
      if (iVar3 == unaff_w20) goto LAB_00841088;
    }
    while (bVar2 = param_1[1], (bVar2 >> 1 & 1) != 0) {
      param_1[1] = bVar2 | 4;
                    /* try { // try from 00840ff8 to 00841003 has its CatchHandler @ 0084109c */
      pthread_cond_wait((pthread_cond_t *)&DAT_00885498,(pthread_mutex_t *)&DAT_00885470);
    }
    if (bVar2 != 1) {
      if ((bVar1 >> 1 & 1) == 0) {
                    /* try { // try from 00841014 to 0084101b has its CatchHandler @ 00841094 */
        lVar4 = syscall(0xb2);
        unaff_w20 = (int)lVar4;
      }
      *(int *)(param_1 + 4) = unaff_w20;
      param_1[1] = '\x02';
    }
    iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
    if (iVar3 == 0) {
      return (ulong)(bVar2 != 1);
    }
  }
  else {
    FUN_0084178c("%s failed to acquire mutex","__cxa_guard_acquire");
  }
                    /* try { // try from 00841074 to 00841087 has its CatchHandler @ 00841098 */
  FUN_0084178c("%s failed to release mutex","__cxa_guard_acquire");
LAB_00841088:
                    /* try { // try from 00841088 to 00841093 has its CatchHandler @ 00841094 */
  uVar5 = FUN_0084178c(
                      "__cxa_guard_acquire detected recursive initialization: do you have a function-local static variable whose initialization depends on that function?"
                      );
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00840fc4 with catch @ 00841094
                       catch(type#1 @ 00000000) { ... } // from try @ 00841014 with catch @ 00841094
                       catch(type#1 @ 00000000) { ... } // from try @ 00841088 with catch @ 00841094
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00840ff8 with catch @ 0084109c
                        */
  FUN_008411f4(&local_48);
  puVar6 = (undefined1 *)FUN_0085cbfc(uVar5);
  *puVar6 = 1;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00885470);
  if (iVar3 == 0) {
    bVar1 = puVar6[1];
    puVar6[1] = 1;
    iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
    if (iVar3 == 0) {
      if (((bVar1 >> 2 & 1) == 0) ||
         (iVar3 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00885498), iVar3 == 0)) {
        return 0;
      }
    }
    else {
      FUN_0084178c("%s failed to release mutex","__cxa_guard_release");
    }
    pcVar7 = "%s failed to broadcast";
  }
  else {
    pcVar7 = "%s failed to acquire mutex";
  }
  FUN_0084178c(pcVar7,"__cxa_guard_release");
  lVar4 = FUN_002446c0();
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00885470);
  if (iVar3 == 0) {
    bVar1 = *(byte *)(lVar4 + 1);
    *(undefined4 *)(lVar4 + 4) = 0;
    *(undefined1 *)(lVar4 + 1) = 0;
    iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
    if (iVar3 == 0) {
      if (((bVar1 >> 2 & 1) == 0) ||
         (iVar3 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00885498), iVar3 == 0)) {
        return 0;
      }
    }
    else {
      FUN_0084178c("%s failed to release mutex","__cxa_guard_abort");
    }
    pcVar7 = "%s failed to broadcast";
  }
  else {
    pcVar7 = "%s failed to acquire mutex";
  }
  FUN_0084178c(pcVar7,"__cxa_guard_abort");
  puVar8 = (undefined8 *)FUN_002446c0();
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_0084178c("%s failed to release mutex",*puVar8);
  FUN_002446c0();
  return DAT_008808f0;
}

