// function: FUN_0081fae4
// address: 0x81fae4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0081fae4(long param_1,char *param_2,uint param_3)

{
  int iVar1;
  char *__modes;
  FILE *__stream;
  
  if (*(long *)(param_1 + 0x78) != 0) {
    return 0;
  }
  __modes = (char *)FUN_0081fdac(param_3);
  if (__modes == (char *)0x0) {
    return 0;
  }
  __stream = fopen(param_2,__modes);
  *(FILE **)(param_1 + 0x78) = __stream;
  if (__stream != (FILE *)0x0) {
    *(uint *)(param_1 + 0x98) = param_3;
    if ((param_3 >> 1 & 1) == 0) {
      return param_1;
    }
    iVar1 = fseek(__stream,0,2);
    if (iVar1 == 0) {
      return param_1;
    }
    fclose(*(FILE **)(param_1 + 0x78));
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
  return 0;
}

