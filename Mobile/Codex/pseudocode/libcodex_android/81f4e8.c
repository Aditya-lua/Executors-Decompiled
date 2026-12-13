// function: FUN_0081f4e8
// address: 0x81f4e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0081f4e8(undefined8 param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  char local_58 [16];
  undefined1 auStack_48 [8];
  
                    /* try { // try from 0081f510 to 0081f51b has its CatchHandler @ 0081f648 */
  FUN_0081f24c(local_58,param_2);
  if (local_58[0] != '\0') {
                    /* try { // try from 0081f52c to 0081f537 has its CatchHandler @ 0081f634 */
    FUN_0081e5e0(auStack_48,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 0081f538 to 0081f547 has its CatchHandler @ 0081f624 */
    plVar2 = (long *)FUN_008376fc(auStack_48,&DAT_00884658);
    FUN_00837554(auStack_48);
    lVar4 = (long)param_2 + *(long *)(*param_2 + -0x18);
    uVar5 = *(undefined8 *)(lVar4 + 0x28);
    if (*(int *)(lVar4 + 0x90) == -1) {
                    /* try { // try from 0081f570 to 0081f57f has its CatchHandler @ 0081f638 */
      FUN_0081e5e0(auStack_48,lVar4);
                    /* try { // try from 0081f580 to 0081f59f has its CatchHandler @ 0081f620 */
      plVar3 = (long *)FUN_008376fc(auStack_48,&DAT_008848d8);
      uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,0x20);
      FUN_00837554(auStack_48);
      *(uint *)(lVar4 + 0x90) = uVar1 & 0xff;
    }
                    /* try { // try from 0081f5c0 to 0081f5cf has its CatchHandler @ 0081f638 */
    lVar4 = (**(code **)(*plVar2 + 0x40))(param_1,plVar2,uVar5,lVar4);
    if (lVar4 == 0) {
      lVar4 = (long)param_2 + *(long *)(*param_2 + -0x18);
                    /* try { // try from 0081f5e8 to 0081f5ef has its CatchHandler @ 0081f61c */
      FUN_0081e6d0(lVar4,*(uint *)(lVar4 + 0x20) | 5);
    }
  }
  FUN_0081f2b0(local_58);
  return param_2;
}

