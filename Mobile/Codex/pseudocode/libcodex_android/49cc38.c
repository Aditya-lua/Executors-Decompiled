// function: FUN_0049cc38
// address: 0x49cc38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049cc38(uint *param_1,char *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *__s;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar9 = param_3[1];
  uVar8 = *param_3;
  uVar11 = param_3[3];
  uVar10 = param_3[2];
  uStack_68 = param_3[1];
  local_70 = *param_3;
  uStack_58 = param_3[3];
  uStack_60 = param_3[2];
  iVar5 = vsnprintf((char *)0x0,0,param_2,&local_70);
  if (0 < iVar5) {
    uVar3 = *param_1;
    uVar7 = param_1[1];
    if (uVar3 < 2) {
      uVar3 = 1;
    }
    uVar1 = uVar3 + iVar5;
    if ((int)uVar7 <= (int)uVar1) {
      uVar2 = uVar1;
      if ((int)uVar1 <= (int)(uVar7 * 2)) {
        uVar2 = uVar7 * 2;
      }
      FUN_0049c9f4(param_1,uVar2);
      uVar7 = param_1[1];
    }
    if ((int)uVar7 < (int)uVar1) {
      if (uVar7 == 0) {
        uVar7 = 8;
      }
      else {
        uVar7 = uVar7 + (int)uVar7 / 2;
      }
      if ((int)uVar7 <= (int)uVar1) {
        uVar7 = uVar1;
      }
      FUN_0049c9f4(param_1,uVar7);
    }
    *param_1 = uVar1;
    __s = (char *)(*(long *)(param_1 + 2) + (long)(int)uVar3 + -1);
    local_70 = uVar8;
    uStack_68 = uVar9;
    uStack_60 = uVar10;
    uStack_58 = uVar11;
    iVar6 = vsnprintf(__s,(ulong)(iVar5 + 1),param_2,&local_70);
    if (iVar5 + 1 <= iVar6 || iVar6 == -1) {
      iVar6 = iVar5;
    }
    __s[iVar6] = '\0';
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

