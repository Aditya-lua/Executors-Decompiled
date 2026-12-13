// function: FUN_0085c8b0
// address: 0x85c8b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 FUN_0085c8b0(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00885740 != '\0') {
    LOAcquire();
    uVar1 = *param_2;
    *param_2 = param_1;
    LORelease();
    return uVar1;
  }
  do {
    uVar1 = *param_2;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
    if (bVar3) {
      *param_2 = param_1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return uVar1;
}

