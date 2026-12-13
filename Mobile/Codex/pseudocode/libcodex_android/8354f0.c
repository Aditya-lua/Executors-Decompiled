// function: FUN_008354f0
// address: 0x8354f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008354f0(undefined8 *param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *local_78;
  undefined ***local_70;
  undefined8 **local_68;
  
  *param_1 = &PTR_FUN_008714e0;
  param_1[1] = param_2 + -1;
  *(undefined1 *)(param_1 + 0x23) = 1;
  puVar8 = param_1 + 5;
  param_1[6] = 0;
  *puVar8 = 0;
  plVar5 = param_1 + 2;
  *plVar5 = (long)puVar8;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x24) = 0x4302;
  *(undefined1 *)((long)param_1 + 0x122) = 0;
  param_1[3] = puVar8;
  param_1[4] = param_1 + 0x23;
  DAT_00885218 = &PTR_thunk_FUN_0081a3b4_00871b70;
  DAT_00885220 = 0;
  local_78 = &DAT_00884618;
  if (DAT_00884618 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 008355d0 to 008355e7 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884618,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884620;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885220);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00835620 to 00835627 has its CatchHandler @ 00837270 */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885218;
  local_78 = &DAT_00884628;
  DAT_00885228 = &PTR_thunk_FUN_0081a3b4_00871bb0;
  DAT_00885230 = 0;
  if (DAT_00884628 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 008356ac to 008356c3 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884628,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884630;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885230);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 008356fc to 00835703 has its CatchHandler @ 0083724c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885228;
                    /* try { // try from 00835748 to 008357a3 has its CatchHandler @ 0083729c */
  FUN_00837ec0(&DAT_00885238,0,0,1);
  local_78 = &DAT_008848d8;
  if (DAT_008848d8 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
    FUN_0081791c(&DAT_008848d8,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_008848e0;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885240);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 008357dc to 008357e3 has its CatchHandler @ 0083723c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined **)(*plVar5 + uVar7 * 8) = &DAT_00885238;
  local_78 = &DAT_008848c8;
  DAT_00885258 = &PTR_thunk_FUN_0081a3b4_008716b0;
  DAT_00885260 = 0;
  if (DAT_008848c8 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00835868 to 0083587f has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_008848c8,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_008848d0;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885260);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 008358b8 to 008358bf has its CatchHandler @ 0083722c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885258;
  local_78 = &DAT_008848e8;
  DAT_00885268 = &PTR_thunk_FUN_0081a3b4_00871780;
  DAT_00885270 = 0;
  if (DAT_008848e8 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00835944 to 0083595b has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_008848e8,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_008848f0;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885270);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00835994 to 0083599b has its CatchHandler @ 0083721c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885268;
                    /* try { // try from 008359e0 to 00835a33 has its CatchHandler @ 0083729c */
  FUN_008384ec(&DAT_00885278,1);
  local_78 = &DAT_008848f8;
  if (DAT_008848f8 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
    FUN_0081791c(&DAT_008848f8,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884900;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885280);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00835a6c to 00835a73 has its CatchHandler @ 0083720c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined **)(*plVar5 + uVar7 * 8) = &DAT_00885278;
  local_78 = &DAT_00884908;
  DAT_00885290 = &PTR_thunk_FUN_0081a3b4_00871828;
  DAT_00885298 = 0;
  if (DAT_00884908 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00835af8 to 00835b0f has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884908,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884910;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885298);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00835b48 to 00835b4f has its CatchHandler @ 008371fc */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885290;
  local_78 = &DAT_00884928;
  DAT_008852a0 = &PTR_thunk_FUN_0081a3b4_00871958;
  DAT_008852a8 = 0;
  if (DAT_00884928 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00835bd4 to 00835beb has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884928,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884930;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_008852a8);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00835c24 to 00835c2b has its CatchHandler @ 008371ec */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_008852a0;
  local_78 = &DAT_00884918;
  DAT_008852b0 = &PTR_thunk_FUN_0081a3b4_008718c0;
  DAT_008852b8 = 0;
  if (DAT_00884918 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00835cb0 to 00835cc7 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884918,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884920;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_008852b8);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00835d00 to 00835d07 has its CatchHandler @ 008371dc */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_008852b0;
  local_78 = &DAT_00884938;
  DAT_008852c0 = &PTR_thunk_FUN_0081a3b4_008719f0;
  DAT_008852c8 = 0;
  if (DAT_00884938 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00835d8c to 00835da3 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884938,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884940;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_008852c8);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00835ddc to 00835de3 has its CatchHandler @ 008371cc */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_008852c0;
                    /* try { // try from 00835e28 to 00835e7b has its CatchHandler @ 0083729c */
  FUN_0083a024(&DAT_008852d0,1);
  local_78 = &DAT_00884948;
  if (DAT_00884948 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
    FUN_0081791c(&DAT_00884948,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884950;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_008852d8);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00835eb4 to 00835ebb has its CatchHandler @ 008371bc */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined **)(*plVar5 + uVar7 * 8) = &DAT_008852d0;
                    /* try { // try from 00835f00 to 00835f53 has its CatchHandler @ 0083729c */
  FUN_0083a050(&DAT_00885300,1);
  local_78 = &DAT_00884958;
  if (DAT_00884958 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
    FUN_0081791c(&DAT_00884958,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884960;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885308);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00835f8c to 00835f93 has its CatchHandler @ 008371ac */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined **)(*plVar5 + uVar7 * 8) = &DAT_00885300;
  local_78 = &DAT_00884638;
  DAT_00885330 = &PTR_thunk_FUN_0081a3b4_00871bf0;
  DAT_00885338 = 0;
  if (DAT_00884638 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00836018 to 0083602f has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884638,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884640;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885338);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836068 to 0083606f has its CatchHandler @ 0083719c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885330;
  local_78 = &DAT_00884648;
  DAT_00885340 = &PTR_thunk_FUN_0081a3b4_00871ce0;
  DAT_00885348 = 0;
  if (DAT_00884648 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 008360f4 to 0083610b has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884648,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884650;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885348);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836144 to 0083614b has its CatchHandler @ 0083718c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885340;
  local_78 = &DAT_00884658;
  DAT_00885350 = &PTR_thunk_FUN_0081a3b4_00871dc0;
  DAT_00885358 = 0;
  if (DAT_00884658 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 008361d0 to 008361e7 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884658,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884660;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885358);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836220 to 00836227 has its CatchHandler @ 0083717c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885350;
  local_78 = &DAT_00884668;
  DAT_00885360 = &PTR_thunk_FUN_0081a3b4_00871e98;
  DAT_00885368 = 0;
  if (DAT_00884668 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 008362ac to 008362c3 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884668,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884670;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885368);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 008362fc to 00836303 has its CatchHandler @ 0083716c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885360;
  local_78 = &DAT_008846b8;
  DAT_00885370 = &PTR_thunk_FUN_0081a3b4_00872250;
  DAT_00885378 = 0;
  if (DAT_008846b8 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00836388 to 0083639f has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_008846b8,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_008846c0;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885378);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 008363d8 to 008363df has its CatchHandler @ 0083715c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885370;
  local_78 = &DAT_008846c8;
  DAT_00885380 = &PTR_thunk_FUN_0081a3b4_00872308;
  DAT_00885388 = 0;
  if (DAT_008846c8 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00836464 to 0083647b has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_008846c8,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_008846d0;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885388);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 008364b4 to 008364bb has its CatchHandler @ 0083714c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885380;
  local_78 = &DAT_008846d8;
  DAT_00885390 = &PTR_thunk_FUN_0081a3b4_008723b0;
  DAT_00885398 = 0;
  if (DAT_008846d8 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00836540 to 00836557 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_008846d8,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_008846e0;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885398);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836590 to 00836597 has its CatchHandler @ 0083713c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885390;
  local_78 = (undefined8 *)&DAT_008846e8;
  DAT_008853a0 = &PTR_thunk_FUN_0081a3b4_00872458;
  DAT_008853a8 = 0;
  if (_DAT_008846e8 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 0083661c to 00836633 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_008846e8,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_008846f0;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_008853a8);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 0083666c to 00836673 has its CatchHandler @ 0083712c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_008853a0;
  local_78 = &DAT_008846f8;
  DAT_008853b0 = &PTR_thunk_FUN_0081a3b4_00872500;
  DAT_008853b8 = 0;
  if (DAT_008846f8 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 008366f8 to 0083670f has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_008846f8,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884700;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_008853b8);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836748 to 0083674f has its CatchHandler @ 0083711c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_008853b0;
  local_78 = &DAT_00884708;
  DAT_008853c0 = &PTR_thunk_FUN_0081a3b4_00872580;
  DAT_008853c8 = 0;
  if (DAT_00884708 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 008367d4 to 008367eb has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884708,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884710;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_008853c8);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836824 to 0083682b has its CatchHandler @ 0083710c */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_008853c0;
  local_78 = &DAT_00884718;
  DAT_008853d0 = &PTR_thunk_FUN_0081a3b4_00872600;
  DAT_008853d8 = 0;
  if (DAT_00884718 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 008368b0 to 008368c7 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884718,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884720;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_008853d8);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836900 to 00836907 has its CatchHandler @ 008370e8 */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_008853d0;
  local_78 = &DAT_00884728;
  DAT_008853e0 = &PTR_thunk_FUN_0081a3b4_00872680;
  DAT_008853e8 = 0;
  if (DAT_00884728 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 0083698c to 008369a3 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884728,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884730;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_008853e8);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 008369dc to 008369e3 has its CatchHandler @ 008370d8 */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_008853e0;
  local_78 = &DAT_00884678;
  DAT_008853f0 = &PTR_LAB_00871f60;
  DAT_008853f8 = 0;
  DAT_00885400 = &PTR_FUN_00871fc0;
  if (DAT_00884678 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00836a70 to 00836a87 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884678,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884680;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_008853f8);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836ac0 to 00836ac7 has its CatchHandler @ 008370c8 */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_008853f0;
  local_78 = &DAT_00884688;
  DAT_00885408 = &PTR_LAB_00872070;
  DAT_00885410 = 0;
  DAT_00885418 = &PTR_FUN_008720d0;
  if (DAT_00884688 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00836b54 to 00836b6b has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884688,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884690;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885410);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836ba4 to 00836bab has its CatchHandler @ 008370b8 */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885408;
  DAT_00885420 = &PTR_thunk_FUN_0081a3b4_00871670;
  DAT_00885428 = 0;
  if (((DAT_00884760 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00884760), iVar1 != 0)) {
                    /* try { // try from 00836fd8 to 00836feb has its CatchHandler @ 00837058 */
    DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_008410b0(&DAT_00884760);
  }
  DAT_00885430 = DAT_00884758;
  local_78 = &DAT_00884698;
  DAT_00885420 = &PTR_LAB_00872170;
  if (DAT_00884698 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00836c5c to 00836c73 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884698,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_008846a0;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885428);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836cac to 00836cb3 has its CatchHandler @ 008370a8 */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885420;
  DAT_00885438 = &PTR_thunk_FUN_0081a3b4_00871670;
  DAT_00885440 = 0;
  if (((DAT_00884760 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00884760), iVar1 != 0)) {
                    /* try { // try from 00837010 to 00837023 has its CatchHandler @ 00837038 */
    DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_008410b0(&DAT_00884760);
  }
  DAT_00885448 = DAT_00884758;
  local_78 = &DAT_008846a8;
  DAT_00885438 = &PTR_LAB_008721e8;
  if (DAT_008846a8 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00836d50 to 00836d67 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_008846a8,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_008846b0;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885440);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836da0 to 00836da7 has its CatchHandler @ 00837098 */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885438;
  local_78 = &DAT_00884738;
  DAT_00885450 = &PTR_thunk_FUN_0081a3b4_00872700;
  DAT_00885458 = 0;
  if (DAT_00884738 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00836e2c to 00836e43 has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884738,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884740;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885458);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836e7c to 00836e83 has its CatchHandler @ 00837088 */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885450;
  local_78 = &DAT_00884748;
  DAT_00885460 = &PTR_thunk_FUN_0081a3b4_00872788;
  DAT_00885468 = 0;
  if (DAT_00884748 != -1) {
    local_68 = &local_78;
    local_70 = (undefined ***)&local_68;
                    /* try { // try from 00836f08 to 00836f1f has its CatchHandler @ 0083729c */
    FUN_0081791c(&DAT_00884748,&local_70,&LAB_0083c9f4);
  }
  uVar2 = (ulong)DAT_00884750;
  uVar7 = uVar2 - 1;
  FUN_0085c940(1,&DAT_00885468);
  lVar3 = param_1[2];
  uVar4 = param_1[3] - lVar3 >> 3;
  if (uVar4 <= uVar7) {
    if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
      if (uVar2 < uVar4) {
        param_1[3] = lVar3 + uVar2 * 8;
      }
    }
    else {
                    /* try { // try from 00836f58 to 00836f5f has its CatchHandler @ 00837078 */
      FUN_0083c480(plVar5,uVar2 - uVar4);
      lVar3 = *plVar5;
    }
  }
  plVar6 = *(long **)(lVar3 + uVar7 * 8);
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  *(undefined ****)(*plVar5 + uVar7 * 8) = &DAT_00885460;
  return;
}

