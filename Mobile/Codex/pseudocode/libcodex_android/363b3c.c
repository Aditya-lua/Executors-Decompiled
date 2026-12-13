// function: FUN_00363b3c
// address: 0x363b3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00363b3c(undefined8 param_1,long *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (((DAT_00881d20 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00881d20), iVar2 != 0)) {
                    /* try { // try from 00363bfc to 00363bff has its CatchHandler @ 00363c18 */
    DAT_00881d18 = (code *)FUN_00363c30();
    FUN_008410b0(&DAT_00881d20);
  }
  pcVar1 = DAT_00881d18;
  uVar4 = 0;
  if ((DAT_00881d18 != (code *)0x0) && (*param_2 != 0)) {
    iVar2 = FUN_004127cc(param_1);
    (*pcVar1)(param_1,param_2);
    iVar3 = FUN_004127cc(param_1);
    if ((iVar3 <= iVar2) || (iVar3 = FUN_00412de0(param_1,0xffffffff), iVar3 != 8)) {
      FUN_004127dc(param_1,iVar2);
      return 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}

