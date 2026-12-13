// function: FUN_0085cbfc
// address: 0x85cbfc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0085cbfc(long param_1)

{
  undefined1 auStack_4a0 [624];
  undefined1 auStack_230 [528];
  
  FUN_008608e8(auStack_230);
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_0085cac8(auStack_230,auStack_4a0,param_1);
  }
  else {
    FUN_0085cc80(auStack_230,auStack_4a0,param_1,*(long *)(param_1 + 0x10),
                 *(undefined8 *)(param_1 + 0x18));
  }
  fprintf((FILE *)0x886610,"libunwind: %s - %s\n","_Unwind_Resume","_Unwind_Resume() can\'t return")
  ;
  fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
  abort();
}

