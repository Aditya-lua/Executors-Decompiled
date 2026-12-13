// function: FUN_007f1ab4
// address: 0x7f1ab4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007f1ab4(ulong *param_1,long param_2)

{
  long lVar1;
  ulong *puVar2;
  undefined8 uVar3;
  undefined1 *__dest;
  ulong uVar4;
  void *__src;
  undefined *puVar5;
  long *plVar6;
  ulong uVar7;
  undefined1 auStack_188 [8];
  undefined1 auStack_180 [8];
  undefined1 auStack_178 [8];
  undefined **local_170;
  undefined **local_168;
  void *local_160;
  void *local_158;
  long local_148;
  void *local_140;
  ulong local_138;
  ulong local_128;
  undefined8 uStack_120;
  void *local_118;
  ulong uStack_110;
  uint local_108;
  undefined **local_100 [6];
  undefined8 local_d0;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_2 < 0) {
    local_d0 = 0;
    local_170 = &PTR_FUN_00871468;
    local_100[0] = &PTR_FUN_00871490;
                    /* try { // try from 007f1b78 to 007f1b83 has its CatchHandler @ 007f1df4 */
    FUN_0081e7b0(local_100,&local_168);
    local_78 = 0;
    local_70 = 0xffffffff;
    local_170 = &PTR_FUN_008713f8;
    local_100[0] = &PTR_LAB_00871420;
                    /* try { // try from 007f1b9c to 007f1ba3 has its CatchHandler @ 007f1de0 */
    FUN_0081e8cc(&local_168);
    local_168 = &PTR_LAB_008710b0;
    uStack_120 = 0;
    local_128 = 0;
    uStack_110 = 0;
    local_118 = (void *)0x0;
    local_108 = 0x10;
    puVar5 = local_170[-3];
                    /* try { // try from 007f1bd0 to 007f1beb has its CatchHandler @ 007f1e34 */
    uVar3 = FUN_008372e0();
    FUN_0081e5e0(auStack_188,auStack_178 + (long)(puVar5 + 8));
                    /* try { // try from 007f1bec to 007f1c1f has its CatchHandler @ 007f1e04 */
    FUN_0081e550(auStack_178,auStack_178 + (long)(puVar5 + 8),uVar3);
    FUN_00837554(auStack_178);
    plVar6 = *(long **)((long)local_100 + (long)(puVar5 + -0x48));
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,uVar3);
      FUN_00837514(auStack_180,plVar6 + 1);
      FUN_008375b4(plVar6 + 1,uVar3);
      FUN_00837554(auStack_180);
    }
    FUN_00837554(auStack_188);
                    /* try { // try from 007f1c48 to 007f1d07 has its CatchHandler @ 007f1e34 */
    plVar6 = (long *)FUN_003dd188(&local_170,&DAT_0015177a,2);
    *(uint *)((long)plVar6 + *(long *)(*plVar6 + -0x18) + 8) =
         *(uint *)((long)plVar6 + *(long *)(*plVar6 + -0x18) + 8) & 0xffffffb5 | 8;
    uVar3 = FUN_0081f358(plVar6,param_2);
    FUN_003dd188(uVar3,&DAT_0014b36b,1);
    if ((local_108 >> 4 & 1) == 0) {
      if ((local_108 >> 3 & 1) != 0) {
        uVar4 = local_148 - (long)local_158;
        __src = local_158;
        if (uVar4 < 0xfffffffffffffff8) goto LAB_007f1cd8;
LAB_007f1dc8:
        if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 007f1dd8 to 007f1ddf has its CatchHandler @ 007f1e34 */
          uVar3 = FUN_001f3b50(param_1);
                    /* catch() { ... } // from try @ 007f1b9c with catch @ 007f1de0 */
          FUN_0081f1b8(&local_170,&PTR_PTR_00871438);
          thunk_FUN_0081e5f0(local_100);
          if (*(long *)(lVar1 + 0x28) == local_68) {
            FUN_0085cbfc(uVar3);
          }
        }
        goto LAB_007f1e58;
      }
      uVar4 = 0;
      __dest = (undefined1 *)((long)param_1 + 1);
      *(undefined1 *)param_1 = 0;
    }
    else {
      if (uStack_110 < local_138) {
        uStack_110 = local_138;
      }
      uVar4 = uStack_110 - (long)local_140;
      __src = local_140;
      if (0xfffffffffffffff7 < uVar4) goto LAB_007f1dc8;
LAB_007f1cd8:
      if (uVar4 < 0x17) {
        __dest = (undefined1 *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)uVar4 << 1);
        if (uVar4 == 0) goto LAB_007f1d28;
      }
      else {
        uVar7 = 0x19;
        if ((uVar4 | 7) != 0x17) {
          uVar7 = (uVar4 | 7) + 1;
        }
        __dest = (undefined1 *)FUN_00860984(uVar7);
        param_1[1] = uVar4;
        param_1[2] = (ulong)__dest;
        *param_1 = uVar7 | 1;
      }
      memmove(__dest,__src,uVar4);
    }
LAB_007f1d28:
    local_170 = &PTR_FUN_008713f8;
    __dest[uVar4] = 0;
    local_100[0] = &PTR_LAB_00871420;
    local_168 = &PTR_LAB_008710b0;
    if ((local_128 & 1) != 0) {
      free(local_118);
    }
    FUN_0081e888(&local_168);
    FUN_0081f1b8(&local_170,&PTR_PTR_00871438);
    thunk_FUN_0081e5f0(local_100);
  }
  else {
    FUN_0081d0d8(&local_170);
                    /* try { // try from 007f1af0 to 007f1b03 has its CatchHandler @ 007f1e14 */
    puVar2 = (ulong *)FUN_0081c200(&local_170,&DAT_0014b36b,1);
    uVar7 = puVar2[1];
    uVar4 = *puVar2;
    param_1[2] = puVar2[2];
    param_1[1] = uVar7;
    *param_1 = uVar4;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    if (((ulong)local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_007f1e58:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

