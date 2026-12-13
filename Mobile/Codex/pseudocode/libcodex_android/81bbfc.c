// function: FUN_0081bbfc
// address: 0x81bbfc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081bbfc(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  
  *param_1 = &PTR_FUN_00873190;
  sVar1 = strlen(param_2);
                    /* try { // try from 0081bc34 to 0081bc3b has its CatchHandler @ 0081bc70 */
  psVar2 = (size_t *)FUN_00860984(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,param_2,sVar1 + 1);
  param_1[1] = psVar2 + 3;
  return;
}

