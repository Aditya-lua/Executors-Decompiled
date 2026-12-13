// function: FUN_004d4e0c
// address: 0x4d4e0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d4e0c(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  ushort uVar7;
  int *piVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  
  if (*(short *)(param_2 + 0x32) == 0) {
    piVar8 = (int *)(param_2 + 0x38);
    lVar9 = *(long *)(param_2 + 8);
    if (*piVar8 == 0) {
      uVar3 = 0xfffd;
      iVar1 = *(int *)(param_2 + 0x20);
    }
    else {
      uVar3 = FUN_0049c77c(piVar8,0xfffd,0xfffd);
      iVar1 = *(int *)(param_2 + 0x20);
    }
    if (iVar1 != 0) {
      plVar10 = *(long **)(param_2 + 0x28);
      lVar11 = (long)iVar1 << 3;
      do {
        lVar5 = *(long *)(*plVar10 + 0x88);
        if (lVar5 == 0) {
          pcVar6 = *(code **)(*(long *)(lVar9 + 0x2b8) + 0x28);
        }
        else {
          pcVar6 = *(code **)(lVar5 + 0x28);
        }
        if ((pcVar6 != (code *)0x0) && (uVar4 = (*pcVar6)(lVar9,*plVar10,uVar3), (uVar4 & 1) != 0))
        {
          *(undefined2 *)(param_2 + 0x32) = 0xfffd;
          goto LAB_004d4e34;
        }
        lVar11 = lVar11 + -8;
        plVar10 = plVar10 + 1;
      } while (lVar11 != 0);
    }
    lVar9 = *(long *)(param_2 + 8);
    if (*(int *)(param_2 + 0x38) == 0) {
      uVar3 = 0x3f;
      iVar1 = *(int *)(param_2 + 0x20);
    }
    else {
      uVar3 = FUN_0049c77c(piVar8,0x3f,0x3f);
      iVar1 = *(int *)(param_2 + 0x20);
    }
    if (iVar1 != 0) {
      plVar10 = *(long **)(param_2 + 0x28);
      lVar11 = (long)iVar1 << 3;
      do {
        lVar5 = *(long *)(*plVar10 + 0x88);
        if (lVar5 == 0) {
          pcVar6 = *(code **)(*(long *)(lVar9 + 0x2b8) + 0x28);
        }
        else {
          pcVar6 = *(code **)(lVar5 + 0x28);
        }
        if ((pcVar6 != (code *)0x0) && (uVar4 = (*pcVar6)(lVar9,*plVar10,uVar3), (uVar4 & 1) != 0))
        {
          *(undefined2 *)(param_2 + 0x32) = 0x3f;
          goto LAB_004d4e34;
        }
        lVar11 = lVar11 + -8;
        plVar10 = plVar10 + 1;
      } while (lVar11 != 0);
    }
    lVar9 = *(long *)(param_2 + 8);
    if (*(int *)(param_2 + 0x38) == 0) {
      uVar3 = 0x20;
      iVar1 = *(int *)(param_2 + 0x20);
    }
    else {
      uVar3 = FUN_0049c77c(piVar8,0x20,0x20);
      iVar1 = *(int *)(param_2 + 0x20);
    }
    if (iVar1 != 0) {
      plVar10 = *(long **)(param_2 + 0x28);
      lVar11 = (long)iVar1 << 3;
      do {
        lVar5 = *(long *)(*plVar10 + 0x88);
        if (lVar5 == 0) {
          pcVar6 = *(code **)(*(long *)(lVar9 + 0x2b8) + 0x28);
        }
        else {
          pcVar6 = *(code **)(lVar5 + 0x28);
        }
        if ((pcVar6 != (code *)0x0) && (uVar4 = (*pcVar6)(lVar9,*plVar10,uVar3), (uVar4 & 1) != 0))
        {
          *(undefined2 *)(param_2 + 0x32) = 0x20;
          break;
        }
        lVar11 = lVar11 + -8;
        plVar10 = plVar10 + 1;
      } while (lVar11 != 0);
    }
  }
