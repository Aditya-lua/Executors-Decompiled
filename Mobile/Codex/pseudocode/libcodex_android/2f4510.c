// function: FUN_002f4510
// address: 0x2f4510
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_002f4510(undefined8 param_1,undefined1 *param_2,undefined1 *param_3,undefined8 param_4,
            char *param_5,uint param_6)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  size_t sVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_e8 [32];
  void *local_c8;
  void *local_c0;
  undefined1 *local_98;
  undefined1 *puStack_90;
  undefined1 *local_80;
  undefined1 *puStack_78;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_002f4750(auStack_e8);
  if (local_c0 == local_c8) {
    if ((param_6 >> 9 & 1) == 0) {
      for (; param_2 != param_3; param_2 = param_2 + 1) {
                    /* try { // try from 002f45c4 to 002f45cb has its CatchHandler @ 002f46fc */
        FUN_0081c344(param_1,*param_2);
      }
    }
    goto LAB_002f4650;
  }
  sVar4 = strlen(param_5);
  if ((param_6 >> 9 & 1) == 0) {
    puVar2 = local_98;
    puVar3 = puStack_90;
    if ((param_6 >> 10 & 1) == 0) {
      do {
        for (; puVar5 = puStack_90, puVar2 != puStack_90; puVar2 = puVar2 + 1) {
          puStack_90 = puVar3;
                    /* try { // try from 002f45e4 to 002f45eb has its CatchHandler @ 002f4714 */
          FUN_0081c344(param_1,*puVar2);
          puVar3 = puStack_90;
          puStack_90 = puVar5;
        }
                    /* try { // try from 002f45f4 to 002f460b has its CatchHandler @ 002f4700 */
        puStack_90 = puVar3;
        param_1 = FUN_002f48b0(&local_c8,param_1,param_5,param_5 + sVar4,param_6);
        puVar6 = puStack_78;
        puVar5 = local_80;
                    /* try { // try from 002f4614 to 002f461b has its CatchHandler @ 002f4704 */
        FUN_002f4c80(auStack_e8);
        puVar2 = local_98;
        puVar3 = puStack_90;
      } while (local_c0 != local_c8);
      goto LAB_002f4628;
    }
    for (; puVar2 != puStack_90; puVar2 = puVar2 + 1) {
                    /* try { // try from 002f46a4 to 002f46ab has its CatchHandler @ 002f46f8 */
      FUN_0081c344(param_1,*puVar2);
    }
                    /* try { // try from 002f46b4 to 002f46cb has its CatchHandler @ 002f46f0 */
    param_1 = FUN_002f48b0(&local_c8,param_1,param_5,param_5 + sVar4,param_6);
    puVar5 = local_80;
    puVar6 = puStack_78;
    if ((param_6 >> 9 & 1) != 0) goto LAB_002f4650;
  }
  else {
    if ((param_6 >> 10 & 1) != 0) {
                    /* try { // try from 002f4630 to 002f4647 has its CatchHandler @ 002f46f4 */
      param_1 = FUN_002f48b0(&local_c8,param_1,param_5,param_5 + sVar4,param_6);
      goto LAB_002f4650;
    }
    do {
                    /* try { // try from 002f457c to 002f4593 has its CatchHandler @ 002f4708 */
      param_1 = FUN_002f48b0(&local_c8,param_1,param_5,param_5 + sVar4,param_6);
      puVar6 = puStack_78;
      puVar5 = local_80;
                    /* try { // try from 002f459c to 002f45a3 has its CatchHandler @ 002f470c */
      FUN_002f4c80(auStack_e8);
    } while (local_c0 != local_c8);
LAB_002f4628:
    if ((param_6 >> 9 & 1) != 0) goto LAB_002f4650;
  }
  for (; puVar5 != puVar6; puVar5 = puVar5 + 1) {
                    /* try { // try from 002f46e4 to 002f46eb has its CatchHandler @ 002f4710 */
    FUN_0081c344(param_1,*puVar5);
  }
LAB_002f4650:
  if (local_c8 != (void *)0x0) {
    free(local_c8);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

