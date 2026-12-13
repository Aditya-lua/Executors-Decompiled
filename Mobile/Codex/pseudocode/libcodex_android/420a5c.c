// function: FUN_00420a5c
// address: 0x420a5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00420a5c(long param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0x48);
  if (*(code **)(lVar8 + 0x648) != (code *)0x0) {
    (**(code **)(lVar8 + 0x648))();
  }
  if (param_3 - 1U < 0x400) {
    cVar2 = (&DAT_00882628)[param_3];
    if (-1 < cVar2) {
      plVar3 = (long *)(param_2 + -8);
      lVar4 = *plVar3;
      lVar5 = *(long *)(param_1 + 0x48);
      lVar6 = *(long *)(lVar4 + 0x28);
      if (lVar6 == 0) {
        if (-1 < *(int *)(lVar4 + 0x30)) {
          lVar6 = 0;
          goto LAB_00420ac0;
        }
        lVar6 = lVar5 + 0x80;
        lVar7 = *(long *)(lVar6 + (ulong)(uint)(int)cVar2 * 8);
        *(long *)(lVar4 + 0x18) = lVar7;
        if (lVar7 != 0) {
          *(long *)(lVar7 + 0x10) = lVar4;
        }
        *(long *)(lVar6 + (ulong)(uint)(int)cVar2 * 8) = lVar4;
        iVar1 = *(int *)(lVar4 + 0x34);
        *plVar3 = *(long *)(lVar4 + 0x28);
        *(long **)(lVar4 + 0x28) = plVar3;
        iVar1 = iVar1 + -1;
        *(int *)(lVar4 + 0x34) = iVar1;
      }
      else {
LAB_00420ac0:
        iVar1 = *(int *)(lVar4 + 0x34);
        *plVar3 = lVar6;
        *(long **)(lVar4 + 0x28) = plVar3;
        iVar1 = iVar1 + -1;
        *(int *)(lVar4 + 0x34) = iVar1;
      }
      if (iVar1 != 0) goto LAB_00420b7c;
      lVar6 = *(long *)(lVar4 + 0x10);
      lVar7 = *(long *)(lVar4 + 0x18);
      if (lVar7 != 0) {
        *(long *)(lVar7 + 0x10) = lVar6;
      }
      if (lVar6 == 0) {
        plVar3 = (long *)(lVar5 + 0x80 + (ulong)(uint)(int)cVar2 * 8);
        if (*plVar3 == lVar4) goto LAB_00420aec;
      }
      else {
        plVar3 = (long *)(lVar6 + 0x18);
LAB_00420aec:
        *plVar3 = lVar7;
      }
      FUN_00420cf8(param_1,0);
      goto LAB_00420b7c;
    }
  }
  (**(code **)(lVar8 + 0x10))(*(undefined8 *)(lVar8 + 0x18),param_2,param_3,0);
LAB_00420b7c:
  lVar4 = lVar8 + (param_4 & 0xff) * 8;
  lVar5 = *(long *)(lVar4 + 0x3848);
  *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) - param_3;
  *(long *)(lVar4 + 0x3848) = lVar5 - param_3;
  return;
}

