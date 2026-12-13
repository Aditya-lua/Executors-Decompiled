// function: FUN_00426594
// address: 0x426594
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00426594(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  iVar1 = *(int *)((long)param_2 + 0xc);
  if (iVar1 == 2) {
    if ((*(uint *)(param_2 + 1) < 0x80) &&
       (lVar2 = *(long *)(*(long *)(param_1 + 0x48) + (ulong)*(uint *)(param_2 + 1) * 8 + 0x4c68),
       lVar2 != 0)) {
      return lVar2;
    }
  }
  else if (iVar1 == 8) {
    if ((*(char *)(*param_2 + 3) != -0x7f) && (lVar2 = *(long *)(*param_2 + 8), lVar2 != 0)) {
      plVar3 = (long *)FUN_00424344(lVar2,*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x430));
      if (*(int *)((long)plVar3 + 0xc) != 5) {
        plVar3 = (long *)(*(long *)(param_1 + 0x48) + (long)*(int *)((long)param_2 + 0xc) * 8 +
                         0x440);
      }
      return *plVar3;
    }
  }
  else if (iVar1 == 0x7f) {
    lVar2 = FUN_00423320(param_1,"integer",7);
    return lVar2;
  }
  lVar5 = (long)iVar1;
  lVar4 = *(long *)(param_1 + 0x48);
  lVar2 = *(long *)(lVar4 + lVar5 * 8 + 0x330);
  if (lVar2 != 0) {
    plVar3 = (long *)FUN_00424344(lVar2,*(undefined8 *)(lVar4 + 0x430));
    if (*(int *)((long)plVar3 + 0xc) == 5) {
      return *plVar3;
    }
    lVar4 = *(long *)(param_1 + 0x48);
    lVar5 = (long)*(int *)((long)param_2 + 0xc);
  }
  return *(long *)(lVar4 + lVar5 * 8 + 0x440);
}

