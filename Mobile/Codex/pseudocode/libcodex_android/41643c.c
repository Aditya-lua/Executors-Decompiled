// function: FUN_0041643c
// address: 0x41643c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041643c(long param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long extraout_x8;
  char *__s1;
  
  if ((((*(ulong *)(param_1 + 0x70) < *(ulong *)(param_1 + 0x38)) &&
       (lVar3 = **(long **)(*(ulong *)(param_1 + 0x38) + 8), lVar3 != 0)) &&
      (*(char *)(lVar3 + 3) != '\0')) && (lVar3 = *(long *)(lVar3 + 0x28), lVar3 != 0))
  goto LAB_0041651c;
  __s1 = (char *)0x0;
  do {
    lVar3 = FUN_0041217c(param_1,param_2);
    if (lVar3 == 0) {
      if (__s1 == (char *)0x0) {
        lVar3 = FUN_00416384(param_1,"missing argument #%d (%s expected)",param_2,param_3);
        goto LAB_004164b4;
      }
LAB_004164e4:
      FUN_00416384(param_1,"missing argument #%d to \'%s\' (%s expected)",param_2,__s1,param_3);
    }
    else {
LAB_004164b4:
      uVar2 = FUN_004266b8(param_1,lVar3);
      if (__s1 == (char *)0x0) {
        FUN_00416384(param_1,"invalid argument #%d (%s expected, got %s)",param_2,param_3,uVar2);
        goto LAB_004164e4;
      }
    }
    FUN_00416384(param_1,"invalid argument #%d to \'%s\' (%s expected, got %s)",param_2,__s1,param_3
                );
    lVar3 = extraout_x8;
LAB_0041651c:
    __s1 = (char *)(lVar3 + 0x18);
    iVar1 = strcmp(__s1,"__namecall");
    if (iVar1 == 0) {
      __s1 = (char *)0x0;
      if (*(long *)(param_1 + 0x30) != 0) {
        __s1 = (char *)(*(long *)(param_1 + 0x30) + 0x18);
      }
    }
  } while( true );
}

