// function: FUN_0040bbe0
// address: 0x40bbe0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040bbe0(byte *param_1)

{
  byte *pbVar1;
  void *__s;
  long lVar2;
  int local_24;
  
  local_24 = FUN_001ea168(1);
  __s = (void *)FUN_00860984(0x2c88);
  *(void **)(param_1 + 0x10) = __s;
  param_1[8] = 0x86;
  param_1[9] = 0x2c;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0] = 0x89;
  param_1[1] = 0x2c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  memset(__s,0,0x2c87);
  lVar2 = 0;
  do {
    local_24 = local_24 * 0x19660d + 0x3c6ef35f;
    pbVar1 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      pbVar1 = *(byte **)(param_1 + 0x10);
    }
    pbVar1[lVar2] = (&DAT_00169c74)[lVar2] ^ (byte)((uint)local_24 >> 0x18);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x2c86);
  return;
}

