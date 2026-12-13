// function: FUN_0069fffc
// address: 0x69fffc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0069fffc(long *param_1,undefined8 *param_2)

{
  void *__src;
  undefined1 uVar1;
  undefined2 uVar2;
  size_t __n;
  long lVar3;
  long lVar4;
  long lVar5;
  void *__dest;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
  plVar8 = param_1 + 2;
  *plVar8 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  plVar9 = (long *)*param_2;
  lVar5 = param_2[1];
  lVar10 = lVar5 - (long)plVar9;
  if (lVar10 == 0) {
LAB_006a00ac:
                    /* try { // try from 006a00ac to 006a00b7 has its CatchHandler @ 006a02a0 */
    FUN_005d67c0(param_1 + 3,param_2 + 3);
                    /* try { // try from 006a00b8 to 006a00c3 has its CatchHandler @ 006a0298 */
    FUN_005d68f0(param_1 + 8,param_2 + 8);
                    /* try { // try from 006a00c4 to 006a00cf has its CatchHandler @ 006a0290 */
    FUN_005d68f0(param_1 + 0xd,param_2 + 0xd);
                    /* try { // try from 006a00d0 to 006a00db has its CatchHandler @ 006a0288 */
    FUN_005d6a20(param_1 + 0x12,param_2 + 0x12);
                    /* try { // try from 006a00dc to 006a00e7 has its CatchHandler @ 006a0280 */
    FUN_005d68f0(param_1 + 0x17,param_2 + 0x17);
    lVar5 = param_2[0x1d];
    lVar10 = param_2[0x1c];
    plVar8 = param_1 + 0x1c;
    param_1[0x1d] = param_2[0x1d];
    *plVar8 = lVar10;
    if (lVar5 != 0) {
      FUN_0085c940(1,lVar5 + 8);
    }
    plVar9 = param_1 + 0x1e;
    *(undefined1 *)plVar9 = 0;
    *(undefined1 *)(param_1 + 0x24) = 0;
    if (*(char *)(param_2 + 0x24) == '\x01') {
      *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 0x1e);
      if ((*(byte *)(param_2 + 0x1f) & 1) == 0) {
        lVar10 = param_2[0x20];
        lVar5 = param_2[0x1f];
        param_1[0x21] = param_2[0x21];
        param_1[0x20] = lVar10;
        param_1[0x1f] = lVar5;
      }
      else {
                    /* try { // try from 006a014c to 006a0153 has its CatchHandler @ 006a026c */
        FUN_0024a7cc(param_1 + 0x1f,param_2[0x21],param_2[0x20]);
      }
      lVar5 = param_2[0x23];
      lVar10 = param_2[0x22];
      param_1[0x23] = param_2[0x23];
      param_1[0x22] = lVar10;
      if (lVar5 != 0) {
        FUN_0085c940(1,lVar5 + 8);
      }
      *(undefined1 *)(param_1 + 0x24) = 1;
    }
    uVar2 = *(undefined2 *)(param_2 + 0x25);
    uVar1 = *(undefined1 *)((long)param_2 + 0x12a);
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x29) = 0;
    *(undefined2 *)(param_1 + 0x25) = uVar2;
    *(undefined1 *)((long)param_1 + 0x12a) = uVar1;
    if (*(char *)(param_2 + 0x29) == '\x01') {
      if ((*(byte *)(param_2 + 0x26) & 1) == 0) {
        lVar10 = param_2[0x27];
        lVar5 = param_2[0x26];
        param_1[0x28] = param_2[0x28];
        param_1[0x27] = lVar10;
        param_1[0x26] = lVar5;
      }
      else {
                    /* try { // try from 006a01bc to 006a01c3 has its CatchHandler @ 006a0264 */
        FUN_0024a7cc(param_1 + 0x26,param_2[0x28],param_2[0x27]);
      }
      *(undefined1 *)(param_1 + 0x29) = 1;
    }
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    __src = (void *)param_2[0x2a];
    __n = param_2[0x2b] - (long)__src;
    if (__n != 0) {
      if ((long)__n < 0) goto LAB_006a024c;
                    /* try { // try from 006a01e4 to 006a01eb has its CatchHandler @ 006a02a8 */
      __dest = (void *)FUN_00860984(__n);
      param_1[0x2a] = (long)__dest;
      param_1[0x2b] = (long)__dest;
      param_1[0x2c] = (long)__dest + __n;
      memcpy(__dest,__src,__n);
      param_1[0x2b] = (long)__dest + __n;
    }
    if (*(long *)(lVar3 + 0x28) == lVar7) {
      return;
    }
  }
  else {
    if ((ulong)((lVar10 >> 3) * -0x71c71c71c71c71c7) < 0x38e38e38e38e38f) {
                    /* try { // try from 006a007c to 006a0083 has its CatchHandler @ 006a0314 */
      lVar4 = FUN_00860984(lVar10);
      *param_1 = lVar4;
      param_1[1] = lVar4;
      param_1[2] = lVar4 + lVar10;
                    /* try { // try from 006a0094 to 006a00a7 has its CatchHandler @ 006a0274 */
      lVar5 = FUN_005ebf3c(plVar8,plVar9,lVar5,lVar4);
      param_1[1] = lVar5;
      goto LAB_006a00ac;
    }
    if (*(long *)(lVar3 + 0x28) != lVar7) goto LAB_006a0338;
                    /* try { // try from 006a0244 to 006a024b has its CatchHandler @ 006a0314 */
    FUN_005eaf5c(param_1);
LAB_006a024c:
    if (*(long *)(lVar3 + 0x28) == lVar7) {
                    /* try { // try from 006a025c to 006a0263 has its CatchHandler @ 006a02a8 */
      uVar6 = FUN_0024ab84(param_1 + 0x2a);
                    /* catch() { ... } // from try @ 006a01bc with catch @ 006a0264 */
      FUN_00244694(param_1 + 0x26);
      FUN_005ca62c(plVar9);
      FUN_005ca6ac(plVar8);
      FUN_005ca754(param_1 + 0x17);
      FUN_005ca7ac(param_1 + 0x12);
      FUN_005ca754(param_1 + 0xd);
      FUN_005ca754(param_1 + 8);
      FUN_005ca804(param_1 + 3);
      FUN_005ca888(param_1);
      if (*(long *)(lVar3 + 0x28) == lVar7) {
        FUN_0085cbfc(uVar6);
      }
    }
  }
LAB_006a0338:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

