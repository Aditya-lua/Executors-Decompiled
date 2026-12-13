// function: FUN_004cc158
// address: 0x4cc158
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cc158(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
                    /* try { // try from 004cc16c to 004cc16f has its CatchHandler @ 004cc324 */
  FUN_004cc32c();
  lVar2 = *(long *)(param_1 + 0x38);
  if (lVar2 == 0) {
LAB_004cc1b8:
    lVar2 = *(long *)(param_1 + 200);
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  else {
    iVar4 = *(int *)(lVar2 + 0x58);
    plVar6 = *(long **)(lVar2 + 0x60);
    plVar5 = plVar6;
    if (iVar4 < 1) {
      if (plVar6 + iVar4 <= plVar6) goto LAB_004cc1b8;
    }
    else {
      do {
        if (*plVar5 == param_1) break;
        plVar5 = plVar5 + 1;
      } while (plVar5 < plVar6 + iVar4);
      if (plVar6 + iVar4 <= plVar5) goto LAB_004cc1b8;
    }
    if (plVar5 < plVar6 + iVar4 + -1) {
      *plVar5 = (plVar6 + iVar4)[-1];
      iVar4 = *(int *)(lVar2 + 0x58);
    }
    *(int *)(lVar2 + 0x58) = iVar4 + -1;
    lVar2 = *(long *)(param_1 + 200);
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  if (lVar2 != 0) {
                    /* try { // try from 004cc204 to 004cc207 has its CatchHandler @ 004cc320 */
    FUN_0049b670();
  }
  if (*(long *)(param_1 + 0xb8) != 0) {
                    /* try { // try from 004cc210 to 004cc213 has its CatchHandler @ 004cc31c */
    FUN_0049b670();
  }
  if (*(long *)(param_1 + 0xa8) != 0) {
                    /* try { // try from 004cc21c to 004cc21f has its CatchHandler @ 004cc318 */
    FUN_0049b670();
  }
  if (0 < *(int *)(param_1 + 0x90)) {
    lVar2 = 0;
    uVar7 = 0;
    do {
      lVar3 = *(long *)(param_1 + 0x98);
      if (uVar7 == *(uint *)(param_1 + 0x88)) {
        puVar1 = (undefined8 *)(lVar3 + lVar2);
        puVar1[1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        lVar3 = *(long *)(param_1 + 0x98);
      }
      puVar1 = (undefined8 *)(lVar3 + lVar2);
      if (puVar1[1] != 0) {
        *puVar1 = 0;
                    /* try { // try from 004cc27c to 004cc29b has its CatchHandler @ 004cc328 */
        FUN_0049b670();
        lVar3 = *(long *)(param_1 + 0x98);
        puVar1[1] = 0;
      }
      lVar3 = lVar3 + lVar2;
      if (*(long *)(lVar3 + 0x18) != 0) {
        *(undefined8 *)(lVar3 + 0x10) = 0;
        FUN_0049b670();
        *(undefined8 *)(lVar3 + 0x18) = 0;
      }
      uVar7 = uVar7 + 1;
      lVar2 = lVar2 + 0x20;
    } while ((long)uVar7 < (long)*(int *)(param_1 + 0x90));
  }
  *(undefined8 *)(param_1 + 0x88) = 0x100000000;
  if (*(long *)(param_1 + 0x98) != 0) {
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 004cc2bc to 004cc2bf has its CatchHandler @ 004cc314 */
    FUN_0049b670();
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  if (*(long *)(param_1 + 0x58) != 0) {
                    /* try { // try from 004cc2cc to 004cc2cf has its CatchHandler @ 004cc310 */
    FUN_0049b670();
  }
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 004cc2d8 to 004cc2db has its CatchHandler @ 004cc30c */
    FUN_0049b670();
  }
  if (*(long *)(param_1 + 0x18) != 0) {
                    /* try { // try from 004cc2e4 to 004cc2e7 has its CatchHandler @ 004cc308 */
    FUN_0049b670();
  }
  if (*(long *)(param_1 + 8) != 0) {
                    /* try { // try from 004cc2f0 to 004cc2f3 has its CatchHandler @ 004cc304 */
    FUN_0049b670();
  }
  return;
}

