// function: FUN_00425638
// address: 0x425638
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00425638(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  lVar3 = *(long *)(param_2 + 0x18) +
          (ulong)(*(uint *)(param_3 + 0x10) &
                 (-1 << (ulong)(*(byte *)(param_2 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
  uVar1 = *(uint *)(lVar3 + 0x1c);
  while (((uVar1 & 0xf) != 5 || (*(long *)(lVar3 + 0x10) != param_3))) {
    if (uVar1 < 0x10) {
      *(undefined1 *)(param_2 + 6) = 0;
LAB_004256b8:
      local_2c = 5;
      local_38 = param_3;
      lVar3 = FUN_00425144(param_1,param_2,&local_38);
LAB_004256ec:
      if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return lVar3;
    }
    lVar3 = lVar3 + ((long)((ulong)uVar1 << 0x20) >> 0x24) * 0x20;
    uVar1 = *(uint *)(lVar3 + 0x1c);
  }
  *(undefined1 *)(param_2 + 6) = 0;
  if (lVar3 != DAT_008822d0) goto LAB_004256ec;
  goto LAB_004256b8;
}

