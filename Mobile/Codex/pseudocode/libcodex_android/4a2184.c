// function: FUN_004a2184
// address: 0x4a2184
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_004a2184(char *param_1,char *param_2)

{
  if (param_2 == (char *)0x0) {
    param_2 = (char *)0xffffffffffffffff;
  }
  if (param_2 <= param_1) {
    return param_1;
  }
  do {
    if (*param_1 == '#') {
      if (param_1[1] == '#') {
        return param_1;
      }
    }
    else if (*param_1 == '\0') {
      return param_1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != param_2);
  return param_2;
}

