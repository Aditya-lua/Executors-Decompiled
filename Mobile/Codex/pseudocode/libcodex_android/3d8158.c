// function: FUN_003d8158
// address: 0x3d8158
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_003d8158(undefined8 param_1)

{
  ulong uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (((DAT_00881e28 & 1) == 0) && (iVar3 = FUN_00840f6c(&DAT_00881e28), iVar3 != 0)) {
                    /* try { // try from 003d81c4 to 003d81c7 has its CatchHandler @ 003d81ec */
    FUN_003dbad0();
    __cxa_atexit((undefined *)0x81bf48,&DAT_00881e58,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00881e28);
  }
  if ((DAT_00881e58 & 1) == 0) {
    uVar1 = (ulong)(DAT_00881e58 >> 1);
    puVar2 = &DAT_00881e59;
  }
  else {
    uVar1 = DAT_00881e60;
    puVar2 = DAT_00881e68;
  }
  FUN_00413d90(param_1,puVar2,uVar1);
  return 1;
}

