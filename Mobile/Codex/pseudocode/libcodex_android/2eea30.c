// function: FUN_002eea30
// address: 0x2eea30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_002eea30(long param_1,void *param_2,void *param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 local_70;
  ulong local_68;
  undefined1 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  uVar4 = (long)param_3 - (long)param_2;
  local_58 = *(long *)(lVar2 + 0x28);
  if (uVar4 < 0xfffffffffffffff8) {
    if (uVar4 < 0x17) {
      puVar5 = (undefined1 *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)uVar4 << 1));
    }
    else {
      uVar1 = 0x19;
      if ((uVar4 | 7) != 0x17) {
        uVar1 = (uVar4 | 7) + 1;
      }
      puVar5 = (undefined1 *)FUN_00860984(uVar1);
      local_70 = uVar1 | 1;
      local_68 = uVar4;
      local_60 = puVar5;
    }
    if (param_2 != param_3) {
      memcpy(puVar5,param_2,uVar4);
      puVar5 = puVar5 + uVar4;
    }
    *puVar5 = 0;
    if ((local_70 & 1) == 0) {
      uVar4 = local_70 >> 1 & 0x7f;
      puVar5 = (undefined1 *)((long)&local_70 + 1);
    }
    else {
      uVar4 = local_68;
      puVar5 = local_60;
    }
                    /* try { // try from 002eeb08 to 002eeb2b has its CatchHandler @ 002eeb94 */
    (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8),puVar5,puVar5 + uVar4);
    puVar5 = (undefined1 *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      puVar5 = local_60;
    }
    uVar4 = FUN_0083d660(puVar5,param_4 & 1);
    if ((local_70 & 1) != 0) {
      uVar4 = uVar4 & 0xffffffff;
      free(local_60);
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return uVar4;
    }
  }
  else if (*(long *)(lVar2 + 0x28) == local_58) {
    uVar3 = FUN_001f3b50(&local_70);
                    /* catch() { ... } // from try @ 002eeb08 with catch @ 002eeb94 */
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
      FUN_0085cbfc(uVar3);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

