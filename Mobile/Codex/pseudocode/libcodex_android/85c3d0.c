// function: FUN_0085c3d0
// address: 0x85c3d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0085c3d0(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_00885704,FUN_0085c40c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_00885700 = 1;
  return;
}

