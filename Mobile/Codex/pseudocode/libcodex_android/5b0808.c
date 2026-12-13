// function: FUN_005b0808
// address: 0x5b0808
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b0808(ulong *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined1 *param_5,char *param_6,undefined4 param_7)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  ulong local_68;
  ulong uStack_60;
  void *local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  undefined4 local_47;
  undefined1 local_43;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_70 = 0x100;
  uStack_60 = 0;
  local_68 = 0;
  uStack_50 = 0;
  local_58 = (void *)0x0;
  local_48 = 1;
  local_40 = 0;
  local_47 = 0;
  local_43 = 0;
  local_88 = param_3;
  uStack_84 = param_7;
  local_80 = param_4;
  local_78 = param_6;
  if ((param_6 == (char *)0x0) || (*param_6 != '\x01')) {
                    /* try { // try from 005b0874 to 005b087f has its CatchHandler @ 005b08fc */
    FUN_005b0934(&local_88,param_2);
    if ((local_78 == (char *)0x0) || (*local_78 != '\x01')) {
      *param_5 = (undefined1)local_47;
      param_1[1] = uStack_60;
      *param_1 = local_68;
      param_1[2] = (ulong)local_58;
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_005b0930;
    }
  }
  uVar2 = FUN_0085b1e0(1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 005b08ec to 005b08fb has its CatchHandler @ 005b08fc */
    uVar2 = FUN_0085b3c8(uVar2,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 005b0874 with catch @ 005b08fc
                       catch() { ... } // from try @ 005b08ec with catch @ 005b08fc */
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
    if (*(long *)(lVar1 + 0x28) == local_38) {
      FUN_0085cbfc(uVar2);
    }
  }
LAB_005b0930:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

