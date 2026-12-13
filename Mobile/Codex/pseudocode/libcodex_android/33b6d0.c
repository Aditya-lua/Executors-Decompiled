// function: FUN_0033b6d0
// address: 0x33b6d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0033b6d0(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  __pid_t _Var6;
  int iVar7;
  long lVar8;
  size_t sVar9;
  ulong __n;
  byte *__s1;
  char *__s;
  byte *local_60;
  long local_58 [2];
  undefined1 *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if ((param_2 - 0x10000U < 0x7ffffffeffff) &&
     (local_60 = (byte *)0x0, 0xffff800000010000 < param_2 - 0x7ffffffffff7U)) {
    uStack_40 = 8;
    local_58[0] = param_2 + 8;
    local_58[1] = 8;
    local_48 = (undefined1 *)&local_60;
    _Var6 = getpid();
    lVar8 = process_vm_readv(_Var6,&local_48,1,local_58,1,0);
    if ((lVar8 == 8) && (local_60 + -0x10000 < (byte *)0x7ffffffeffff)) {
      bVar3 = *local_60;
      if ((bVar3 & 1) == 0) {
        if (bVar3 < 0x2d) {
          __n = (ulong)(bVar3 >> 1);
          __s1 = local_60 + 1;
          __s = (char *)*param_1;
          sVar9 = strlen(__s);
          if (__n == sVar9) goto LAB_0033b7d4;
        }
        else {
          __s1 = (byte *)0x0;
          __n = 0;
          __s = (char *)*param_1;
          sVar9 = strlen(__s);
          if (sVar9 == 0) {
LAB_0033b7d4:
            iVar7 = memcmp(__s1,__s,__n);
            bVar5 = iVar7 == 0;
            goto LAB_0033b810;
          }
        }
      }
      else {
        uVar1 = *(ulong *)(local_60 + 8);
        pbVar2 = *(byte **)(local_60 + 0x10);
        __s1 = (byte *)0x0;
        if (pbVar2 != (byte *)0x0 && uVar1 < 0x1001) {
          __s1 = pbVar2;
        }
        __n = 0;
        if (pbVar2 != (byte *)0x0 && uVar1 < 0x1001) {
          __n = uVar1;
        }
        __s = (char *)*param_1;
        sVar9 = strlen(__s);
        if (__n == sVar9) goto LAB_0033b7d4;
      }
    }
  }
  bVar5 = false;
LAB_0033b810:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar5);
  }
  return;
}

