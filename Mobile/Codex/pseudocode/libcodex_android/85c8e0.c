// function: FUN_0085c8e0
// address: 0x85c8e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0085c8e0(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00885740 != '\0') {
    iVar3 = *param_2;
    *param_2 = iVar3 + param_1;
    return iVar3;
  }
  do {
    iVar3 = *param_2;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
    if (bVar2) {
      *param_2 = iVar3 + param_1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return iVar3;
}

