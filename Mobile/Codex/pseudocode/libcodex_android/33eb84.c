// function: FUN_0033eb84
// address: 0x33eb84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0033eb84(undefined8 param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  __pid_t _Var4;
  long lVar5;
  byte *__src;
  ulong extraout_x1;
  ulong uVar6;
  void *__dest;
  byte **local_78;
  ulong local_70;
  void *local_68;
  byte *local_60;
  long local_58 [3];
  
  lVar3 = tpidr_el0;
  local_58[2] = *(long *)(lVar3 + 0x28);
  if ((0x7ffffffefffe < param_3 - 0x10000U) ||
     (local_60 = (byte *)0x0, param_3 - 0x7ffffffffff7U < 0xffff800000010001)) goto LAB_0033ed2c;
  local_78 = &local_60;
  local_70 = 8;
  local_58[0] = param_3 + 8;
  local_58[1] = 8;
  _Var4 = getpid();
  lVar5 = process_vm_readv(_Var4,&local_78,1,local_58,1,0);
  if ((lVar5 != 8) || ((byte *)0x7ffffffefffe < local_60 + -0x10000)) goto LAB_0033ed2c;
  bVar2 = *local_60;
  if ((bVar2 & 1) == 0) {
    if (bVar2 < 0x2d) {
      uVar6 = (ulong)(bVar2 >> 1);
      __src = local_60 + 1;
LAB_0033ec68:
      __dest = (void *)((ulong)&local_78 | 1);
      local_78 = (byte **)CONCAT71(local_78._1_7_,(char)((int)uVar6 << 1));
      if (uVar6 != 0) goto LAB_0033ecc4;
    }
    else {
LAB_0033ec80:
      uVar6 = 0;
      local_78 = (byte **)((ulong)local_78._1_7_ << 8);
      __dest = (void *)((ulong)&local_78 | 1);
    }
  }
  else {
    __src = *(byte **)(local_60 + 0x10);
    if ((__src == (byte *)0x0) || (uVar6 = *(ulong *)(local_60 + 8), 0x1000 < uVar6))
    goto LAB_0033ec80;
    if (uVar6 < 0x17) goto LAB_0033ec68;
    uVar1 = 0x19;
    if ((uVar6 | 7) != 0x17) {
      uVar1 = (uVar6 | 7) + 1;
    }
    __dest = (void *)FUN_00860984(uVar1);
    local_78 = (byte **)(uVar1 | 1);
    local_70 = uVar6;
    local_68 = __dest;
LAB_0033ecc4:
    memmove(__dest,__src,uVar6);
  }
  *(undefined1 *)((long)__dest + uVar6) = 0;
  uVar6 = (ulong)local_78 >> 1 & 0x7f;
  if (((ulong)local_78 & 1) != 0) {
    uVar6 = local_70;
  }
                    /* try { // try from 0033ecf8 to 0033ed03 has its CatchHandler @ 0033ed58 */
  if ((0xffffffffffffff7f < uVar6 - 0x81) &&
     (FUN_0033ef58(param_1,&local_78,&local_78), (extraout_x1 & 1) != 0)) {
                    /* try { // try from 0033ed08 to 0033ed13 has its CatchHandler @ 0033ed54 */
    FUN_0033ee14(param_2,&local_78);
  }
  if (((ulong)local_78 & 1) != 0) {
    free(local_68);
  }
LAB_0033ed2c:
  if (*(long *)(lVar3 + 0x28) != local_58[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

