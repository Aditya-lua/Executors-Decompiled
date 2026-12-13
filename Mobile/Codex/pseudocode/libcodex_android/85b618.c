// function: FUN_0085b618
// address: 0x85b618
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_0085b618(void)

{
  undefined4 uVar1;
  long lVar2;
  
                    /* try { // try from 0085b624 to 0085b627 has its CatchHandler @ 0085b63c */
  lVar2 = FUN_00841488();
  uVar1 = 0;
  if (lVar2 != 0) {
    uVar1 = *(undefined4 *)(lVar2 + 8);
  }
  return uVar1;
}

