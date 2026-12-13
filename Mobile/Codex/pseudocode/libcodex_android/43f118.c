// function: FUN_0043f118
// address: 0x43f118
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043f118(undefined8 param_1,long *param_2,undefined8 *param_3,uint param_4)

{
  long lVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  uVar6 = (int)param_2[2] + 1;
  uVar5 = (ulong)uVar6;
  lVar1 = *param_2;
  uVar2 = param_2[1];
  *(uint *)(param_2 + 2) = uVar6;
  if (uVar5 < uVar2) {
    do {
      bVar3 = *(byte *)(lVar1 + uVar5);
      iVar7 = (int)uVar5;
      if (9 < bVar3 - 0x30) {
        if (bVar3 < 0x5f) {
          if (bVar3 != 0x2e) {
            if (bVar3 == 0x45) goto LAB_0043f248;
            break;
          }
        }
        else if (bVar3 != 0x5f) {
          if (bVar3 == 0x65) {
LAB_0043f248:
            uVar5 = (ulong)(iVar7 + 1U);
            *(uint *)(param_2 + 2) = iVar7 + 1U;
            if ((uVar5 < uVar2) &&
               ((*(char *)(lVar1 + uVar5) == '+' || (*(char *)(lVar1 + uVar5) == '-')))) {
              uVar5 = (ulong)(iVar7 + 2U);
              *(uint *)(param_2 + 2) = iVar7 + 2U;
            }
          }
          break;
        }
      }
      uVar5 = (ulong)(iVar7 + 1U);
      *(uint *)(param_2 + 2) = iVar7 + 1U;
    } while (uVar5 < uVar2);
  }
  uVar6 = (uint)uVar5;
  if (uVar5 < uVar2) {
    do {
      uVar6 = (uint)uVar5;
      bVar3 = *(byte *)(lVar1 + uVar5);
      if (((0x19 < (bVar3 | 0x20) - 0x61) && (9 < bVar3 - 0x30)) && (bVar3 != 0x5f)) break;
      uVar6 = uVar6 + 1;
      uVar5 = (ulong)uVar6;
      *(uint *)(param_2 + 2) = uVar6;
    } while (uVar5 < uVar2);
  }
  local_38 = *param_3;
  uStack_30 = CONCAT44(uVar6 - (int)param_2[3],*(undefined4 *)((long)param_2 + 0x14));
  FUN_0043c330(param_1,&local_38,0x118,lVar1 + (ulong)param_4,uVar6 - param_4);
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

