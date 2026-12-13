// function: FUN_003db968
// address: 0x3db968
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003db968(long *param_1,byte *param_2,byte *param_3,ulong param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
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
  local_70 = 0;
  local_78 = param_1;
  if (param_4 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_4) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 003dba8c to 003dba93 has its CatchHandler @ 003dba94 */
        uVar3 = FUN_002ede20(param_1);
                    /* catch() { ... } // from try @ 003db9c0 with catch @ 003dba94
                       catch() { ... } // from try @ 003dba8c with catch @ 003dba94 */
        FUN_003db864(&local_78);
        if (*(long *)(lVar1 + 0x28) == local_48) {
          FUN_0085cbfc(uVar3);
        }
      }
      goto LAB_003dbacc;
    }
                    /* try { // try from 003db9c0 to 003db9c3 has its CatchHandler @ 003dba94 */
    local_88 = (undefined8 *)FUN_00860984(param_4 * 0x18);
    *param_1 = (long)local_88;
    param_1[1] = (long)local_88;
    local_50 = 0;
    local_68 = param_1 + 2;
    *local_68 = (long)(local_88 + param_4 * 3);
    ppuStack_60 = &local_88;
    local_58 = &local_80;
    if (param_2 == param_3) {
      local_80 = local_88;
    }
    else {
      local_80 = local_88;
      do {
        while ((*param_2 & 1) == 0) {
          pbVar4 = param_2 + 0x18;
          uVar5 = *(undefined8 *)(param_2 + 8);
          uVar3 = *(undefined8 *)param_2;
          local_80[2] = *(undefined8 *)(param_2 + 0x10);
          puVar2 = local_80 + 3;
          local_80[1] = uVar5;
          *local_80 = uVar3;
          param_2 = pbVar4;
          local_80 = puVar2;
          if (pbVar4 == param_3) goto LAB_003dba50;
        }
                    /* try { // try from 003dba2c to 003dba2f has its CatchHandler @ 003dba9c */
        FUN_0024a7cc(local_80,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
        param_2 = param_2 + 0x18;
        local_80 = local_80 + 3;
      } while (param_2 != param_3);
    }
LAB_003dba50:
    param_1[1] = (long)local_80;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_003dbacc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

