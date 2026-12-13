// function: FUN_0081e3c4
// address: 0x81e3c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_0081e3c4(int *param_1)

{
  int *piVar1;
  ssize_t sVar2;
  undefined4 *__buf;
  size_t __nbytes;
  undefined4 local_14;
  
  __buf = &local_14;
  __nbytes = 4;
  while( true ) {
    while (sVar2 = read(*param_1,__buf,__nbytes), sVar2 != -1) {
      if (sVar2 == 0) goto LAB_0081e448;
      __nbytes = __nbytes - sVar2;
      __buf = (undefined4 *)((long)__buf + sVar2);
      if (__nbytes == 0) {
        return local_14;
      }
    }
    piVar1 = (int *)__errno();
    if (*piVar1 != 4) break;
    if (__nbytes == 0) {
      return local_14;
    }
  }
  FUN_0081dbb8(*piVar1,"random_device got an unexpected error");
LAB_0081e448:
  FUN_0081dbb8(0x3d,"random_device got EOF");
  return 0x1565ca;
}

