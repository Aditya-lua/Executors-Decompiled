// function: FUN_00516578
// address: 0x516578
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00516578(long *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined8 *)*param_1;
  if (puVar6 != (undefined8 *)param_1[1]) {
    do {
      lVar4 = (*(code *)**(undefined8 **)*puVar6)((undefined8 *)*puVar6,param_2);
      if (lVar4 != 0) goto LAB_00516658;
      puVar6 = puVar6 + 1;
    } while (puVar6 != (undefined8 *)param_1[1]);
  }
  iVar2 = FUN_00516e3c();
  iVar3 = FUN_00516e3c();
  uVar5 = (ulong)((param_2 + iVar2) - 1U & -iVar3);
  FUN_00516e3c();
  lVar4 = FUN_00516e50(uVar5,0);
  FUN_00516e88(lVar4,uVar5,4);
  local_40 = (undefined8 *)FUN_00860984(0x48);
  local_40[4] = lVar4;
  local_40[5] = lVar4;
  local_40[2] = lVar4 + uVar5;
  local_40[3] = uVar5;
  *local_40 = &PTR_FUN_0086f038;
  local_40[1] = lVar4;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[6] = 0;
  FUN_00516104(param_1,&local_40);
  (**(code **)*local_40)(local_40,param_2);
LAB_00516658:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

