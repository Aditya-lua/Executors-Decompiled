// function: FUN_004c266c
// address: 0x4c266c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c266c(uint param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  undefined8 local_20;
  long local_18;
  
  lVar3 = tpidr_el0;
  local_18 = *(long *)(lVar3 + 0x28);
  if (param_1 == 0) {
    puVar2 = (undefined8 *)&DAT_0087c680;
    lVar3 = *(long *)(lVar3 + 0x28);
  }
  else {
    uVar1 = param_1;
    if ((((param_1 & 0xf000) != 0) && ((param_1 & param_1 - 1) == 0)) &&
       (uVar1 = (param_1 & 0xaaaaaaaa) >> 1 | (param_1 & 0x55555555) << 1,
       uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2,
       uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4,
       uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8,
       uVar4 = (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10), uVar1 = uVar4 + 0x28b,
       (uVar4 & 0x1c) != 0xc)) {
      uVar1 = param_1;
    }
    if (uVar1 - 0x200 < 0x9b) {
      puVar2 = (undefined8 *)(&PTR_LAB_0086bdf8)[uVar1];
      lVar3 = *(long *)(lVar3 + 0x28);
    }
    else {
      puVar2 = &local_20;
      local_20 = 0x71ae7399138f40;
      lVar3 = *(long *)(lVar3 + 0x28);
    }
  }
  if (lVar3 != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}

