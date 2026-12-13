// function: FUN_00726e30
// address: 0x726e30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00726e30(undefined8 *param_1,byte *param_2,int param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  byte *__src;
  undefined8 uVar8;
  void *__dest;
  undefined8 uVar9;
  undefined8 uVar10;
  byte local_b0;
  undefined1 auStack_af [7];
  ulong local_a8;
  undefined1 *local_a0;
  ulong local_98;
  ulong local_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  bVar3 = *param_2;
  __n = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    __n = *(size_t *)(param_2 + 8);
  }
  uVar1 = __n + 1;
  if (0xfffffffffffffff7 < uVar1) {
    if (*(long *)(lVar4 + 0x28) == local_68) {
      uVar8 = FUN_001f3b50(&local_98);
                    /* catch() { ... } // from try @ 00726f40 with catch @ 00727020 */
      if ((local_80 & 1) != 0) goto LAB_00727054;
      if ((local_b0 & 1) != 0) goto LAB_0072707c;
LAB_00727034:
      if ((local_98 & 1) != 0) goto LAB_007270a4;
      while (*(long *)(lVar4 + 0x28) == local_68) {
        while( true ) {
          FUN_0085cbfc(uVar8);
LAB_00727054:
          free(local_70);
          if ((local_b0 & 1) == 0) goto LAB_00727034;
LAB_0072707c:
          free(local_a0);
          if ((local_98 & 1) == 0) break;
LAB_007270a4:
          free(local_88);
          if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_007270c4;
        }
      }
    }
    goto LAB_007270c4;
  }
  if (uVar1 < 0x17) {
    local_90 = 0;
    __dest = (void *)((ulong)&local_98 | 1);
    local_88 = (void *)0x0;
    local_98 = (ulong)(byte)((int)uVar1 << 1);
    if (__n != 0) goto LAB_00726ed8;
  }
  else {
    uVar2 = 0x19;
    if ((uVar1 | 7) != 0x17) {
      uVar2 = (uVar1 | 7) + 1;
    }
    __dest = (void *)FUN_00860984(uVar2);
    local_98 = uVar2 | 1;
    local_90 = uVar1;
    local_88 = __dest;
LAB_00726ed8:
    __src = *(byte **)(param_2 + 0x10);
    if ((bVar3 & 1) == 0) {
      __src = param_2 + 1;
    }
    memmove(__dest,__src,__n);
  }
  *(undefined2 *)((long)__dest + __n) = 0x5b;
                    /* try { // try from 00726ef8 to 00726f07 has its CatchHandler @ 00727098 */
  FUN_0081d2f4(&local_b0,param_3 + 1);
  if ((local_b0 & 1) == 0) {
    local_a8 = (ulong)(local_b0 >> 1);
    puVar5 = auStack_af;
  }
  else {
    puVar5 = local_a0;
  }
                    /* try { // try from 00726f20 to 00726f27 has its CatchHandler @ 00727070 */
  puVar6 = (ulong *)FUN_0081c200(&local_98,puVar5,local_a8);
  local_70 = (void *)puVar6[2];
  uStack_78 = puVar6[1];
  local_80 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
                    /* try { // try from 00726f40 to 00726f53 has its CatchHandler @ 00727020 */
  puVar7 = (undefined8 *)FUN_0081c200(&local_80,&DAT_0015390b,1);
  uVar8 = puVar7[2];
  uVar10 = puVar7[1];
  uVar9 = *puVar7;
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  param_1[1] = uVar10;
  *param_1 = uVar9;
  param_1[2] = uVar8;
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_98 & 1) == 0) {
    if (*(long *)(lVar4 + 0x28) == local_68) {
      return;
    }
  }
  else {
    free(local_88);
    if (*(long *)(lVar4 + 0x28) == local_68) {
      return;
    }
  }
LAB_007270c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

