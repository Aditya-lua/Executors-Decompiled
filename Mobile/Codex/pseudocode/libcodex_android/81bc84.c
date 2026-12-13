// function: FUN_0081bc84
// address: 0x81bc84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081bc84(undefined8 *param_1,byte *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  byte *__s;
  
  *param_1 = &PTR_FUN_008731b8;
  __s = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __s = param_2 + 1;
  }
  sVar1 = strlen((char *)__s);
                    /* try { // try from 0081bcc8 to 0081bccf has its CatchHandler @ 0081bd04 */
  psVar2 = (size_t *)FUN_00860984(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,__s,sVar1 + 1);
  param_1[1] = psVar2 + 3;
  return;
}

