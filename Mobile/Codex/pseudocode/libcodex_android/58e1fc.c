// function: FUN_0058e1fc
// address: 0x58e1fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058e1fc(undefined *param_1,undefined **param_2,undefined **param_3,undefined8 param_4,
                 undefined8 param_5,undefined **param_6)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined *local_b8;
  int local_b0 [2];
  undefined *local_a8;
  undefined **local_a0;
  undefined **ppuStack_98;
  undefined **local_90;
  undefined ***local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_b8 = param_1;
  if (param_1 == (undefined *)0x0) {
LAB_0058e464:
    if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  puVar4 = *(undefined **)(param_1 + 0x90);
  if (puVar4 == (undefined *)0x0) {
LAB_0058e294:
    uVar2 = 0;
  }
  else {
    if (*(long *)(puVar4 + 0x28) == 0) {
      puVar6 = *param_6;
      local_a8 = puVar4;
    }
    else {
      lVar7 = *(long *)(puVar4 + 0x28) << 3;
      puVar5 = *(undefined8 **)(puVar4 + 0x20);
      do {
        FUN_0058d870(*puVar5,param_2,param_3,param_4,param_5,param_6);
        lVar7 = lVar7 + -8;
        puVar5 = puVar5 + 1;
      } while (lVar7 != 0);
      local_a8 = *(undefined **)(param_1 + 0x90);
      puVar6 = *param_6;
      if (local_a8 == (undefined *)0x0) goto LAB_0058e294;
    }
    FUN_00806208(local_b0,param_3 + 4);
    ppuStack_98 = &local_a8;
    local_a0 = &PTR_LAB_0086f2c0;
                    /* try { // try from 0058e2cc to 0058e2db has its CatchHandler @ 0058e494 */
    local_90 = param_2;
    local_80 = &local_a0;
    FUN_00806210(local_b0,0xe,&local_a0);
    if (local_80 == &local_a0) {
      lVar7 = 0x20;
LAB_0058e2f8:
      (**(code **)((long)*local_80 + lVar7))();
    }
    else if (local_80 != (undefined ***)0x0) {
      lVar7 = 0x28;
      goto LAB_0058e2f8;
    }
    FUN_00583104(local_a8,param_2,param_3,param_4,param_5,puVar6);
    uVar2 = *(undefined8 *)(param_1 + 0x90);
  }
  FUN_00583494(uVar2,param_2,param_3);
  FUN_00806208(&local_a8,param_3 + 4);
  ppuStack_98 = &local_b8;
  local_a0 = &PTR_LAB_0086f350;
                    /* try { // try from 0058e358 to 0058e367 has its CatchHandler @ 0058e4bc */
  local_90 = param_2;
  local_80 = &local_a0;
  FUN_00806210(&local_a8,0xe,&local_a0);
  if (local_80 == &local_a0) {
    lVar7 = 0x20;
LAB_0058e384:
    (**(code **)((long)*local_80 + lVar7))();
  }
  else if (local_80 != (undefined ***)0x0) {
    lVar7 = 0x28;
    goto LAB_0058e384;
  }
  ppuStack_98 = &local_b8;
  local_a0 = &PTR_LAB_0086f3d0;
                    /* try { // try from 0058e3ac to 0058e3bb has its CatchHandler @ 0058e4a8 */
  local_90 = param_3;
  local_80 = &local_a0;
  FUN_00806210(&local_a8,0xd,&local_a0);
  if (local_80 == &local_a0) {
    lVar7 = 0x20;
  }
  else {
    if (local_80 == (undefined ***)0x0) goto LAB_0058e3e4;
    lVar7 = 0x28;
  }
  (**(code **)((long)*local_80 + lVar7))();
LAB_0058e3e4:
  local_b0[0] = 0;
  do {
    local_80 = (undefined ***)FUN_00860984(0x30);
    *local_80 = &PTR_LAB_0086f450;
    local_80[1] = param_6;
    local_80[2] = param_3;
    local_80[3] = &local_b8;
    local_80[4] = param_2;
    local_80[5] = (undefined **)local_b0;
                    /* try { // try from 0058e418 to 0058e427 has its CatchHandler @ 0058e4d8 */
    uVar3 = FUN_00806210(&local_a8,0xf,&local_a0);
    if (local_80 == &local_a0) {
      lVar7 = 0x20;
LAB_0058e448:
      (**(code **)((long)*local_80 + lVar7))();
    }
    else if (local_80 != (undefined ***)0x0) {
      lVar7 = 0x28;
      goto LAB_0058e448;
    }
    if ((uVar3 & 1) == 0) goto LAB_0058e464;
    local_b0[0] = local_b0[0] + 1;
  } while( true );
}

