// function: FUN_00516680
// address: 0x516680
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00516680(ulong param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined ***local_70;
  undefined **local_68 [4];
  undefined8 *local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_005158e4(local_68,param_1);
  local_48 = (undefined8 *)FUN_00860984(0x20);
  uVar1 = param_1 - param_2;
  uVar5 = -uVar1;
  if (-1 < (long)uVar1) {
    uVar5 = uVar1;
  }
  *local_48 = &PTR_FUN_0086efe8;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_68[0] = &PTR_LAB_0086efa8;
  if (uVar5 >> 0x20 == 0) {
    uVar5 = (param_2 & 0xfffffffffffff000) - (param_1 & 0xfffffffffffff000);
    FUN_00513fcc(local_48,(uint)(uVar5 >> 9) & 0xffffe0 | (int)(uVar5 >> 0xc) << 0x1d | 0x90000011);
    FUN_00513fcc(local_48,((uint)param_2 & 0xfff) << 10 | 0x91000231);
    FUN_00513fcc(local_48,0xd61f0220);
  }
  else {
    local_70 = local_68;
    FUN_00515ee8(&local_70,param_2);
  }
  FUN_00515920(local_68);
  puVar3 = (undefined8 *)FUN_00515918(local_68);
  uVar4 = (**(code **)*puVar3)();
  puVar3 = local_48;
  local_68[0] = &PTR_LAB_0086efc8;
  if (local_48 != (undefined8 *)0x0) {
    *local_48 = &PTR_FUN_0086ef90;
    free((void *)local_48[1]);
    free(puVar3);
  }
  local_48 = (undefined8 *)0x0;
  FUN_005158fc(local_68);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

