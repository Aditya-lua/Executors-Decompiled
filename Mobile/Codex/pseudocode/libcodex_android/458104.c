// function: FUN_00458104
// address: 0x458104
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00458104(long param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  void *pvVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  byte bVar8;
  int *piVar9;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  byte local_a0;
  undefined1 auStack_9f [15];
  undefined1 *local_90;
  byte local_80;
  undefined1 auStack_7f [15];
  undefined1 *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_b8 = 0;
  uStack_b0 = 0;
  FUN_0043c2fc(&local_a0,&local_b8,param_2);
  FUN_0043c368(&local_80,&local_a0);
  local_c8 = 0;
  uStack_c0 = 0;
                    /* try { // try from 00458164 to 0045817b has its CatchHandler @ 00458364 */
  FUN_0043c2fc(&local_a0,&local_c8,*param_3);
  FUN_0043c368(&local_b8,&local_a0);
  puVar3 = local_70;
  bVar8 = local_80;
  pvVar2 = local_a8;
  uVar7 = local_b8;
  iVar5 = param_3[1];
  piVar9 = (int *)(param_1 + 0x94);
  if (*piVar9 == iVar5) {
    iVar5 = param_3[2];
                    /* try { // try from 004581a8 to 004581b3 has its CatchHandler @ 00458344 */
    FUN_0043c368(&local_a0,param_1 + 0x90);
    if ((uVar7 & 1) == 0) {
      pvVar2 = (void *)((long)&local_b8 + 1);
    }
    if ((bVar8 & 1) == 0) {
      puVar3 = auStack_7f;
    }
    puVar4 = local_90;
    if ((local_a0 & 1) == 0) {
      puVar4 = auStack_9f;
    }
    puVar1 = &DAT_0014dbe6;
    if (param_4 != (undefined1 *)0x0) {
      puVar1 = param_4;
    }
                    /* try { // try from 004581ec to 00458203 has its CatchHandler @ 004582ec */
    FUN_0044c204(param_1,piVar9,"Expected %s (to close %s at column %d), got %s%s",puVar3,pvVar2,
                 iVar5 + 1,puVar4,puVar1);
  }
  else {
                    /* try { // try from 00458208 to 00458213 has its CatchHandler @ 00458334 */
    FUN_0043c368(&local_a0,param_1 + 0x90);
    if ((uVar7 & 1) == 0) {
      pvVar2 = (void *)((long)&local_b8 + 1);
    }
    if ((bVar8 & 1) == 0) {
      puVar3 = auStack_7f;
    }
    puVar4 = local_90;
    if ((local_a0 & 1) == 0) {
      puVar4 = auStack_9f;
    }
    puVar1 = &DAT_0014dbe6;
    if (param_4 != (undefined1 *)0x0) {
      puVar1 = param_4;
    }
                    /* try { // try from 0045824c to 00458263 has its CatchHandler @ 004582e8 */
    FUN_0044c204(param_1,piVar9,"Expected %s (to close %s at line %d), got %s%s",puVar3,pvVar2,
                 iVar5 + 1,puVar4,puVar1);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_80 & 1) == 0) {
    if (*(long *)(lVar6 + 0x28) == local_68) {
      return;
    }
  }
  else {
    free(local_70);
    if (*(long *)(lVar6 + 0x28) == local_68) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

