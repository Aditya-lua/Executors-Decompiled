// function: FUN_0040d548
// address: 0x40d548
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_0040d548(byte *param_1,byte *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_60 = *(undefined8 *)(param_1 + 0x10);
  uStack_68 = *(undefined8 *)(param_1 + 8);
  local_70 = *(undefined8 *)param_1;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  uVar1 = (ulong)(param_2[-0x18] >> 1);
  pbVar6 = param_2 + -0x17;
  if ((param_2[-0x18] & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + -0x10);
    pbVar6 = *(byte **)(param_2 + -8);
  }
                    /* try { // try from 0040d5a4 to 0040d5ab has its CatchHandler @ 0040d750 */
  iVar3 = FUN_008191f0(&local_70,pbVar6,uVar1);
  pbVar6 = param_1;
  if (iVar3 < 0) {
    do {
      pbVar4 = pbVar6 + 0x18;
      uVar1 = *(ulong *)(pbVar6 + 0x20);
      pbVar5 = *(byte **)(pbVar6 + 0x28);
      if ((*pbVar4 & 1) == 0) {
        pbVar5 = pbVar6 + 0x19;
        uVar1 = (ulong)(*pbVar4 >> 1);
      }
                    /* try { // try from 0040d608 to 0040d60f has its CatchHandler @ 0040d758 */
      iVar3 = FUN_008191f0(&local_70,pbVar5,uVar1);
      pbVar6 = pbVar4;
    } while (-1 < iVar3);
  }
  else {
    do {
      pbVar4 = pbVar6 + 0x18;
      if (param_2 <= pbVar4) break;
      uVar1 = *(ulong *)(pbVar6 + 0x20);
      pbVar5 = *(byte **)(pbVar6 + 0x28);
      if ((*pbVar4 & 1) == 0) {
        pbVar5 = pbVar6 + 0x19;
        uVar1 = (ulong)(*pbVar4 >> 1);
      }
                    /* try { // try from 0040d5d8 to 0040d5df has its CatchHandler @ 0040d754 */
      iVar3 = FUN_008191f0(&local_70,pbVar5,uVar1);
      pbVar6 = pbVar4;
    } while (-1 < iVar3);
  }
  pbVar6 = param_2;
  if (pbVar4 < param_2) {
    do {
      param_2 = pbVar6 + -0x18;
      uVar1 = *(ulong *)(pbVar6 + -0x10);
      pbVar5 = *(byte **)(pbVar6 + -8);
      if ((*param_2 & 1) == 0) {
        pbVar5 = pbVar6 + -0x17;
        uVar1 = (ulong)(*param_2 >> 1);
      }
                    /* try { // try from 0040d634 to 0040d63b has its CatchHandler @ 0040d75c */
      iVar3 = FUN_008191f0(&local_70,pbVar5,uVar1);
      pbVar6 = param_2;
    } while (iVar3 < 0);
  }
  while (pbVar4 < param_2) {
    local_40 = *(undefined8 *)(pbVar4 + 0x10);
    uStack_48 = *(undefined8 *)(pbVar4 + 8);
    local_50 = *(undefined8 *)pbVar4;
    uVar8 = *(undefined8 *)(param_2 + 8);
    uVar7 = *(undefined8 *)param_2;
    *(undefined8 *)(pbVar4 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(pbVar4 + 8) = uVar8;
    *(undefined8 *)pbVar4 = uVar7;
    *(undefined8 *)(param_2 + 0x10) = local_40;
    *(undefined8 *)(param_2 + 8) = uStack_48;
    *(undefined8 *)param_2 = local_50;
    pbVar6 = pbVar4;
    do {
      pbVar4 = pbVar6 + 0x18;
      uVar1 = *(ulong *)(pbVar6 + 0x20);
      pbVar5 = *(byte **)(pbVar6 + 0x28);
      if ((*pbVar4 & 1) == 0) {
        pbVar5 = pbVar6 + 0x19;
        uVar1 = (ulong)(*pbVar4 >> 1);
      }
                    /* try { // try from 0040d68c to 0040d693 has its CatchHandler @ 0040d764 */
      iVar3 = FUN_008191f0(&local_70,pbVar5,uVar1);
      pbVar6 = pbVar4;
      pbVar5 = param_2;
    } while (-1 < iVar3);
    do {
      param_2 = pbVar5 + -0x18;
      uVar1 = *(ulong *)(pbVar5 + -0x10);
      pbVar6 = *(byte **)(pbVar5 + -8);
      if ((*param_2 & 1) == 0) {
        pbVar6 = pbVar5 + -0x17;
        uVar1 = (ulong)(*param_2 >> 1);
      }
                    /* try { // try from 0040d6b0 to 0040d6b7 has its CatchHandler @ 0040d760 */
      iVar3 = FUN_008191f0(&local_70,pbVar6,uVar1);
      pbVar5 = param_2;
    } while (iVar3 < 0);
  }
  pbVar6 = pbVar4 + -0x18;
  if (param_1 == pbVar6) {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(pbVar4 + -8));
    }
  }
  else {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    uVar8 = *(undefined8 *)(pbVar4 + -0x10);
    uVar7 = *(undefined8 *)pbVar6;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(pbVar4 + -8);
    *(undefined8 *)(param_1 + 8) = uVar8;
    *(undefined8 *)param_1 = uVar7;
    pbVar4[-0x18] = 0;
    pbVar4[-0x17] = 0;
  }
  *(undefined8 *)(pbVar4 + -8) = local_60;
  *(undefined8 *)(pbVar4 + -0x10) = uStack_68;
  *(undefined8 *)pbVar6 = local_70;
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar4;
}

