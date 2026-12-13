// function: FUN_00426824
// address: 0x426824
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00426824(long param_1,code *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_1b0 [36];
  undefined4 local_18c;
  undefined8 local_178;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  plVar8 = *(long **)(param_1 + 0x38);
  cVar3 = *(char *)(param_1 + 3);
  lVar1 = *(long *)(param_1 + 0x58);
  lVar2 = *(long *)(param_1 + 0x60);
  lVar14 = plVar8[2];
  if ((cVar3 == '\x06') || (cVar3 == '\x01')) {
    lVar10 = plVar8[3];
    *(undefined1 *)(param_1 + 3) = 0;
    *(long *)(param_1 + 0x58) = lVar10;
  }
  lVar13 = plVar8[4];
  lVar12 = *(long *)(param_1 + 0x50);
  lVar10 = *(long *)plVar8[1];
  if ((lVar13 == 0) || (lVar13 == *(long *)(*plVar8 + 0x78) + (long)*(int *)(*plVar8 + 0xac) * 4)) {
    lVar11 = *(long *)(param_1 + 0x40) - lVar2;
    lVar9 = lVar2;
  }
  else {
    plVar8[4] = lVar13 + 4;
    lVar9 = *(long *)(param_1 + 0x60);
    lVar11 = *(long *)(param_1 + 0x40) - lVar9;
  }
  if (lVar11 < 0x141) {
    FUN_0041bc00(param_1,0x14);
    lVar9 = *(long *)(param_1 + 0x60);
  }
  plVar8 = *(long **)(param_1 + 0x38);
  cVar4 = *(char *)(lVar10 + 3);
  plVar8[2] = lVar9 + 0x140;
  if (cVar4 == '\0') {
    if ((plVar8[4] == 0) || (uVar5 = plVar8[4] - *(long *)(*plVar8 + 0x78), uVar5 == 0)) {
      iVar7 = 0;
    }
    else {
      iVar7 = (int)(uVar5 >> 2) + -1;
    }
    local_18c = FUN_0041b784(*plVar8,iVar7);
  }
  else {
    local_18c = 0xffffffff;
  }
  local_178 = param_3;
  (*param_2)(param_1,auStack_1b0);
  *(long *)(*(long *)(param_1 + 0x38) + 0x20) = lVar13;
  lVar10 = *(long *)(param_1 + 0x50);
  *(long *)(*(long *)(param_1 + 0x38) + 0x10) = lVar10 + (lVar14 - lVar12);
  *(long *)(param_1 + 0x60) = lVar10 + (lVar2 - lVar12);
  if ((cVar3 == '\x06') || ((cVar3 == '\x01' && (*(char *)(param_1 + 3) != '\x01')))) {
    *(char *)(param_1 + 3) = cVar3;
    *(long *)(param_1 + 0x58) = lVar10 + (lVar1 - lVar12);
  }
  if (*(long *)(lVar6 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

