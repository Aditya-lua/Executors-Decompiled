// function: FUN_00783f1c
// address: 0x783f1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00783f1c(undefined8 param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  char *__s2;
  ulong uVar7;
  char *pcVar8;
  byte local_68;
  char acStack_67 [7];
  ulong local_60;
  char *local_58;
  byte local_50 [8];
  size_t local_48;
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (*param_2 != *param_3) {
    uVar6 = 0;
    goto LAB_00784034;
  }
  FUN_0060a64c(local_50,param_1,param_2,0);
                    /* try { // try from 00783f64 to 00783f77 has its CatchHandler @ 007840c0 */
  FUN_0060a64c(&local_68,param_1,param_3,0);
  bVar4 = local_68;
  uVar7 = (ulong)(local_50[0] >> 1);
  uVar1 = uVar7;
  if ((local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  uVar2 = (ulong)(local_68 >> 1);
  if ((local_68 & 1) != 0) {
    uVar2 = local_60;
  }
  if (uVar1 == uVar2) {
    __s2 = local_58;
    if ((local_68 & 1) == 0) {
      __s2 = acStack_67;
    }
    if ((local_50[0] & 1) == 0) {
      if (local_50[0] >> 1 != 0) {
        pcVar8 = (char *)((ulong)local_50 | 1);
        do {
          if (*pcVar8 != *__s2) goto LAB_00784004;
          uVar7 = uVar7 - 1;
          __s2 = __s2 + 1;
          pcVar8 = pcVar8 + 1;
        } while (uVar7 != 0);
      }
    }
    else {
      iVar5 = memcmp(local_40,__s2,local_48);
      if (iVar5 != 0) goto LAB_00784004;
    }
                    /* try { // try from 0078405c to 00784063 has its CatchHandler @ 00784078 */
    uVar6 = FUN_00783a34(param_2,param_3);
    uVar6 = uVar6 ^ 1;
  }
  else {
LAB_00784004:
    uVar6 = 0;
    local_68 = bVar4;
  }
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
LAB_00784034:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6 & 1;
}

