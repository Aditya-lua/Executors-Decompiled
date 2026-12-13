// function: FUN_00498358
// address: 0x498358
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_00498358(long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  int *piVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  void *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((((param_3 != 0) && (*(int *)(param_3 + 8) == DAT_00880f88)) &&
      ((*(byte *)(param_3 + 0x28) & 1) == 0)) && (*(long *)(param_1 + 0x80) != 0)) {
    uVar5 = *(ulong *)(param_3 + 0x50);
    uVar7 = (uVar5 >> 4 ^ uVar5 >> 9) * -0x61c8864680b583eb >>
            ((ulong)*(byte *)(param_1 + 0x88) & 0x3f);
    if ((*(ulong *)(*(long *)(param_1 + 0x70) + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f)
        & 1) != 0) {
      do {
        if (*(ulong *)(*(long *)(param_1 + 0x58) + uVar7 * 0x10) == uVar5) {
          lVar6 = *(long *)(*(long *)(param_1 + 0x58) + uVar7 * 0x10 + 8);
          if (lVar6 != 0) {
            param_3 = *(long *)(lVar6 + 0x58);
          }
          break;
        }
        uVar7 = uVar7 + 1 & *(long *)(param_1 + 0x78) - 1U;
      } while ((*(ulong *)(*(long *)(param_1 + 0x70) + (uVar7 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar7 & 0x3f) & 1) != 0);
    }
  }
  local_78 = param_2;
  plVar3 = (long *)FUN_004979f4(param_1 + 0xa8,&local_78);
  *plVar3 = param_3;
  local_40 = 0x40;
  local_88 = 0;
  uStack_80 = 0;
  pvStack_58 = (void *)0x0;
  local_60 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
                    /* try { // try from 00498470 to 00498483 has its CatchHandler @ 0049850c */
  iVar2 = FUN_00496228(param_3,&local_88,param_1 + 0x58,*(undefined8 *)(param_1 + 0x20),
                       *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x50),&local_70);
  if (iVar2 != 0xf) {
                    /* try { // try from 00498494 to 0049849b has its CatchHandler @ 00498508 */
    piVar4 = (int *)FUN_00496f0c(*(undefined8 *)(param_1 + 0x10),&local_78);
    *piVar4 = iVar2;
  }
  if (local_70 != (void *)0x0) {
    puVar8 = (undefined8 *)((ulong)&local_70 | 8);
    free(local_70);
    local_70 = (void *)0x0;
    free(pvStack_58);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    free((void *)0x0);
    local_50 = 0;
    local_40 = 0x40;
  }
  free(pvStack_58);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}

