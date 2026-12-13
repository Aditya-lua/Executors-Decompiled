// function: FUN_007f5068
// address: 0x7f5068
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_007f5068(long param_1,undefined8 param_2,char *param_3,byte param_4,long param_5,
                 undefined8 param_6)

{
  long lVar1;
  void *__ptr;
  uint uVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long lVar6;
  char *local_b0;
  undefined4 local_a8;
  void *local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  byte local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    if ((param_3 != (char *)0x0) && (*param_3 == '\x01')) {
      uVar3 = FUN_0085b1e0(1);
      if (*(long *)(lVar1 + 0x28) == local_68) {
        uVar3 = FUN_0085b3c8(uVar3,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 007f513c with catch @ 007f51f8 */
                    /* catch() { ... } // from try @ 007f50f4 with catch @ 007f5200 */
        FUN_007f5010(&local_a0);
        if (*(long *)(lVar1 + 0x28) == local_68) {
          FUN_0085cbfc(uVar3);
        }
      }
      goto LAB_007f5224;
    }
    local_80 = 0x3f800000;
    local_78 = 0;
    uStack_98 = 0;
    local_a0 = (void *)0x0;
    uStack_88 = 0;
    local_90 = (void *)0x0;
    if (*(long *)(param_1 + 0x28) == 0) {
LAB_007f5124:
                    /* try { // try from 007f5124 to 007f512f has its CatchHandler @ 007f51fc */
      FUN_007f3eb0(&local_a0,param_5);
      local_a8 = 0x100;
                    /* try { // try from 007f513c to 007f515b has its CatchHandler @ 007f51f8 */
      local_b0 = param_3;
      uVar2 = FUN_007f5228(param_1,&local_a0,param_2,&local_b0,param_6,param_4 & 1,0);
      __ptr = local_a0;
      puVar5 = local_90;
    }
    else {
      lVar6 = *(long *)(param_1 + 0x28) << 3;
      puVar5 = *(undefined8 **)(param_1 + 0x20);
      do {
                    /* try { // try from 007f50f4 to 007f5103 has its CatchHandler @ 007f5200 */
        FUN_007f8838(*puVar5,&local_a0,param_4 & 1 | param_5 == 0,1);
        lVar6 = lVar6 + -8;
        puVar5 = puVar5 + 1;
      } while (lVar6 != 0);
      if ((local_78 & 1) == 0) goto LAB_007f5124;
      uVar2 = 0;
      __ptr = local_a0;
      puVar5 = local_90;
    }
    while (puVar5 != (void *)0x0) {
      pvVar4 = (void *)*puVar5;
      local_a0 = __ptr;
      free(puVar5);
      __ptr = local_a0;
      puVar5 = pvVar4;
    }
    local_a0 = (void *)0x0;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2 & 1;
  }
LAB_007f5224:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

