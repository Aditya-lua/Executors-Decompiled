// function: FUN_0072289c
// address: 0x72289c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0072289c(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  void *__s;
  undefined8 uVar2;
  size_t __n;
  undefined8 *local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_50 = 0;
  local_58 = param_1;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 0072297c to 00722983 has its CatchHandler @ 00722984 */
        uVar2 = FUN_0072d1b4(param_1);
                    /* catch() { ... } // from try @ 007228f4 with catch @ 00722984
                       catch() { ... } // from try @ 0072297c with catch @ 00722984 */
        FUN_0072d114(&local_58);
        if (*(long *)(lVar1 + 0x28) == local_48) {
          FUN_0085cbfc(uVar2);
        }
      }
      goto LAB_007229a8;
    }
                    /* try { // try from 007228f4 to 007228fb has its CatchHandler @ 00722984 */
    __s = (void *)FUN_00860984(param_2 * 0x18);
    *param_1 = __s;
    __n = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    param_1[2] = (void *)((long)__s + param_2 * 0x18);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_007229a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

