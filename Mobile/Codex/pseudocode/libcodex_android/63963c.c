// function: FUN_0063963c
// address: 0x63963c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0063963c(long param_1,long *param_2,undefined8 param_3)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong *puVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  void *__dest;
  ulong uVar11;
  ulong uVar12;
  size_t sVar13;
  ulong local_220;
  size_t sStack_218;
  void *local_210;
  ulong local_200;
  size_t sStack_1f8;
  void *local_1f0;
  ulong local_1e0;
  ulong uStack_1d8;
  void *local_1d0;
  void *local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined1 local_1a4;
  undefined1 local_1a3;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  ulong local_188;
  size_t local_180;
  void *pvStack_178;
  undefined2 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined2 local_11c;
  undefined4 local_118;
  undefined2 local_114;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  byte local_f8;
  undefined1 auStack_f7 [7];
  ulong local_f0;
  undefined1 *local_e8;
  ulong local_e0;
  ulong local_d8;
  void *local_d0;
  byte local_c8 [8];
  undefined8 local_c0;
  size_t sStack_b8;
  void *local_b0;
  long lStack_a8;
  long *local_a0;
  byte local_98;
  void *local_88;
  char local_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  if (*(char *)(param_1 + 0x500) == '\x01') {
    local_c8[0] = *(byte *)(param_1 + 0x4d0);
    uVar11 = (ulong)local_c8[0];
    sVar13 = *(size_t *)(param_1 + 0x4e0);
    uVar12 = *(ulong *)(param_1 + 0x4d8);
    local_b0 = *(void **)(param_1 + 0x4e8);
    lVar10 = *(long *)(param_1 + 0x4f0);
    *(undefined8 *)(param_1 + 0x4d8) = 0;
    plVar9 = *(long **)(param_1 + 0x4f8);
    *(undefined8 *)(param_1 + 0x4e8) = 0;
    *(undefined8 *)(param_1 + 0x4e0) = 0;
    *(undefined8 *)(param_1 + 0x4f8) = 0;
    *(undefined8 *)(param_1 + 0x4f0) = 0;
    lVar8 = *param_2;
    iVar3 = *(int *)(lVar8 + uVar11 * 0xe8);
    *(undefined1 *)(param_1 + 0x500) = 0;
    local_c0 = uVar12;
    sStack_b8 = sVar13;
    lStack_a8 = lVar10;
    local_a0 = plVar9;
    if ((iVar3 == 0xd) && (*(long *)(lVar8 + (ulong)local_c8[0] * 0xe8 + 0x88) == lVar10)) {
      __n = uVar12 >> 1 & 0x7f;
      if ((uVar12 & 1) != 0) {
        __n = sVar13;
      }
      uVar1 = __n + 3;
      if (0xfffffffffffffff7 < uVar1) {
        if (*(long *)(lVar4 + 0x28) == local_78) {
                    /* try { // try from 00639a54 to 00639a5b has its CatchHandler @ 00639b50 */
          uVar7 = FUN_001f3b50(&local_e0);
                    /* catch() { ... } // from try @ 006398b0 with catch @ 00639a5c */
          if ((local_200 & 1) != 0) {
            free(local_1f0);
          }
          FUN_00635094(local_c8);
          if (*(long *)(lVar4 + 0x28) == local_78) {
            FUN_0085cbfc(uVar7);
          }
        }
        goto LAB_00639b74;
      }
      if (uVar1 < 0x17) {
        local_d8 = 0;
        __dest = (void *)((ulong)&local_e0 | 1);
        local_d0 = (void *)0x0;
        local_e0 = (ulong)(byte)((int)uVar1 << 1);
        if (__n != 0) goto LAB_00639754;
      }
      else {
        uVar2 = 0x19;
        if ((uVar1 | 7) != 0x17) {
          uVar2 = (uVar1 | 7) + 1;
        }
                    /* try { // try from 0063973c to 00639743 has its CatchHandler @ 00639b50 */
        __dest = (void *)FUN_00860984(uVar2);
        local_e0 = uVar2 | 1;
        local_d8 = uVar1;
        local_d0 = __dest;
LAB_00639754:
        __src = (void *)((long)&local_c0 + 1);
        if ((uVar12 & 1) != 0) {
          __src = local_b0;
        }
        memmove(__dest,__src,__n);
      }
      local_98 = 0;
      *(undefined4 *)((long)__dest + __n) = 0x203d20;
      local_80 = '\0';
                    /* try { // try from 00639788 to 0063979f has its CatchHandler @ 00639b0c */
      FUN_0060bbd4(&local_f8,param_1,lVar10);
      if ((local_f8 & 1) == 0) {
        local_f0 = (ulong)(local_f8 >> 1);
        puVar5 = auStack_f7;
      }
      else {
        puVar5 = local_e8;
      }
                    /* try { // try from 006397b8 to 006397bf has its CatchHandler @ 00639ae0 */
      puVar6 = (ulong *)FUN_0081c200(&local_e0,puVar5,local_f0);
      local_1d0 = (void *)puVar6[2];
      uStack_1d8 = puVar6[1];
      local_1e0 = *puVar6;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
                    /* try { // try from 006397d8 to 006397e3 has its CatchHandler @ 00639aa0 */
      FUN_005dafcc(param_3,&local_1e0);
      if ((local_1e0 & 1) != 0) {
        free(local_1d0);
      }
      if ((local_f8 & 1) != 0) {
        free(local_e8);
      }
      if ((local_80 == '\x01') && ((local_98 & 1) != 0)) {
        free(local_88);
      }
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
      if ((uVar12 & 1) == 0) {
        sStack_1f8 = sStack_b8;
        local_200 = local_c0;
        local_1f0 = local_b0;
        sStack_218 = sStack_b8;
        local_220 = local_c0;
        local_210 = local_b0;
      }
      else {
                    /* try { // try from 006398a0 to 006398ab has its CatchHandler @ 00639a64 */
        FUN_0024a7cc(&local_200,local_b0,sVar13);
                    /* try { // try from 006398b0 to 006398bb has its CatchHandler @ 00639a5c */
        FUN_0024a7cc(&local_220,local_b0,sVar13);
      }
      local_1a8 = 100;
      local_1a4 = 1;
      local_120 = 0xffffffff;
      uStack_198 = 0;
      local_1a0 = 0;
      uStack_190 = 0;
      uStack_160 = 0;
      local_168 = 0;
      uStack_150 = 0;
      local_158 = 0;
      uStack_140 = 0;
      local_148 = 0;
      uStack_130 = 0;
      local_138 = 0;
      local_118 = 0xffffffff;
      local_170 = 0;
      local_114 = 0xff;
      local_128 = 0xffffffff;
      local_1e0 = CONCAT44(local_1e0._4_4_,5);
      local_1d0 = (void *)sStack_1f8;
      uStack_1d8 = local_200;
      local_1c8 = local_1f0;
      uStack_1c0 = 0;
      local_180 = sStack_218;
      local_188 = local_220;
      local_11c = 0;
      pvStack_178 = local_210;
      local_108 = 0;
      uStack_100 = 0;
      local_110 = 0;
      sVar13 = local_220 >> 1 & 0x7f;
      if ((local_220 & 1) != 0) {
        sVar13 = sStack_218;
      }
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_200 = local_200 & 0xffffffffffff0000;
      local_220 = local_220 & 0xffffffffffff0000;
      local_1a3 = 0;
      if (sVar13 != 0) {
                    /* try { // try from 00639970 to 0063997b has its CatchHandler @ 00639a68 */
        uStack_198 = FUN_002edbfc(&local_1a0,&local_188);
      }
      FUN_005db5b4(*param_2 + uVar11 * 0xe8,&local_1e0);
      FUN_00526810(&local_1e0);
      if ((local_220 & 1) != 0) {
        free(local_210);
      }
      if ((local_200 & 1) != 0) {
        free(local_1f0);
      }
    }
    if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0085c9a0(0xffffffffffffffff,plVar9 + 1), lVar8 == 0)
       ) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_0081a3bc(plVar9);
    }
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
LAB_00639b74:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

