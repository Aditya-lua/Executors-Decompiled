// function: FUN_00425fbc
// address: 0x425fbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00425fbc(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_58;
  undefined4 local_50;
  uint uStack_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  local_50 = *(undefined4 *)(param_2 + 3);
  uVar1 = *(uint *)((long)param_2 + 0x1c);
  local_58 = param_2[2];
  uVar5 = uVar1 & 0xf;
  uStack_4c = uVar5;
  puVar2 = (undefined8 *)FUN_00425d64(param_1,&local_58);
  if (puVar2 == param_2) {
    if (0xf < uVar1) {
      *(uint *)((long)param_3 + 0x1c) =
           (uint)((long)param_2 + ((ulong)(uint)((int)uVar1 >> 4) * 0x20 - (long)param_3) >> 1) &
           0xfffffff0 | *(uint *)((long)param_3 + 0x1c) & 0xf;
      uVar5 = *(uint *)((long)param_2 + 0x1c) & 0xf;
    }
    *(uint *)((long)param_2 + 0x1c) =
         uVar5 | (uint)((ulong)((long)param_3 - (long)param_2) >> 1) & 0xfffffff0;
    lVar4 = *(long *)(lVar4 + 0x28);
    param_2 = param_3;
  }
  else {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + ((long)((ulong)*(uint *)((long)puVar3 + 0x1c) << 0x20) >> 0x24) * 4;
    } while (puVar3 + ((long)((ulong)*(uint *)((long)puVar3 + 0x1c) << 0x20) >> 0x24) * 4 != param_2
            );
    *(uint *)((long)puVar3 + 0x1c) =
         (uint)((ulong)((long)param_3 - (long)puVar3) >> 1) & 0xfffffff0 |
         *(uint *)((long)puVar3 + 0x1c) & 0xf;
    uVar8 = *param_2;
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    param_3[1] = param_2[1];
    *param_3 = uVar8;
    param_3[3] = uVar7;
    param_3[2] = uVar6;
    if (0xf < *(uint *)((long)param_2 + 0x1c)) {
      *(uint *)((long)param_3 + 0x1c) =
           *(int *)((long)param_3 + 0x1c) +
           ((uint)((ulong)((long)param_2 - (long)param_3) >> 1) & 0xfffffff0);
      *(uint *)((long)param_2 + 0x1c) = *(uint *)((long)param_2 + 0x1c) & 0xf;
    }
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    lVar4 = *(long *)(lVar4 + 0x28);
  }
  if (lVar4 != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}

