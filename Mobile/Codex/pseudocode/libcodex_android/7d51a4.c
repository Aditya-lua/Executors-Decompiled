// function: FUN_007d51a4
// address: 0x7d51a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007d51a4(undefined8 *param_1,long param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  undefined2 *puVar5;
  long lVar6;
  long lVar7;
  undefined2 *puVar8;
  ulong local_80;
  ulong uStack_78;
  undefined2 *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_4 == 0) goto LAB_007d52b4;
  puVar8 = (undefined2 *)((ulong)&local_80 | 1);
  if ((ulong)param_3 <
      (ulong)((*(long *)(param_2 + 0x138) - *(long *)(param_2 + 0x130) >> 4) * -0x3333333333333333))
  {
    lVar6 = *(long *)(param_2 + 0x130) + (ulong)param_3 * 0x50;
    bVar3 = *(byte *)(lVar6 + 0x20);
    uVar2 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar2 = *(ulong *)(lVar6 + 0x28);
    }
    if (uVar2 == 0) goto LAB_007d5258;
    if ((bVar3 & 1) == 0) {
      local_70 = *(undefined2 **)(lVar6 + 0x30);
      uStack_78 = *(ulong *)(lVar6 + 0x28);
      local_80 = *(ulong *)(lVar6 + 0x20);
    }
    else {
                    /* try { // try from 007d53e8 to 007d53ef has its CatchHandler @ 007d53f4 */
      FUN_0024a7cc(&local_80,*(undefined8 *)(lVar6 + 0x30));
    }
  }
  else {
LAB_007d5258:
    local_80._0_5_ = (uint5)(uint)local_80;
    local_80 = CONCAT71(local_80._1_7_,6);
    *puVar8 = 0x696e;
    *(undefined1 *)(puVar8 + 1) = 0x6c;
  }
  uVar2 = local_80 >> 1 & 0x7f;
  puVar5 = puVar8;
  if ((local_80 & 1) != 0) {
    uVar2 = uStack_78;
    puVar5 = local_70;
  }
                    /* try { // try from 007d528c to 007d5293 has its CatchHandler @ 007d5404 */
  FUN_0081c200(param_1,puVar5,uVar2);
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (param_4 != 1) {
    lVar6 = (ulong)param_4 - 1;
    do {
                    /* try { // try from 007d5320 to 007d532f has its CatchHandler @ 007d5464 */
      param_3 = param_3 + 1;
      FUN_0081c200(param_1,&DAT_0014cf5b,2);
      uVar2 = local_80;
      if ((ulong)param_3 <
          (ulong)((*(long *)(param_2 + 0x138) - *(long *)(param_2 + 0x130) >> 4) *
                 -0x3333333333333333)) {
        lVar7 = *(long *)(param_2 + 0x130) + (ulong)param_3 * 0x50;
        bVar3 = *(byte *)(lVar7 + 0x20);
        uVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar1 = *(ulong *)(lVar7 + 0x28);
        }
        if (uVar1 == 0) goto LAB_007d5388;
        if ((bVar3 & 1) == 0) {
          local_70 = *(undefined2 **)(lVar7 + 0x30);
          uStack_78 = *(ulong *)(lVar7 + 0x28);
          local_80 = *(ulong *)(lVar7 + 0x20);
        }
        else {
                    /* try { // try from 007d53d8 to 007d53df has its CatchHandler @ 007d5408 */
          FUN_0024a7cc(&local_80,*(undefined8 *)(lVar7 + 0x30));
        }
      }
      else {
LAB_007d5388:
        local_80 = CONCAT71(local_80._1_7_,6);
        uVar1 = local_80;
        *puVar8 = 0x696e;
        *(undefined1 *)(puVar8 + 1) = 0x6c;
        local_80._5_3_ = SUB83(uVar2,5);
        local_80._0_4_ = (uint)uVar1;
        local_80._0_5_ = (uint5)(uint)local_80;
      }
      uVar2 = local_80 >> 1 & 0x7f;
      puVar5 = puVar8;
      if ((local_80 & 1) != 0) {
        uVar2 = uStack_78;
        puVar5 = local_70;
      }
                    /* try { // try from 007d53b0 to 007d53b7 has its CatchHandler @ 007d5418 */
      FUN_0081c200(param_1,puVar5,uVar2);
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
LAB_007d52b4:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

