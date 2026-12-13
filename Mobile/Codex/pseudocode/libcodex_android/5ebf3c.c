// function: FUN_005ebf3c
// address: 0x5ebf3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_005ebf3c(undefined8 param_1,byte *param_2,byte *param_3,undefined8 *param_4)

{
  byte *pbVar1;
  undefined2 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 **ppuStack_50;
  undefined8 **local_48;
  undefined1 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  ppuStack_50 = &local_68;
  local_48 = &local_60;
  local_40 = 0;
  local_68 = param_4;
  local_60 = param_4;
  local_58 = param_1;
  if (param_2 != param_3) {
    do {
      puVar4 = local_60;
      if ((*param_2 & 1) == 0) {
        uVar6 = *(undefined8 *)(param_2 + 8);
        uVar5 = *(undefined8 *)param_2;
        local_60[2] = *(undefined8 *)(param_2 + 0x10);
        local_60[1] = uVar6;
        *local_60 = uVar5;
      }
      else {
                    /* try { // try from 005ebfe4 to 005ebfeb has its CatchHandler @ 005ec040 */
        FUN_0024a7cc(local_60,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      }
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      *(byte *)(puVar4 + 4) = param_2[0x20];
      puVar4[3] = uVar5;
      if ((param_2[0x28] & 1) == 0) {
        uVar6 = *(undefined8 *)(param_2 + 0x30);
        uVar5 = *(undefined8 *)(param_2 + 0x28);
        puVar4[7] = *(undefined8 *)(param_2 + 0x38);
        puVar4[6] = uVar6;
        puVar4[5] = uVar5;
      }
      else {
                    /* try { // try from 005ec00c to 005ec013 has its CatchHandler @ 005ec048 */
        FUN_0024a7cc(puVar4 + 5,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x30));
      }
      pbVar1 = param_2 + 0x42;
      uVar2 = *(undefined2 *)(param_2 + 0x40);
      param_2 = param_2 + 0x48;
      *(byte *)((long)puVar4 + 0x42) = *pbVar1;
      *(undefined2 *)(puVar4 + 8) = uVar2;
      local_60 = local_60 + 9;
    } while (param_2 != param_3);
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_60;
}

