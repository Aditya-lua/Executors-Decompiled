// function: FUN_004cc028
// address: 0x4cc028
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cc028(uint *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  if (0 < (int)param_1[2]) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      lVar2 = *(long *)(param_1 + 4);
      if (uVar4 == *param_1) {
        puVar1 = (undefined8 *)(lVar2 + lVar3);
        puVar1[1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        lVar2 = *(long *)(param_1 + 4);
      }
      puVar1 = (undefined8 *)(lVar2 + lVar3);
      if (puVar1[1] != 0) {
        *puVar1 = 0;
                    /* try { // try from 004cc098 to 004cc0b7 has its CatchHandler @ 004cc0f4 */
        FUN_0049b670();
        lVar2 = *(long *)(param_1 + 4);
        puVar1[1] = 0;
      }
      lVar2 = lVar2 + lVar3;
      if (*(long *)(lVar2 + 0x18) != 0) {
        *(undefined8 *)(lVar2 + 0x10) = 0;
        FUN_0049b670();
        *(undefined8 *)(lVar2 + 0x18) = 0;
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x20;
    } while ((long)uVar4 < (long)(int)param_1[2]);
  }
  param_1[0] = 0;
  param_1[1] = 1;
  if (*(long *)(param_1 + 4) != 0) {
    param_1[2] = 0;
    param_1[3] = 0;
                    /* try { // try from 004cc0d8 to 004cc0db has its CatchHandler @ 004cc0f0 */
    FUN_0049b670();
    param_1[4] = 0;
    param_1[5] = 0;
  }
  return;
}

