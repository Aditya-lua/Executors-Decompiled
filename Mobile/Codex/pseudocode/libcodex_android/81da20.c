// function: FUN_0081da20
// address: 0x81da20
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081da20(undefined8 *param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  ulong uVar1;
  size_t __n;
  undefined8 uVar2;
  void *__dest;
  ulong local_80;
  size_t local_78;
  void *local_70;
  byte local_68 [16];
  void *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_50 = param_2;
  uStack_48 = param_3;
  __n = strlen(param_4);
  if (0xfffffffffffffff7 < __n) {
    uVar2 = FUN_001f3b50(&local_80);
                    /* catch() { ... } // from try @ 0081dad0 with catch @ 0081db38 */
    if ((local_68[0] & 1) != 0) goto LAB_0081db54;
    while ((local_80 & 1) == 0) {
      FUN_0085cbfc(uVar2);
LAB_0081db54:
      free(local_58);
    }
    free(local_70);
    FUN_0085cbfc(uVar2);
    FUN_00841614();
    return;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0081dabc;
  }
  else {
    uVar1 = (__n & 0xfffffffffffffff8) + 8;
    if ((__n | 7) != 0x17) {
      uVar1 = __n | 7;
    }
    __dest = (void *)FUN_00860984(uVar1 + 1);
    local_80 = uVar1 + 1 | 1;
    local_78 = __n;
    local_70 = __dest;
  }
  memcpy(__dest,param_4,__n);
LAB_0081dabc:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0081dac0 to 0081dacf has its CatchHandler @ 0081db68 */
  FUN_0081d94c(local_68,&local_50,&local_80);
                    /* try { // try from 0081dad0 to 0081dadb has its CatchHandler @ 0081db38 */
  FUN_0081bc84(param_1,local_68);
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  *param_1 = &PTR_thunk_FUN_00841614_00870ec8;
  param_1[3] = uStack_48;
  param_1[2] = local_50;
  return;
}

