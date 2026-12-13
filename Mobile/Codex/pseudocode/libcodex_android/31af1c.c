// function: FUN_0031af1c
// address: 0x31af1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0031af1c(long *param_1,undefined8 *param_2,ulong *param_3)

{
  long lVar1;
  undefined8 uVar2;
  size_t __n;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined1 *__dest;
  void *__dest_00;
  void *pvVar7;
  long local_70;
  ulong *local_68;
  ulong *local_60;
  long local_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar6 = (ulong *)(param_1[1] - *param_1);
  uVar3 = ((long)puVar6 >> 3) * -0x5555555555555555 + 1;
  if (uVar3 < 0xaaaaaaaaaaaaaab) {
    local_50 = param_1 + 2;
    lVar4 = *local_50 - *param_1 >> 3;
    uVar5 = lVar4 * 0x5555555555555556;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar5 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar5 == 0) {
      local_70 = 0;
LAB_0031afcc:
      uVar3 = *param_3;
      puVar6 = (ulong *)(local_70 + (long)puVar6);
      local_58 = local_70 + uVar5 * 0x18;
      local_68 = puVar6;
      local_60 = puVar6;
      if (0xfffffffffffffff7 < uVar3) goto LAB_0031b0c4;
      pvVar7 = (void *)*param_2;
      if (uVar3 < 0x17) {
        __dest = (undefined1 *)((long)puVar6 + 1);
        *(char *)puVar6 = (char)((int)uVar3 << 1);
        if (uVar3 != 0) goto LAB_0031b030;
      }
      else {
        uVar5 = 0x19;
        if ((uVar3 | 7) != 0x17) {
          uVar5 = (uVar3 | 7) + 1;
        }
                    /* try { // try from 0031b018 to 0031b01f has its CatchHandler @ 0031b0f0 */
        __dest = (undefined1 *)FUN_00860984(uVar5);
        puVar6[1] = uVar3;
        puVar6[2] = (ulong)__dest;
        *puVar6 = uVar5 | 1;
LAB_0031b030:
        memmove(__dest,pvVar7,uVar3);
      }
      __dest[uVar3] = 0;
      __n = param_1[1] - *param_1;
      __dest_00 = (void *)((long)local_68 - __n);
      puVar6 = local_60 + 3;
      memcpy(__dest_00,(void *)*param_1,__n);
      pvVar7 = (void *)*param_1;
      *param_1 = (long)__dest_00;
      param_1[1] = (long)puVar6;
      param_1[2] = local_58;
      if (pvVar7 != (void *)0x0) {
        free(pvVar7);
      }
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return puVar6;
      }
      goto LAB_0031b114;
    }
    if (uVar5 < 0xaaaaaaaaaaaaaab) {
      local_70 = FUN_00860984(uVar5 * 0x18);
      goto LAB_0031afcc;
    }
  }
  else {
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_0031b114;
    FUN_002ede20(param_1);
LAB_0031b0c4:
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_0031b114;
                    /* try { // try from 0031b0d4 to 0031b0db has its CatchHandler @ 0031b0f0 */
    FUN_001f3b50(puVar6);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    uVar2 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0031b018 with catch @ 0031b0f0
                       catch() { ... } // from try @ 0031b0d4 with catch @ 0031b0f0 */
    FUN_002edda8(&local_70);
    if (*(long *)(lVar1 + 0x28) == local_48) {
      FUN_0085cbfc(uVar2);
    }
  }
LAB_0031b114:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

