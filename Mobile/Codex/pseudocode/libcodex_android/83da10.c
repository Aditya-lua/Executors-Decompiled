// function: FUN_0083da10
// address: 0x83da10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0083da10(long *param_1,undefined4 *param_2)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  int local_50 [2];
  undefined8 local_48;
  char *local_40;
  undefined4 *puStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = 0;
  uStack_28 = 0;
  local_40 = "directory_iterator::operator++()";
  puStack_38 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    local_48 = FUN_0081d804();
  }
  else {
    *param_2 = 0;
    local_48 = FUN_0081d804();
    *(undefined8 *)(param_2 + 2) = local_48;
  }
  local_50[0] = 0;
  uVar2 = FUN_0083db40(*param_1,local_50);
  if ((uVar2 & 1) == 0) {
    lVar3 = *param_1;
    local_60 = *(void **)(lVar3 + 0x18);
    uStack_68 = *(undefined8 *)(lVar3 + 0x10);
    local_70 = *(ulong *)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = 0;
    *(undefined8 *)(lVar3 + 0x10) = 0;
    *(undefined8 *)(lVar3 + 0x18) = 0;
    plVar4 = (long *)param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_0081a3bc(plVar4);
    }
    if (local_50[0] != 0) {
      pvVar1 = local_60;
      if ((local_70 & 1) == 0) {
        pvVar1 = (void *)((long)&local_70 + 1);
      }
                    /* try { // try from 0083dac4 to 0083dad7 has its CatchHandler @ 0083db24 */
      FUN_0083dd60(&local_40,local_50,"at root \"%s\"",pvVar1);
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  return param_1;
}

