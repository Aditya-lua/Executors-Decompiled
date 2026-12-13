// function: FUN_0045e1b8
// address: 0x45e1b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045e1b8(long *param_1,byte *param_2,ulong param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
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
    if (0xaaaaaaaaaaaaaaa < param_3) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 0045e2cc to 0045e2d3 has its CatchHandler @ 0045e2d4 */
        uVar3 = FUN_002ede20(param_1);
                    /* catch() { ... } // from try @ 0045e218 with catch @ 0045e2d4
                       catch() { ... } // from try @ 0045e2cc with catch @ 0045e2d4 */
        FUN_003db864(&local_78);
        if (*(long *)(lVar1 + 0x28) == local_48) {
          FUN_0085cbfc(uVar3);
        }
      }
      goto LAB_0045e30c;
    }
    lVar4 = param_3 * 0x18;
                    /* try { // try from 0045e218 to 0045e21f has its CatchHandler @ 0045e2d4 */
    local_88 = (undefined8 *)FUN_00860984(lVar4);
    *param_1 = (long)local_88;
    param_1[1] = (long)local_88;
    param_1[2] = (long)(local_88 + param_3 * 3);
    ppuStack_60 = &local_88;
    local_58 = &local_80;
    local_50 = 0;
    local_80 = local_88;
    local_68 = param_1 + 2;
    do {
      while ((*param_2 & 1) != 0) {
                    /* try { // try from 0045e274 to 0045e277 has its CatchHandler @ 0045e2dc */
        FUN_0024a7cc(local_80,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
        local_80 = local_80 + 3;
        lVar4 = lVar4 + -0x18;
        param_2 = param_2 + 0x18;
        if (lVar4 == 0) goto LAB_0045e290;
      }
      uVar5 = *(undefined8 *)(param_2 + 8);
      uVar3 = *(undefined8 *)param_2;
      local_80[2] = *(undefined8 *)(param_2 + 0x10);
      puVar2 = local_80 + 3;
      local_80[1] = uVar5;
      *local_80 = uVar3;
      lVar4 = lVar4 + -0x18;
      param_2 = param_2 + 0x18;
      local_80 = puVar2;
    } while (lVar4 != 0);
LAB_0045e290:
    param_1[1] = (long)local_80;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0045e30c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

