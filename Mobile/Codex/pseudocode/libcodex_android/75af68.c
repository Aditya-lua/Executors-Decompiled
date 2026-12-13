// function: FUN_0075af68
// address: 0x75af68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0075af68(undefined8 *param_1,undefined8 *param_2,int param_3,int param_4)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_4 != 0) {
                    /* try { // try from 0075afb4 to 0075afbb has its CatchHandler @ 0075b0a8 */
    FUN_007270c8(local_70,*param_2);
    uVar1 = (ulong)(local_70[0] >> 1);
    pvVar3 = (void *)((ulong)local_70 | 1);
    if ((local_70[0] & 1) != 0) {
      uVar1 = local_68;
      pvVar3 = local_60;
    }
                    /* try { // try from 0075afd8 to 0075afdf has its CatchHandler @ 0075b0a4 */
    FUN_0081c200(param_1,pvVar3,uVar1);
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    param_4 = param_4 + -1;
    if (param_4 != 0) {
      do {
                    /* try { // try from 0075b048 to 0075b057 has its CatchHandler @ 0075b0b8 */
        param_3 = param_3 + 1;
        FUN_0081c200(param_1,&DAT_0014cf5b,2);
                    /* try { // try from 0075b05c to 0075b067 has its CatchHandler @ 0075b0c8 */
        FUN_007270c8(local_70,*param_2,param_3);
        uVar1 = (ulong)(local_70[0] >> 1);
        pvVar3 = (void *)((ulong)local_70 | 1);
        if ((local_70[0] & 1) != 0) {
          uVar1 = local_68;
          pvVar3 = local_60;
        }
                    /* try { // try from 0075b080 to 0075b087 has its CatchHandler @ 0075b0d8 */
        FUN_0081c200(param_1,pvVar3,uVar1);
        if ((local_70[0] & 1) != 0) {
          free(local_60);
        }
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

