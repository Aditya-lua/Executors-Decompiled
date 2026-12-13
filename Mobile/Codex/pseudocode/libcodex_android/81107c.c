// function: FUN_0081107c
// address: 0x81107c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081107c(undefined8 *param_1,long *param_2,int param_3,uint param_4,uint param_5,
                 byte *param_6,long param_7,long param_8,long param_9,undefined8 *param_10,
                 int param_11,int param_12,int param_13,undefined8 param_14)

{
  long lVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined1 uVar4;
  ulong uVar5;
  long lVar6;
  uint local_bc;
  uint local_b8;
  undefined1 auStack_b2 [106];
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  local_b8 = param_4;
  if (param_3 < 2) {
    if (param_3 == 0) {
      uVar5 = 0;
LAB_00811174:
      *param_2 = (long)param_10;
      lVar6 = *(long *)(lVar6 + 0x28);
    }
    else {
      if (param_7 != 0) {
        bVar3 = *param_6;
        if (param_4 < bVar3) goto LAB_008111f0;
        uVar2 = *(undefined4 *)(param_8 + (ulong)bVar3 * 4);
        uVar4 = *(undefined1 *)(param_9 + (ulong)bVar3);
        *param_1 = 0;
        *(undefined1 *)((long)param_1 + 0xb) = 0;
        *(undefined1 *)((long)param_1 + 10) = uVar4;
        *(undefined2 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = uVar2;
        uVar5 = 1;
        param_10 = param_1;
        goto LAB_00811174;
      }
      uVar5 = 0xffffffffffffffb8;
      lVar6 = *(long *)(lVar6 + 0x28);
    }
joined_r0x0081122c:
    if (lVar6 == local_48) {
      return;
    }
    goto LAB_00811230;
  }
  if (param_3 == 2) {
    uVar5 = thunk_FUN_0080f0d8(auStack_b2,&local_b8,&local_bc,param_6,param_7);
    if ((uVar5 < 0xffffffffffffff89) && (local_bc <= param_5)) {
      FUN_00810bdc(param_1,auStack_b2,local_b8,param_8,param_9,local_bc,param_14);
      *param_2 = (long)param_1;
      if (*(long *)(lVar6 + 0x28) == local_48) {
        return;
      }
      goto LAB_00811230;
    }
LAB_008111f0:
    uVar5 = 0xffffffffffffffec;
  }
  else {
    if (param_11 == 0) goto LAB_008111f0;
    uVar5 = 0;
    if ((param_12 != 0) && (0x18 < param_13)) {
      uVar5 = 0;
      do {
        lVar1 = *param_2 + uVar5;
        uVar5 = uVar5 + 0x40;
        Hint_Prefetch(lVar1,0,1,0);
      } while (uVar5 < (ulong)((1 << (ulong)(param_5 & 0x1f)) + 1) << 3);
      uVar5 = 0;
      lVar6 = *(long *)(lVar6 + 0x28);
      goto joined_r0x0081122c;
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
LAB_00811230:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

