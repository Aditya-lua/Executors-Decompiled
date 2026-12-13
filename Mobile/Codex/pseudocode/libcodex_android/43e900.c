// function: FUN_0043e900
// address: 0x43e900
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043e900(undefined8 param_1,long *param_2,undefined8 *param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  char cVar12;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  uVar10 = param_2[1];
  uVar1 = (int)param_2[2] + 1;
  uVar4 = (ulong)uVar1;
  *(uint *)(param_2 + 2) = uVar1;
  if (uVar4 < uVar10) {
    lVar5 = *param_2;
    iVar6 = *(int *)((long)param_2 + 0x14);
    uVar9 = uVar4;
    do {
      cVar12 = *(char *)(lVar5 + uVar9);
      uVar7 = (uint)uVar9;
      if (cVar12 == '\n') {
        iVar6 = iVar6 + 1;
        *(int *)((long)param_2 + 0x14) = iVar6;
        *(uint *)(param_2 + 3) = uVar7 + 1;
LAB_0043e95c:
        uVar9 = (ulong)(uVar7 + 1);
        *(uint *)(param_2 + 2) = uVar7 + 1;
      }
      else {
        if (cVar12 != ']') {
          if (cVar12 != '\0') goto LAB_0043e95c;
          break;
        }
        uVar8 = uVar7 + 1;
        uVar9 = (ulong)uVar8;
        uVar11 = 0;
        *(uint *)(param_2 + 2) = uVar8;
        if (uVar9 < uVar10) {
          do {
            cVar12 = *(char *)(lVar5 + uVar9);
            if (cVar12 != '=') goto LAB_0043e9c8;
            iVar2 = uVar7 + uVar11;
            uVar11 = uVar11 + 1;
            uVar8 = iVar2 + 2;
            uVar9 = (ulong)uVar8;
            *(uint *)(param_2 + 2) = uVar8;
          } while (uVar9 < uVar10);
          cVar12 = '\0';
LAB_0043e9c8:
          uVar8 = uVar7 + uVar11 + 1;
          uVar9 = (ulong)uVar8;
          if (cVar12 != ']') {
            uVar11 = ~uVar11;
          }
          if (uVar11 == param_4) {
LAB_0043e9fc:
            *(uint *)(param_2 + 2) = uVar8 + 1;
            local_38 = *param_3;
            uStack_30 = CONCAT44((uVar8 + 1) - (int)param_2[3],iVar6);
            FUN_0043c330(param_1,&local_38,param_5,lVar5 + uVar4,uVar8 + ~(uVar1 + param_4));
            goto LAB_0043ea68;
          }
        }
        else {
          uVar9 = (ulong)uVar8;
          if (param_4 == 0xffffffff) goto LAB_0043e9fc;
        }
      }
      uVar7 = (uint)uVar9;
    } while (uVar9 < uVar10);
  }
  else {
    iVar6 = *(int *)((long)param_2 + 0x14);
    uVar7 = uVar1;
  }
  local_38 = *param_3;
  uStack_30 = CONCAT44(uVar7 - (int)param_2[3],iVar6);
  FUN_0043c2fc(param_1,&local_38,param_6);
LAB_0043ea68:
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

