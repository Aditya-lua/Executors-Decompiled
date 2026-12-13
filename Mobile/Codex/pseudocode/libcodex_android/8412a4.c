// function: FUN_008412a4
// address: 0x8412a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_008412a4(code *param_1)

{
                    /* try { // try from 008412b0 to 008412bf has its CatchHandler @ 008412c0 */
  (*param_1)();
  FUN_0084178c("terminate_handler unexpectedly returned");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008412b0 with catch @ 008412c0
                        */
  FUN_0085b230();
                    /* try { // try from 008412c4 to 008412cf has its CatchHandler @ 008412d0 */
  FUN_0084178c("terminate_handler unexpectedly threw an exception");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008412c4 with catch @ 008412d0
                        */
  FUN_002446c0();
  return DAT_008854c8;
}

