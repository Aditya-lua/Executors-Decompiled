// function: FUN_00840d3c
// address: 0x840d3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_00840d3c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  ulong *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  char *pcStack_138;
  undefined1 *puStack_130;
  code *pcStack_128;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  undefined1 auStack_28 [8];
  
  puVar10 = (undefined8 *)param_1[1];
  if (puVar10 != (undefined8 *)0x0) {
    uVar6 = *param_2;
    puVar10[1] = param_2[1];
    *puVar10 = uVar6;
    return param_1;
  }
  FUN_0029a058(local_98,&DAT_00154818);
                    /* try { // try from 00840d98 to 00840d9f has its CatchHandler @ 00840f50 */
  puVar5 = (ulong *)FUN_0081c7bc(local_98,*param_1);
  local_70 = (void *)puVar5[2];
  uStack_78 = puVar5[1];
  local_80 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00840db8 to 00840dc7 has its CatchHandler @ 00840f30 */
  puVar5 = (ulong *)FUN_0081c7bc(&local_80,&DAT_001581b9);
  local_50 = (void *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  uStack_c8 = param_4[1];
  local_d0 = *param_4;
  uStack_b8 = param_4[3];
  uStack_c0 = param_4[2];
                    /* try { // try from 00840de8 to 00840df7 has its CatchHandler @ 00840f10 */
  FUN_0083e160(local_b0,param_3,&local_d0);
                    /* try { // try from 00840df8 to 00840e03 has its CatchHandler @ 00840ed4 */
  puVar5 = (ulong *)FUN_008182c0(&local_60,local_b0);
  local_30 = (void *)puVar5[2];
  uStack_38 = puVar5[1];
  local_40 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_b0[0] & 1) != 0) goto LAB_00840e74;
  while( true ) {
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_98[0] & 1) != 0) {
      free(local_88);
    }
    cVar3 = param_1[2] != 0;
    if (param_1[3] != 0) {
      cVar3 = cVar3 + '\x01';
    }
    if (cVar3 == '\0') break;
    if (cVar3 != '\x01') goto LAB_00840eb4;
                    /* try { // try from 00840e68 to 00840ebf has its CatchHandler @ 00840ec0 */
    FUN_0083e29c(&local_40,param_1[2],param_2);
LAB_00840e74:
    free(local_a0);
  }
  FUN_0083e240(&local_40,param_2);
LAB_00840eb4:
  uVar6 = FUN_0083e304(&local_40);
                    /* catch() { ... } // from try @ 00840e68 with catch @ 00840ec0 */
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  pcVar7 = (char *)FUN_0085cbfc(uVar6);
  pcStack_128 = FUN_00840f6c;
  if (*pcVar7 != '\0') {
    return (undefined8 *)0x0;
  }
  pcStack_138 = "__cxa_guard_acquire";
  puStack_130 = auStack_28 + 8;
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00885470);
  if (iVar4 == 0) {
    bVar1 = pcVar7[1];
    if (((bVar1 >> 1 & 1) != 0) &&
       (iVar4 = *(int *)(pcVar7 + 4), param_1 = (undefined8 *)syscall(0xb2), iVar4 == (int)param_1))
    goto LAB_00841088;
    uVar11 = SUB84(param_1,0);
    while (bVar2 = pcVar7[1], (bVar2 >> 1 & 1) != 0) {
      pcVar7[1] = bVar2 | 4;
      pthread_cond_wait((pthread_cond_t *)&DAT_00885498,(pthread_mutex_t *)&DAT_00885470);
    }
    if (bVar2 != 1) {
      if ((bVar1 >> 1 & 1) == 0) {
        lVar8 = syscall(0xb2);
        uVar11 = (undefined4)lVar8;
      }
      *(undefined4 *)(pcVar7 + 4) = uVar11;
      pcVar7[1] = '\x02';
    }
    iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
    if (iVar4 == 0) {
      return (undefined8 *)(ulong)(bVar2 != 1);
    }
  }
  else {
    FUN_0084178c("%s failed to acquire mutex","__cxa_guard_acquire");
  }
  FUN_0084178c("%s failed to release mutex","__cxa_guard_acquire");
LAB_00841088:
  uVar6 = FUN_0084178c(
                      "__cxa_guard_acquire detected recursive initialization: do you have a function-local static variable whose initialization depends on that function?"
                      );
  FUN_008411f4(&pcStack_138);
  puVar9 = (undefined1 *)FUN_0085cbfc(uVar6);
  *puVar9 = 1;
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00885470);
  if (iVar4 == 0) {
    bVar1 = puVar9[1];
    puVar9[1] = 1;
    iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
    if (iVar4 == 0) {
      if (((bVar1 >> 2 & 1) == 0) ||
         (iVar4 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00885498), iVar4 == 0)) {
        return (undefined8 *)0x0;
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
  lVar8 = FUN_002446c0();
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00885470);
  if (iVar4 == 0) {
    bVar1 = *(byte *)(lVar8 + 1);
    *(undefined4 *)(lVar8 + 4) = 0;
    *(undefined1 *)(lVar8 + 1) = 0;
    iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
    if (iVar4 == 0) {
      if (((bVar1 >> 2 & 1) == 0) ||
         (iVar4 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00885498), iVar4 == 0)) {
        return (undefined8 *)0x0;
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
  puVar10 = (undefined8 *)FUN_002446c0();
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885470);
  if (iVar4 == 0) {
    return (undefined8 *)0x0;
  }
  FUN_0084178c("%s failed to release mutex",*puVar10);
  FUN_002446c0();
  return DAT_008808f0;
}

