// function: FUN_0081f358
// address: 0x81f358
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0081f358(long *param_1,undefined8 param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  char local_58 [16];
  undefined1 auStack_48 [8];
  
                    /* try { // try from 0081f37c to 0081f387 has its CatchHandler @ 0081f4b0 */
  FUN_0081f24c(local_58,param_1);
  if (local_58[0] != '\0') {
                    /* try { // try from 0081f398 to 0081f3a3 has its CatchHandler @ 0081f49c */
    FUN_0081e5e0(auStack_48,(long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 0081f3a4 to 0081f3b3 has its CatchHandler @ 0081f48c */
    plVar2 = (long *)FUN_008376fc(auStack_48,&DAT_00884658);
    FUN_00837554(auStack_48);
    lVar4 = (long)param_1 + *(long *)(*param_1 + -0x18);
    uVar1 = *(uint *)(lVar4 + 0x90);
    uVar5 = *(undefined8 *)(lVar4 + 0x28);
    if (uVar1 == 0xffffffff) {
                    /* try { // try from 0081f3dc to 0081f3eb has its CatchHandler @ 0081f4a0 */
      FUN_0081e5e0(auStack_48,lVar4);
                    /* try { // try from 0081f3ec to 0081f40b has its CatchHandler @ 0081f488 */
      plVar3 = (long *)FUN_008376fc(auStack_48,&DAT_008848d8);
      uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,0x20);
      FUN_00837554(auStack_48);
      uVar1 = uVar1 & 0xff;
      *(uint *)(lVar4 + 0x90) = uVar1;
    }
                    /* try { // try from 0081f42c to 0081f43b has its CatchHandler @ 0081f4a0 */
    lVar4 = (**(code **)(*plVar2 + 0x30))(plVar2,uVar5,lVar4,uVar1,param_2);
    if (lVar4 == 0) {
      lVar4 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* try { // try from 0081f454 to 0081f45b has its CatchHandler @ 0081f484 */
      FUN_0081e6d0(lVar4,*(uint *)(lVar4 + 0x20) | 5);
    }
  }
  FUN_0081f2b0(local_58);
  return param_1;
}

