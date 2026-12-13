// function: FUN_0081e6d0
// address: 0x81e6d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081e6d0(long param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uStack_40;
  undefined **ppuStack_38;
  undefined1 *puStack_30;
  undefined8 uStack_28;
  
  param_2 = *(long *)(param_1 + 0x28) == 0 | param_2;
  *(uint *)(param_1 + 0x20) = param_2;
  if ((*(uint *)(param_1 + 0x24) & param_2) == 0) {
    return;
  }
  uVar2 = FUN_0081e710("ios_base::clear");
  uStack_28 = FUN_0081e710;
  puStack_30 = (undefined1 *)((long)register0x00000008 + -0x10);
  uVar3 = FUN_0085b1e0(0x20);
  if ((DAT_00884610 & 1) == 0) goto code_r0x0081e780;
  do {
    uStack_40 = 1;
    ppuStack_38 = &PTR_PTR_00880880;
    FUN_0081e4dc(uVar3,uVar2,&uStack_40);
    FUN_0085b3c8(uVar3,&PTR_PTR_00870ff0,thunk_FUN_00841614);
code_r0x0081e780:
    iVar1 = FUN_00840f6c(&DAT_00884610);
    if (iVar1 != 0) {
      FUN_008410b0(&DAT_00884610);
    }
  } while( true );
}

