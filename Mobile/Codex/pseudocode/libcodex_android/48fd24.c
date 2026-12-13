// function: FUN_0048fd24
// address: 0x48fd24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048fd24(long param_1,ulong param_2,int *param_3)

{
  byte bVar1;
  ulong *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  ulong uVar7;
  ulong *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong local_40;
  long local_38;
  ulong local_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  plVar6 = *(long **)(param_1 + 0x10);
  if (plVar6[5] != 0) {
    uVar7 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
    uVar7 = (param_2 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
    uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(plVar6 + 6) & 0x3f);
    if ((*(ulong *)(plVar6[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) != 0) {
      do {
        puVar8 = (ulong *)(*plVar6 + uVar7 * 0x28);
        if (*puVar8 == param_2) goto LAB_0048fdf8;
        uVar7 = uVar7 + 1 & plVar6[4] - 1U;
      } while ((*(ulong *)(plVar6[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) !=
               0);
    }
  }
  puVar8 = (ulong *)0x0;
LAB_0048fdf8:
  puVar2 = (ulong *)0x0;
  if (puVar8 != (ulong *)0x0) {
    puVar2 = puVar8 + 1;
  }
  local_30 = param_2;
  if ((puVar2[3] & 1) == 0) {
    if (*param_3 == 7) {
      *(undefined1 *)((long)puVar2 + 0x19) = 0;
      puVar5 = (undefined8 *)FUN_0048780c(param_1 + 0x80,&local_30);
      uVar10 = *(undefined8 *)(param_3 + 2);
      uVar9 = *(undefined8 *)param_3;
      uVar12 = *(undefined8 *)(param_3 + 6);
      uVar11 = *(undefined8 *)(param_3 + 4);
      puVar5[4] = *(undefined8 *)(param_3 + 8);
      puVar5[1] = uVar10;
      *puVar5 = uVar9;
      puVar5[3] = uVar12;
      puVar5[2] = uVar11;
      if (*(long *)(lVar4 + 0x28) == local_28) {
        return;
      }
    }
    else {
      plVar6 = *(long **)(param_1 + 0x18);
      *(bool *)((long)puVar2 + 0x19) = *param_3 != 0;
      if (*(long *)(lVar4 + 0x28) == local_28) {
        lVar4 = tpidr_el0;
        local_38 = *(long *)(lVar4 + 0x28);
        iVar3 = *param_3;
        local_40 = param_2;
        if ((DAT_00883340 != 0) || (iVar3 != 7)) {
          bVar1 = 0;
          if (iVar3 == 7) {
            bVar1 = DAT_00883340;
          }
          if ((iVar3 == 0) || ((bVar1 & 1) != 0)) {
            if (((*(byte *)(param_1 + 0x58) & 1) == 0) && (plVar6[5] != 0)) {
              uVar7 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297
              ;
              uVar7 = (param_2 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
              uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >>
                      ((ulong)*(byte *)(plVar6 + 6) & 0x3f);
              if ((*(ulong *)(plVar6[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1)
                  != 0) {
                do {
                  puVar8 = (ulong *)(*plVar6 + uVar7 * 0x30);
                  if (*puVar8 == param_2) {
                    FUN_0049001c();
                    *(undefined4 *)(puVar8 + 1) = 0;
                    break;
                  }
                  uVar7 = uVar7 + 1 & plVar6[4] - 1U;
                } while ((*(ulong *)(plVar6[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >>
                          (uVar7 & 0x3f) & 1) != 0);
              }
            }
          }
          else {
            FUN_0049001c();
            puVar5 = (undefined8 *)FUN_0048780c(plVar6,&local_40);
            uVar10 = *(undefined8 *)(param_3 + 2);
            uVar9 = *(undefined8 *)param_3;
            uVar12 = *(undefined8 *)(param_3 + 6);
            uVar11 = *(undefined8 *)(param_3 + 4);
            puVar5[4] = *(undefined8 *)(param_3 + 8);
            puVar5[1] = uVar10;
            *puVar5 = uVar9;
            puVar5[3] = uVar12;
            puVar5[2] = uVar11;
          }
        }
        if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
  }
  else if (*(long *)(lVar4 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

