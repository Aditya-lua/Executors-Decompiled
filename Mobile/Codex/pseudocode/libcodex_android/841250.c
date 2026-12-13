// function: FUN_00841250
// address: 0x841250
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_00841250(void)

{
  long *plVar1;
  ulong uVar2;
  long unaff_x19;
  
                    /* try { // try from 00841258 to 0084127f has its CatchHandler @ 0084128c */
  plVar1 = (long *)FUN_00841488();
  if ((plVar1 != (long *)0x0) && (unaff_x19 = *plVar1, unaff_x19 != 0)) goto LAB_00841278;
  do {
    FUN_008412a4(PTR_FUN_008808e8);
LAB_00841278:
    uVar2 = FUN_0085b1bc(unaff_x19 + 0x60);
  } while ((uVar2 & 1) == 0);
  FUN_008412a4(*(undefined8 *)(unaff_x19 + 0x28));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00841258 with catch @ 0084128c
                        */
  FUN_002446c0();
  return PTR_FUN_008808e8;
}

