// function: FUN_003dd330
// address: 0x3dd330
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_003dd330(long *param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong __n;
  long lVar4;
  void *pvVar5;
  undefined8 local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1 == (long *)0x0) goto LAB_003dd494;
  lVar4 = *(long *)(param_5 + 0x18);
  if ((param_3 - param_2 < 1) ||
     (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_2,param_3 - param_2),
     lVar2 == param_3 - param_2)) {
    if (param_4 - param_2 < lVar4) {
      __n = lVar4 - (param_4 - param_2);
      if (__n < 0x17) {
        pvVar5 = (void *)((ulong)&local_80 | 1);
        local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
      }
      else {
        uVar3 = 0x19;
        if ((__n | 7) != 0x17) {
          uVar3 = (__n | 7) + 1;
        }
        pvVar5 = (void *)FUN_00860984(uVar3);
        local_80 = uVar3 | 1;
        local_78 = __n;
        local_70 = pvVar5;
      }
      memset(pvVar5,param_6,__n);
      *(undefined1 *)((long)pvVar5 + __n) = 0;
      pvVar5 = local_70;
      if ((local_80 & 1) == 0) {
        pvVar5 = (void *)((long)&local_80 + 1);
      }
                    /* try { // try from 003dd42c to 003dd437 has its CatchHandler @ 003dd4c8 */
      uVar3 = (**(code **)(*param_1 + 0x60))(param_1,pvVar5,__n);
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
      if (uVar3 != __n) goto LAB_003dd490;
    }
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar4 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar4 == param_4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_003dd494;
    }
  }
LAB_003dd490:
  param_1 = (long *)0x0;
LAB_003dd494:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