LAB_004d4e34:
  if (*(short *)(param_2 + 0x30) == 0) {
    uVar7 = *(ushort *)(param_3 + 0x3a);
    uVar2 = (uint)uVar7;
    if (uVar2 != 0) {
      lVar9 = *(long *)(param_2 + 8);
      if (*(int *)(param_2 + 0x38) != 0) {
        uVar2 = FUN_0049c77c(param_2 + 0x38,uVar7,uVar7);
      }
      if (*(int *)(param_2 + 0x20) != 0) {
        plVar10 = *(long **)(param_2 + 0x28);
        lVar11 = (long)*(int *)(param_2 + 0x20) << 3;
        do {
          lVar5 = *(long *)(*plVar10 + 0x88);
          if (lVar5 == 0) {
            pcVar6 = *(code **)(*(long *)(lVar9 + 0x2b8) + 0x28);
          }
          else {
            pcVar6 = *(code **)(lVar5 + 0x28);
          }
          if ((pcVar6 != (code *)0x0) && (uVar4 = (*pcVar6)(lVar9,*plVar10,uVar2), (uVar4 & 1) != 0)
             ) goto LAB_004d513c;
          lVar11 = lVar11 + -8;
          plVar10 = plVar10 + 1;
        } while (lVar11 != 0);
      }
    }
    lVar9 = *(long *)(param_2 + 8);
    if (*(int *)(param_2 + 0x38) == 0) {
      uVar3 = 0x2026;
      iVar1 = *(int *)(param_2 + 0x20);
    }
    else {
      uVar3 = FUN_0049c77c(param_2 + 0x38,0x2026,0x2026);
      iVar1 = *(int *)(param_2 + 0x20);
    }
    if (iVar1 != 0) {
      plVar10 = *(long **)(param_2 + 0x28);
      lVar11 = (long)iVar1 << 3;
      do {
        lVar5 = *(long *)(*plVar10 + 0x88);
        if (lVar5 == 0) {
          pcVar6 = *(code **)(*(long *)(lVar9 + 0x2b8) + 0x28);
        }
        else {
          pcVar6 = *(code **)(lVar5 + 0x28);
        }
        if ((pcVar6 != (code *)0x0) && (uVar4 = (*pcVar6)(lVar9,*plVar10,uVar3), (uVar4 & 1) != 0))
        {
          uVar7 = 0x2026;
          goto LAB_004d513c;
        }
        lVar11 = lVar11 + -8;
        plVar10 = plVar10 + 1;
      } while (lVar11 != 0);
    }
    lVar9 = *(long *)(param_2 + 8);
    if (*(int *)(param_2 + 0x38) == 0) {
      uVar3 = 0x85;
      iVar1 = *(int *)(param_2 + 0x20);
    }
    else {
      uVar3 = FUN_0049c77c(param_2 + 0x38,0x85,0x85);
      iVar1 = *(int *)(param_2 + 0x20);
    }
    if (iVar1 != 0) {
      plVar10 = *(long **)(param_2 + 0x28);
      lVar11 = (long)iVar1 << 3;
      do {
        lVar5 = *(long *)(*plVar10 + 0x88);
        if (lVar5 == 0) {
          pcVar6 = *(code **)(*(long *)(lVar9 + 0x2b8) + 0x28);
        }
        else {
          pcVar6 = *(code **)(lVar5 + 0x28);
        }
        if ((pcVar6 != (code *)0x0) && (uVar4 = (*pcVar6)(lVar9,*plVar10,uVar3), (uVar4 & 1) != 0))
        {
          uVar7 = 0x85;
LAB_004d513c:
          *(ushort *)(param_2 + 0x30) = uVar7;
          return;
        }
        lVar11 = lVar11 + -8;
        plVar10 = plVar10 + 1;
      } while (lVar11 != 0);
    }
    if (*(short *)(param_2 + 0x30) == 0) {
      *(undefined2 *)(param_2 + 0x30) = 0x85;
      *(undefined1 *)(param_2 + 0x35) = 1;
      return;
    }
  }
  return;
}

