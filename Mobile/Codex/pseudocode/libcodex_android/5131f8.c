// function: _INIT_11
// address: 0x5131f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void _INIT_11(void)

{
  undefined **ppuVar1;
  long lVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  lVar2 = 0x62;
  local_40 = 0xbbe22926;
  local_3c = 0x4bee3988;
  local_38 = 0x1238e50e;
  local_34 = 0x93ad20e9;
  local_30 = 0xc25665ba;
  local_2c = 0x7b03ee4a;
  local_28 = 0x754a8186;
  local_24 = 0xf4dac623;
  ppuVar1 = &PTR_DAT_0086e350;
  do {
    FUN_00512b58(ppuVar1[-2],*(undefined4 *)(ppuVar1 + -1),&local_40,*ppuVar1);
    lVar2 = lVar2 + -1;
    ppuVar1 = ppuVar1 + 4;
  } while (lVar2 != 0);
  return;
}

