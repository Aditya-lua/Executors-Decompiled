// function: FUN_00479194
// address: 0x479194
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00479194(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_78 [48];
  long local_48;
  int local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  auVar6 = FUN_0047c4fc(param_1,*(undefined8 *)(param_2 + 0x20));
  auVar6._0_8_ = auVar6._0_8_;
  if (auVar6._0_4_ < 0) {
    iVar3 = *(int *)(param_1 + 0x64c);
    uVar1 = iVar3 + 1;
    local_48 = param_1;
    local_40 = iVar3;
    if (uVar1 < 0x100) {
      uVar5 = *(undefined8 *)(param_2 + 0x28);
      *(uint *)(param_1 + 0x64c) = uVar1;
      uVar2 = *(uint *)(param_1 + 0x650);
      if (*(uint *)(param_1 + 0x650) <= uVar1) {
        uVar2 = uVar1;
      }
      *(uint *)(param_1 + 0x650) = uVar2;
                    /* try { // try from 0047922c to 0047923b has its CatchHandler @ 004792cc */
      FUN_0047b688(param_1,uVar5,iVar3,1);
                    /* try { // try from 00479240 to 00479267 has its CatchHandler @ 004792c0 */
      FUN_00488ba8(auStack_78,param_1,*(undefined8 *)(param_2 + 0x20),&local_48);
      auVar6 = FUN_00481348(param_1,auStack_78,iVar3,1,*(undefined8 *)(param_2 + 0x20));
      *(int *)(local_48 + 0x64c) = local_40;
      if (*(long *)(lVar4 + 0x28) == local_38) {
        return;
      }
    }
    else if (*(long *)(lVar4 + 0x28) == local_38) {
                    /* try { // try from 004792a8 to 004792bf has its CatchHandler @ 004792cc */
      auVar6 = FUN_0046d2c8(param_2 + 0xc,
                            "Out of registers when trying to allocate %d registers: exceeded limit %d"
                            ,1,0xff);
                    /* catch() { ... } // from try @ 00479240 with catch @ 004792c0 */
                    /* catch() { ... } // from try @ 0047922c with catch @ 004792cc
                       catch() { ... } // from try @ 004792a8 with catch @ 004792cc */
      *(int *)(local_48 + 0x64c) = local_40;
      if (*(long *)(lVar4 + 0x28) == local_38) {
        auVar6 = FUN_0085cbfc();
      }
    }
  }
  else {
    auVar6._8_8_ = *(undefined8 *)(param_2 + 0x28);
    auVar6._0_8_ = auVar6._0_8_;
    if (*(long *)(lVar4 + 0x28) == local_38) {
      FUN_0047b688(param_1,*(undefined8 *)(param_2 + 0x28),auVar6._0_8_ & 0xffffffff,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar6._0_8_,auVar6._8_8_);
}

