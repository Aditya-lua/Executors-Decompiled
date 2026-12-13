// function: FUN_005d6470
// address: 0x5d6470
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005d6470(long *param_1,long param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  size_t __n;
  long lVar5;
  long lVar6;
  long lVar7;
  void *__dest;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  void *__src;
  long lVar12;
  
  lVar5 = tpidr_el0;
  lVar9 = *(long *)(lVar5 + 0x28);
  plVar11 = *(long **)(param_2 + 0x198);
  lVar7 = *(long *)(param_2 + 0x1a0);
  *param_1 = 0;
  param_1[1] = 0;
  plVar10 = param_1 + 2;
  *plVar10 = 0;
  lVar12 = lVar7 - (long)plVar11;
  if (lVar12 == 0) {
LAB_005d6520:
                    /* try { // try from 005d6520 to 005d652b has its CatchHandler @ 005d6724 */
    FUN_005d67c0(param_1 + 3,param_2 + 0x270);
                    /* try { // try from 005d652c to 005d6537 has its CatchHandler @ 005d671c */
    FUN_005d68f0(param_1 + 8,param_2 + 0x2e8);
                    /* try { // try from 005d6538 to 005d6543 has its CatchHandler @ 005d6714 */
    FUN_005d68f0(param_1 + 0xd,param_2 + 0x310);
                    /* try { // try from 005d6544 to 005d654f has its CatchHandler @ 005d670c */
    FUN_005d6a20(param_1 + 0x12,param_2 + 0x338);
                    /* try { // try from 005d6550 to 005d655b has its CatchHandler @ 005d6704 */
    FUN_005d68f0(param_1 + 0x17,param_2 + 0x3b0);
    lVar12 = *(long *)(param_2 + 0x4c0);
    lVar7 = *(long *)(param_2 + 0x4c8);
    plVar10 = param_1 + 0x1c;
    param_1[0x1d] = *(long *)(param_2 + 0x4c8);
    *plVar10 = lVar12;
    if (lVar7 != 0) {
      FUN_0085c940(1,lVar7 + 8);
    }
    cVar1 = *(char *)(param_2 + 0x500);
    plVar11 = param_1 + 0x1e;
    *(undefined1 *)plVar11 = 0;
    *(undefined1 *)(param_1 + 0x24) = 0;
    if (cVar1 == '\x01') {
      bVar2 = *(byte *)(param_2 + 0x4d8);
      *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 0x4d0);
      if ((bVar2 & 1) == 0) {
        lVar12 = *(long *)(param_2 + 0x4d8);
        lVar7 = *(long *)(param_2 + 0x4e8);
        param_1[0x20] = *(long *)(param_2 + 0x4e0);
        param_1[0x1f] = lVar12;
        param_1[0x21] = lVar7;
      }
      else {
                    /* try { // try from 005d65c4 to 005d65cb has its CatchHandler @ 005d66f0 */
        FUN_0024a7cc(param_1 + 0x1f,*(undefined8 *)(param_2 + 0x4e8),
                     *(undefined8 *)(param_2 + 0x4e0));
      }
      lVar7 = *(long *)(param_2 + 0x4f8);
      lVar12 = *(long *)(param_2 + 0x4f0);
      param_1[0x23] = *(long *)(param_2 + 0x4f8);
      param_1[0x22] = lVar12;
      if (lVar7 != 0) {
        FUN_0085c940(1,lVar7 + 8);
      }
      *(undefined1 *)(param_1 + 0x24) = 1;
    }
    cVar1 = *(char *)(param_2 + 0x528);
    uVar4 = *(undefined2 *)(param_2 + 0x508);
    uVar3 = *(undefined1 *)(param_2 + 0x50a);
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined2 *)(param_1 + 0x25) = uVar4;
    *(undefined1 *)((long)param_1 + 0x12a) = uVar3;
    *(undefined1 *)(param_1 + 0x29) = 0;
    if (cVar1 == '\x01') {
      if ((*(byte *)(param_2 + 0x510) & 1) == 0) {
        lVar12 = *(long *)(param_2 + 0x510);
        lVar7 = *(long *)(param_2 + 0x520);
        param_1[0x27] = *(long *)(param_2 + 0x518);
        param_1[0x26] = lVar12;
        param_1[0x28] = lVar7;
      }
      else {
                    /* try { // try from 005d663c to 005d6643 has its CatchHandler @ 005d66e8 */
        FUN_0024a7cc(param_1 + 0x26,*(undefined8 *)(param_2 + 0x520),
                     *(undefined8 *)(param_2 + 0x518));
      }
      *(undefined1 *)(param_1 + 0x29) = 1;
    }
    __src = *(void **)(param_2 + 0x4a8);
    lVar7 = *(long *)(param_2 + 0x4b0);
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    __n = lVar7 - (long)__src;
    if (__n != 0) {
      if ((long)__n < 0) goto LAB_005d66d0;
                    /* try { // try from 005d6668 to 005d666f has its CatchHandler @ 005d672c */
      __dest = (void *)FUN_00860984(__n);
      param_1[0x2a] = (long)__dest;
      param_1[0x2b] = (long)__dest;
      param_1[0x2c] = (long)__dest + __n;
      memcpy(__dest,__src,__n);
      param_1[0x2b] = (long)__dest + __n;
    }
    if (*(long *)(lVar5 + 0x28) == lVar9) {
      return;
    }
  }
  else {
    if ((ulong)((lVar12 >> 3) * -0x71c71c71c71c71c7) < 0x38e38e38e38e38f) {
                    /* try { // try from 005d64f0 to 005d64f7 has its CatchHandler @ 005d6798 */
      lVar6 = FUN_00860984(lVar12);
      *param_1 = lVar6;
      param_1[1] = lVar6;
      param_1[2] = lVar6 + lVar12;
                    /* try { // try from 005d6508 to 005d651b has its CatchHandler @ 005d66f8 */
      lVar7 = FUN_005ebf3c(plVar10,plVar11,lVar7,lVar6);
      param_1[1] = lVar7;
      goto LAB_005d6520;
    }
    if (*(long *)(lVar5 + 0x28) != lVar9) goto LAB_005d67bc;
                    /* try { // try from 005d66c8 to 005d66cf has its CatchHandler @ 005d6798 */
    FUN_005eaf5c(param_1);
LAB_005d66d0:
    if (*(long *)(lVar5 + 0x28) == lVar9) {
                    /* try { // try from 005d66e0 to 005d66e7 has its CatchHandler @ 005d672c */
      uVar8 = FUN_0024ab84(param_1 + 0x2a);
                    /* catch() { ... } // from try @ 005d663c with catch @ 005d66e8 */
      FUN_00244694(param_1 + 0x26);
      FUN_005ca62c(plVar11);
      FUN_005ca6ac(plVar10);
      FUN_005ca754(param_1 + 0x17);
      FUN_005ca7ac(param_1 + 0x12);
      FUN_005ca754(param_1 + 0xd);
      FUN_005ca754(param_1 + 8);
      FUN_005ca804(param_1 + 3);
      FUN_005ca888(param_1);
      if (*(long *)(lVar5 + 0x28) == lVar9) {
        FUN_0085cbfc(uVar8);
      }
    }
  }
LAB_005d67bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

