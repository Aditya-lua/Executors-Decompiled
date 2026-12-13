// function: FUN_0081fcac
// address: 0x81fcac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081fcac(long *param_1)

{
  FILE *__stream;
  
  __stream = (FILE *)param_1[0xf];
  *param_1 = (long)&PTR_FUN_00871130;
  if (__stream != (FILE *)0x0) {
                    /* try { // try from 0081fcdc to 0081fce3 has its CatchHandler @ 0081fd60 */
    FUN_00820600(param_1);
    fclose(__stream);
    param_1[0xf] = 0;
                    /* try { // try from 0081fcf8 to 0081fd07 has its CatchHandler @ 0081fd58 */
    (**(code **)(*param_1 + 0x18))(param_1,0,0);
  }
  if (((char)param_1[0x14] != '\0') && ((void *)param_1[8] != (void *)0x0)) {
    free((void *)param_1[8]);
  }
  if ((*(char *)((long)param_1 + 0xa1) != '\0') && ((void *)param_1[0xd] != (void *)0x0)) {
    free((void *)param_1[0xd]);
  }
  *param_1 = (long)&PTR_FUN_00871030;
  FUN_00837554(param_1 + 1);
  return;
}

