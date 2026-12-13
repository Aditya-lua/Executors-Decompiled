// function: FUN_0079afc0
// address: 0x79afc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0079afc0(undefined8 *param_1,ulong param_2,char *param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  void *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  param_1[1] = 0;
  if (param_2 != 0) {
    uVar4 = param_1[2] * 0x40;
    if (uVar4 < param_2) {
      local_50 = (void *)0x0;
      local_48 = 0;
      uStack_40 = 0;
      if ((long)param_2 < 0) {
        if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 0079b128 to 0079b12f has its CatchHandler @ 0079b130 */
          uVar3 = FUN_00542a88(param_1);
                    /* catch() { ... } // from try @ 0079b040 with catch @ 0079b130
                       catch() { ... } // from try @ 0079b128 with catch @ 0079b130 */
          if (local_50 != (void *)0x0) {
            free(local_50);
          }
          if (*(long *)(lVar1 + 0x28) == local_38) {
            FUN_0085cbfc(uVar3);
          }
        }
        goto LAB_0079b164;
      }
      if (uVar4 < 0x3fffffffffffffff) {
        uVar4 = param_1[2] * 0x80;
        uVar5 = param_2 + 0x3f & 0xffffffffffffffc0;
        if (uVar4 <= uVar5) {
          uVar4 = uVar5;
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
      }
                    /* try { // try from 0079b040 to 0079b047 has its CatchHandler @ 0079b130 */
      FUN_0079b51c(&local_50,uVar4);
      pvVar2 = (void *)*param_1;
      uVar3 = param_1[2];
      local_48 = param_1[1];
      *param_1 = local_50;
      param_1[1] = param_2;
      param_1[2] = uStack_40;
      local_50 = pvVar2;
      uStack_40 = uVar3;
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
      }
    }
    else {
      param_1[1] = param_2;
    }
    pvVar2 = (void *)*param_1;
    uVar4 = param_2 >> 6;
    if (*param_3 == '\x01') {
      if (uVar4 != 0) {
        memset(pvVar2,0xff,uVar4 << 3);
      }
      if ((param_2 & 0x3f) != 0) {
        uVar5 = *(ulong *)((long)pvVar2 + uVar4 * 8) |
                0xffffffffffffffffU >> (-(param_2 & 0x3f) & 0x3f);
        goto LAB_0079b0f0;
      }
    }
    else {
      if (uVar4 != 0) {
        memset(pvVar2,0,uVar4 << 3);
      }
      if ((param_2 & 0x3f) != 0) {
        uVar5 = *(ulong *)((long)pvVar2 + uVar4 * 8) &
                (0xffffffffffffffffU >> (-(param_2 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
LAB_0079b0f0:
        *(ulong *)((long)pvVar2 + uVar4 * 8) = uVar5;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0079b164:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

