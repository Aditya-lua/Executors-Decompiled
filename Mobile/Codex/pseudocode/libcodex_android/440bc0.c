// function: FUN_00440bc0
// address: 0x440bc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00440bc0(long *param_1,long param_2,ulong param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  byte *pbVar4;
  undefined8 uVar5;
  undefined8 *local_88;
  undefined8 *local_80;
  long *local_78;
  undefined1 local_70;
  long *local_68;
  undefined8 **ppuStack_60;
  undefined8 **local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  local_70 = 0;
  local_78 = param_1;
  if (param_3 != 0) {
    if (0x666666666666666 < param_3) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00440cec to 00440cf3 has its CatchHandler @ 00440cf4 */
        uVar2 = FUN_0045b88c(param_1);
                    /* catch() { ... } // from try @ 00440c20 with catch @ 00440cf4
                       catch() { ... } // from try @ 00440cec with catch @ 00440cf4 */
        FUN_0045b7f4(&local_78);
        if (*(long *)(lVar1 + 0x28) == local_48) {
          FUN_0085cbfc(uVar2);
        }
      }
      goto LAB_00440d2c;
    }
    lVar3 = param_3 * 0x28;
                    /* try { // try from 00440c20 to 00440c27 has its CatchHandler @ 00440cf4 */
    local_88 = (undefined8 *)FUN_00860984(lVar3);
    param_1[2] = (long)(local_88 + param_3 * 5);
    ppuStack_60 = &local_88;
    local_58 = &local_80;
    *param_1 = (long)local_88;
    param_1[1] = (long)local_88;
    local_50 = 0;
    pbVar4 = (byte *)(param_2 + 0x10);
    local_80 = local_88;
    local_68 = param_1 + 2;
    do {
      while( true ) {
        uVar2 = *(undefined8 *)(pbVar4 + -0x10);
        local_80[1] = *(undefined8 *)(pbVar4 + -8);
        *local_80 = uVar2;
        if ((*pbVar4 & 1) == 0) break;
                    /* try { // try from 00440c90 to 00440c97 has its CatchHandler @ 00440cfc */
        FUN_0024a7cc(local_80 + 2,*(undefined8 *)(pbVar4 + 0x10),*(undefined8 *)(pbVar4 + 8));
        local_80 = local_80 + 5;
        lVar3 = lVar3 + -0x28;
        pbVar4 = pbVar4 + 0x28;
        if (lVar3 == 0) goto LAB_00440cb0;
      }
      uVar5 = *(undefined8 *)(pbVar4 + 8);
      uVar2 = *(undefined8 *)pbVar4;
      local_80[4] = *(undefined8 *)(pbVar4 + 0x10);
      local_80[3] = uVar5;
      local_80[2] = uVar2;
      local_80 = local_80 + 5;
      lVar3 = lVar3 + -0x28;
      pbVar4 = pbVar4 + 0x28;
    } while (lVar3 != 0);
LAB_00440cb0:
    param_1[1] = (long)local_80;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00440d2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

