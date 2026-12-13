// function: _INIT_19
// address: 0x85c494
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void _INIT_19(void)

{
  uint uVar1;
  int iVar2;
  char acStack_6c [92];
  
  uVar1 = getauxval(0x10);
  if ((uVar1 >> 8 & 1) == 0) {
    DAT_00885740 = 0;
    return;
  }
  iVar2 = __system_property_get("ro.arch",acStack_6c);
  if (iVar2 < 1) {
    DAT_00885740 = 1;
    return;
  }
  iVar2 = strncmp(acStack_6c,"exynos9810",10);
  DAT_00885740 = iVar2 != 0;
  return;
}

