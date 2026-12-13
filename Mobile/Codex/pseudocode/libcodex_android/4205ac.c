// function: FUN_004205ac
// address: 0x4205ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_004205ac(long param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  ulong unaff_x22;
  long unaff_x23;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0x48);
  if ((param_2 - 1U < 0x400) &&
     (unaff_x22 = (ulong)(char)(&DAT_00882628)[param_2], -1 < (long)unaff_x22)) {
    unaff_x23 = lVar8 + 0x80;
    lVar4 = *(long *)(unaff_x23 + unaff_x22 * 8);
    if (lVar4 == 0) goto LAB_00420658;
    uVar1 = *(uint *)(lVar4 + 0x30);
    if ((int)uVar1 < 0) goto LAB_00420678;
LAB_00420604:
    iVar2 = *(int *)(lVar4 + 0x24);
    iVar3 = *(int *)(lVar4 + 0x34);
    lVar7 = *(long *)(lVar4 + 0x28);
    plVar5 = (long *)(lVar4 + (ulong)uVar1 + 0x40);
    *plVar5 = lVar4;
    iVar2 = uVar1 - iVar2;
    *(int *)(lVar4 + 0x30) = iVar2;
    *(int *)(lVar4 + 0x34) = iVar3 + 1;
    if ((lVar7 == 0) && (iVar2 < 0)) {
LAB_0042069c:
      lVar7 = *(long *)(lVar4 + 0x18);
      *(long *)(unaff_x23 + unaff_x22 * 8) = lVar7;
      if (lVar7 != 0) {
        *(undefined8 *)(lVar7 + 0x10) = 0;
      }
      *(undefined8 *)(lVar4 + 0x18) = 0;
    }
  }
  else {
    plVar5 = (long *)(**(code **)(lVar8 + 0x10))(*(undefined8 *)(lVar8 + 0x18),0,0,param_2);
    if ((param_2 == 0) || (plVar5 != (long *)0x0)) goto LAB_004206b4;
    FUN_0041b998(param_1,4);
LAB_00420658:
    lVar4 = FUN_00421e38(param_1,unaff_x23,0,unaff_x22 & 0xffffffff,1);
    uVar1 = *(uint *)(lVar4 + 0x30);
    if (-1 < (int)uVar1) goto LAB_00420604;
LAB_00420678:
    plVar5 = *(long **)(lVar4 + 0x28);
    *(long *)(lVar4 + 0x28) = *plVar5;
    iVar2 = *(int *)(lVar4 + 0x34);
    *plVar5 = lVar4;
    *(int *)(lVar4 + 0x34) = iVar2 + 1;
    if (*(long *)(lVar4 + 0x28) == 0) goto LAB_0042069c;
  }
  plVar5 = plVar5 + 1;
LAB_004206b4:
  lVar4 = lVar8 + (ulong)(byte)param_3 * 8;
  lVar7 = *(long *)(lVar4 + 0x3848);
  pcVar6 = *(code **)(lVar8 + 0x640);
  *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) + param_2;
  *(long *)(lVar4 + 0x3848) = lVar7 + param_2;
  if (pcVar6 == (code *)0x0) {
    return plVar5;
  }
  (*pcVar6)(param_1,plVar5,0,param_2,param_3,0x10,0);
  return plVar5;
}

