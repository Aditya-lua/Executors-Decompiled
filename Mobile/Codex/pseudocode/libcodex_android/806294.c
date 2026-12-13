// function: FUN_00806294
// address: 0x806294
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00806294(long *param_1,long param_2,ulong param_3,int param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong local_b0;
  long local_a8;
  undefined **local_a0;
  undefined8 local_98;
  long *plStack_90;
  ulong *local_88;
  undefined ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_a8 = param_2;
  if ((param_4 == 0) || (param_3 == 0)) {
LAB_008063b4:
    if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  iVar4 = 0;
LAB_008062f4:
  local_b0 = 0;
  do {
    local_a0 = &PTR_LAB_00870d80;
    uVar5 = (ulong)*(byte *)(local_a8 + local_b0);
    local_98 = param_5;
    plStack_90 = &local_a8;
    local_88 = &local_b0;
    local_80 = &local_a0;
    if (uVar5 < 0x14) {
      *(long *)(*param_1 + uVar5 * 0x10) = *(long *)(*param_1 + uVar5 * 0x10) + 1;
                    /* try { // try from 0080635c to 00806363 has its CatchHandler @ 008063e4 */
      uVar3 = FUN_008064a8(&local_a0);
      if ((uVar3 & 1) != 0) {
        lVar1 = *param_1 + uVar5 * 0x10;
        *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
      }
      if (local_80 == &local_a0) {
        (*(code *)(*local_80)[4])();
      }
      else if (local_80 != (undefined ***)0x0) {
        (*(code *)(*local_80)[5])();
      }
      if ((uVar3 & 1) != 0) break;
    }
    local_b0 = local_b0 + 1;
    if (param_3 <= local_b0) goto LAB_008063b4;
  } while( true );
  iVar4 = iVar4 + 1;
  if (iVar4 == param_4) goto LAB_008063b4;
  goto LAB_008062f4;
}

