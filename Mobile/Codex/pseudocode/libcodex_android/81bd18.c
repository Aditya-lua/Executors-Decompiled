// function: FUN_0081bd18
// address: 0x81bd18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081bd18(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  
  *param_1 = &PTR_FUN_008731b8;
  sVar1 = strlen(param_2);
                    /* try { // try from 0081bd50 to 0081bd57 has its CatchHandler @ 0081bd8c */
  psVar2 = (size_t *)FUN_00860984(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,param_2,sVar1 + 1);
  param_1[1] = psVar2 + 3;
  return;
}

