// function: FUN_002edbfc
// address: 0x2edbfc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_002edbfc(long *param_1,byte *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *__src;
  size_t __n;
  undefined8 uVar7;
  long local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  long lStack_68;
  long *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar4 = ((long)__n >> 3) * -0x5555555555555555 + 1;
  if (uVar4 < 0xaaaaaaaaaaaaaab) {
    local_60 = param_1 + 2;
    lVar5 = *local_60 - (long)__src >> 3;
    uVar6 = lVar5 * 0x5555555555555556;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar6 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar6 == 0) {
      local_80 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar6) goto LAB_002edd6c;
      local_80 = FUN_00860984(uVar6 * 0x18);
    }
    lVar5 = local_80 + uVar6 * 0x18;
    puVar1 = (undefined8 *)(local_80 + __n);
    puStack_78 = puVar1;
    local_70 = puVar1;
    lStack_68 = lVar5;
    if ((*param_2 & 1) == 0) {
      uVar7 = *(undefined8 *)param_2;
      uVar3 = *(undefined8 *)(param_2 + 0x10);
      puVar1[1] = *(undefined8 *)(param_2 + 8);
      *puVar1 = uVar7;
      puVar1[2] = uVar3;
    }
    else {
                    /* try { // try from 002edce0 to 002edce7 has its CatchHandler @ 002edd80 */
      FUN_0024a7cc(puVar1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    memcpy((void *)((long)puVar1 - __n),__src,__n);
    *param_1 = (long)((long)puVar1 - __n);
    param_1[1] = (long)(puVar1 + 3);
    param_1[2] = lVar5;
    if (__src != (void *)0x0) {
      free(__src);
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return puVar1 + 3;
    }
  }
  else {
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_002edda4;
    FUN_002ede20(param_1);
LAB_002edd6c:
    if (*(long *)(lVar2 + 0x28) == local_58) {
      uVar3 = FUN_00266a44();
                    /* catch() { ... } // from try @ 002edce0 with catch @ 002edd80 */
      FUN_002edda8(&local_80);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        FUN_0085cbfc(uVar3);
      }
    }
  }
LAB_002edda4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

