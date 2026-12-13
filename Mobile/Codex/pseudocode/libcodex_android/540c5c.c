// function: FUN_00540c5c
// address: 0x540c5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_00540c5c(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  size_t __n;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined1 *__dest;
  void *pvVar7;
  void *__dest_00;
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
LAB_00540d08:
      puVar6 = (ulong *)(local_70 + (long)puVar6);
      local_58 = local_70 + uVar5 * 0x18;
      uVar3 = param_2[1];
      local_68 = puVar6;
      local_60 = puVar6;
      if (0xfffffffffffffff7 < uVar3) goto LAB_00540e00;
      pvVar7 = (void *)*param_2;
      if (uVar3 < 0x17) {
        __dest = (undefined1 *)((long)puVar6 + 1);
        *(char *)puVar6 = (char)((int)uVar3 << 1);
        if (uVar3 != 0) goto LAB_00540d6c;
      }
      else {
        uVar5 = 0x19;
        if ((uVar3 | 7) != 0x17) {
          uVar5 = (uVar3 | 7) + 1;
        }
                    /* try { // try from 00540d54 to 00540d5b has its CatchHandler @ 00540e2c */
        __dest = (undefined1 *)FUN_00860984(uVar5);
        puVar6[1] = uVar3;
        puVar6[2] = (ulong)__dest;
        *puVar6 = uVar5 | 1;
LAB_00540d6c:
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
      goto LAB_00540e50;
    }
    if (uVar5 < 0xaaaaaaaaaaaaaab) {
      local_70 = FUN_00860984(uVar5 * 0x18);
      goto LAB_00540d08;
    }
  }
  else {
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_00540e50;
    FUN_002ede20(param_1);
LAB_00540e00:
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_00540e50;
                    /* try { // try from 00540e10 to 00540e17 has its CatchHandler @ 00540e2c */
    FUN_001f3b50(puVar6);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    uVar2 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00540d54 with catch @ 00540e2c
                       catch() { ... } // from try @ 00540e10 with catch @ 00540e2c */
    FUN_002edda8(&local_70);
    if (*(long *)(lVar1 + 0x28) == local_48) {
      FUN_0085cbfc(uVar2);
    }
  }
LAB_00540e50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

