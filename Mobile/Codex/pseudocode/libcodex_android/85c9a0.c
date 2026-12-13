// function: FUN_0085c9a0
// address: 0x85c9a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0085c9a0(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00885740 != '\0') {
    LOAcquire();
    lVar3 = *param_2;
    *param_2 = lVar3 + param_1;
    LORelease();
    return lVar3;
  }
  do {
    lVar3 = *param_2;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
    if (bVar2) {
      *param_2 = lVar3 + param_1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return lVar3;
}

