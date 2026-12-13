// function: FUN_0048ee74
// address: 0x48ee74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048ee74(long param_1,long *param_2,ulong param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  iVar2 = *param_4;
  local_40 = param_3;
  if ((DAT_00883340 != 0) || (iVar2 != 7)) {
    bVar1 = 0;
    if (iVar2 == 7) {
      bVar1 = DAT_00883340;
    }
    if ((iVar2 == 0) || ((bVar1 & 1) != 0)) {
      if (((*(byte *)(param_1 + 0x58) & 1) == 0) && (param_2[5] != 0)) {
        uVar5 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ param_3 >> 0x20) * -0x622015f714c7d297;
        uVar5 = (param_3 >> 0x20 ^ uVar5 >> 0x2f ^ uVar5) * -0x622015f714c7d297;
        uVar5 = (uVar5 ^ uVar5 >> 0x2f) * -0x6b622cb0470b6a63 >>
                ((ulong)*(byte *)(param_2 + 6) & 0x3f);
        if ((*(ulong *)(param_2[3] + (uVar5 >> 3 & 0x1ffffffffffffff8)) >> (uVar5 & 0x3f) & 1) != 0)
        {
          do {
            puVar6 = (ulong *)(*param_2 + uVar5 * 0x30);
            if (*puVar6 == param_3) {
              FUN_0048f8fc();
              *(undefined4 *)(puVar6 + 1) = 0;
              break;
            }
            uVar5 = uVar5 + 1 & param_2[4] - 1U;
          } while ((*(ulong *)(param_2[3] + (uVar5 >> 3 & 0x1ffffffffffffff8)) >> (uVar5 & 0x3f) & 1
                   ) != 0);
        }
      }
    }
    else {
      FUN_0048f8fc();
      puVar4 = (undefined8 *)FUN_0048b504(param_2,&local_40);
      uVar8 = *(undefined8 *)(param_4 + 2);
      uVar7 = *(undefined8 *)param_4;
      uVar10 = *(undefined8 *)(param_4 + 6);
      uVar9 = *(undefined8 *)(param_4 + 4);
      puVar4[4] = *(undefined8 *)(param_4 + 8);
      puVar4[1] = uVar8;
      *puVar4 = uVar7;
      puVar4[3] = uVar10;
      puVar4[2] = uVar9;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

