// function: FUN_004c93e8
// address: 0x4c93e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c93e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *__ptr;
  long lVar1;
  long lVar2;
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined1 **ppuStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = DAT_008833b0;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_e8 = param_2;
  uStack_e0 = param_3;
  local_d8 = param_4;
  uStack_d0 = param_5;
  local_c8 = param_6;
  uStack_c0 = param_7;
  local_b8 = param_8;
  if (*(char *)(DAT_008833b0 + 0x2818) == '\x01') {
    puStack_a0 = auStack_f0;
    ppuStack_a8 = &local_b0;
    uStack_98 = 0xffffff80ffffffc8;
    local_b0 = (undefined1 *)register0x00000008;
    if (*(long *)(DAT_008833b0 + 0x2828) == 0) {
      uStack_58 = 0xffffff80ffffffc8;
      local_70 = (undefined1 *)register0x00000008;
      ppuStack_68 = ppuStack_a8;
      puStack_60 = puStack_a0;
      FUN_0049cc38(DAT_008833b0 + 0x2830,param_1,&local_70);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return;
      }
      goto LAB_004c9538;
    }
    if (*(int *)(DAT_008833b0 + 0x2834) < 0) {
      FUN_0049c9f4(DAT_008833b0 + 0x2830,0);
    }
    *(undefined4 *)(lVar2 + 0x2830) = 0;
    ppuStack_68 = ppuStack_a8;
    local_70 = local_b0;
    uStack_58 = uStack_98;
    puStack_60 = puStack_a0;
    FUN_0049cc38(lVar2 + 0x2830,param_1,&local_70);
    __ptr = &DAT_008833b8;
    if (*(undefined **)(lVar2 + 0x2838) != (undefined *)0x0) {
      __ptr = *(undefined **)(lVar2 + 0x2838);
    }
    fwrite(__ptr,1,(long)(int)(*(int *)(lVar2 + 0x2830) - (uint)(*(int *)(lVar2 + 0x2830) != 0)),
           *(FILE **)(lVar2 + 0x2828));
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_004c9538:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

