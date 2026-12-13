// function: FUN_0075b294
// address: 0x75b294
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0075b294(undefined8 *param_1)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong *puVar6;
  byte *__src;
  undefined8 uVar7;
  void *__dest;
  byte *pbVar8;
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
  pbVar8 = (byte *)param_1[1];
  bVar3 = *pbVar8;
  __n = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    __n = *(size_t *)(pbVar8 + 8);
  }
  uVar1 = __n + 3;
  if (0xfffffffffffffff7 < uVar1) {
    if (*(long *)(lVar4 + 0x28) == local_68) {
      uVar7 = FUN_001f3b50(&local_98);
                    /* catch() { ... } // from try @ 0075b3ac with catch @ 0075b46c */
      if ((local_80 & 1) != 0) goto LAB_0075b4a0;
      if ((local_b0 & 1) != 0) goto LAB_0075b4c8;
LAB_0075b480:
      if ((local_98 & 1) != 0) goto LAB_0075b4f0;
      while (*(long *)(lVar4 + 0x28) == local_68) {
        while( true ) {
          FUN_0085cbfc(uVar7);
LAB_0075b4a0:
          free(local_70);
          if ((local_b0 & 1) == 0) goto LAB_0075b480;
LAB_0075b4c8:
          free(local_a0);
          if ((local_98 & 1) == 0) break;
LAB_0075b4f0:
          free(local_88);
          if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_0075b510;
        }
      }
    }
    goto LAB_0075b510;
  }
  uVar7 = *param_1;
  if (uVar1 < 0x17) {
    local_90 = 0;
    __dest = (void *)((ulong)&local_98 | 1);
    local_88 = (void *)0x0;
    local_98 = (ulong)(byte)((int)uVar1 << 1);
    if (__n != 0) goto LAB_0075b33c;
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
LAB_0075b33c:
    __src = *(byte **)(pbVar8 + 0x10);
    if ((bVar3 & 1) == 0) {
      __src = pbVar8 + 1;
    }
    memmove(__dest,__src,__n);
  }
  *(undefined4 *)((long)__dest + __n) = 0x203d20;
                    /* try { // try from 0075b368 to 0075b373 has its CatchHandler @ 0075b4e4 */
  FUN_0081d2f4(&local_b0,*(undefined4 *)(param_1[3] + 4));
  if ((local_b0 & 1) == 0) {
    local_a8 = (ulong)(local_b0 >> 1);
    puVar5 = auStack_af;
  }
  else {
    puVar5 = local_a0;
  }
                    /* try { // try from 0075b38c to 0075b393 has its CatchHandler @ 0075b4bc */
  puVar6 = (ulong *)FUN_0081c200(&local_98,puVar5,local_a8);
  local_70 = (void *)puVar6[2];
  uStack_78 = puVar6[1];
  local_80 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
                    /* try { // try from 0075b3ac to 0075b3b7 has its CatchHandler @ 0075b46c */
  FUN_005dafcc(uVar7,&local_80);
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
LAB_0075b510:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

