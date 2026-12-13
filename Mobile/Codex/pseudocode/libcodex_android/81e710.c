// function: FUN_0081e710
// address: 0x81e710
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081e710(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_30;
  undefined **ppuStack_28;
  
  uVar2 = FUN_0085b1e0(0x20);
  if ((DAT_00884610 & 1) == 0) goto code_r0x0081e780;
  do {
    local_30 = 1;
    ppuStack_28 = &PTR_PTR_00880880;
                    /* try { // try from 0081e754 to 0081e763 has its CatchHandler @ 0081e79c */
    FUN_0081e4dc(uVar2,param_1,&local_30);
    FUN_0085b3c8(uVar2,&PTR_PTR_00870ff0,thunk_FUN_00841614);
code_r0x0081e780:
    iVar1 = FUN_00840f6c(&DAT_00884610);
    if (iVar1 != 0) {
      FUN_008410b0(&DAT_00884610);
    }
  } while( true );
}

