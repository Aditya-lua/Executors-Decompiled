// function: FUN_008181f0
// address: 0x8181f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_008181f0(void)

{
  ulong uVar1;
  ulong __n;
  long lVar2;
  ulong uVar3;
  byte *__src;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  ulong *puVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  timespec tStack_40;
  long *plStack_30;
  code *pcStack_28;
  timespec local_20;
  
                    /* try { // try from 00818200 to 00818263 has its CatchHandler @ 00818264 */
  iVar5 = clock_gettime(0,&local_20);
  if (iVar5 == 0) {
    return (ulong *)(local_20.tv_nsec / 1000 + local_20.tv_sec * 1000000);
  }
  puVar6 = (undefined4 *)__errno();
  FUN_0081dbb8(*puVar6,"clock_gettime(CLOCK_REALTIME) failed");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00818200 with catch @ 00818264
                        */
  FUN_002446c0();
  pcStack_28 = FUN_00818268;
  plStack_30 = (long *)((long)register0x00000008 + -0x10);
  iVar5 = clock_gettime(1,&tStack_40);
  if (iVar5 == 0) {
    return (ulong *)(tStack_40.tv_nsec + tStack_40.tv_sec * 1000000000);
  }
  puVar6 = (undefined4 *)__errno();
  FUN_0081dbb8(*puVar6,"clock_gettime(CLOCK_MONOTONIC) failed");
  auVar10 = FUN_002446c0();
  pbVar8 = auVar10._8_8_;
  puVar7 = auVar10._0_8_;
  __src = *(byte **)(pbVar8 + 0x10);
  bVar4 = (*pbVar8 & 1) == 0;
  if (bVar4) {
    __src = pbVar8 + 1;
  }
  uVar3 = *puVar7;
  __n = (ulong)(*pbVar8 >> 1);
  if (!bVar4) {
    __n = *(ulong *)(pbVar8 + 8);
  }
  lVar2 = 0x16;
  if ((*puVar7 & 1) != 0) {
    lVar2 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  uVar1 = uVar3 >> 1 & 0x7f;
  if ((uVar3 & 1) != 0) {
    uVar1 = puVar7[1];
  }
  if (lVar2 - uVar1 < __n) {
    FUN_0081bdf4(puVar7,lVar2,(__n - lVar2) + uVar1,uVar1,uVar1,0,__n,__src,&plStack_30,FUN_008182c0
                );
  }
  else if (__n != 0) {
    uVar9 = puVar7[2];
    if ((uVar3 & 1) == 0) {
      uVar9 = (long)puVar7 + 1;
    }
    memmove((void *)(uVar9 + uVar1),__src,__n);
    uVar1 = uVar1 + __n;
    if ((*puVar7 & 1) == 0) {
      *(char *)puVar7 = (char)((int)uVar1 << 1);
    }
    else {
      puVar7[1] = uVar1;
    }
    *(undefined1 *)(uVar9 + uVar1) = 0;
  }
  return puVar7;
}

