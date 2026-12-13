// function: FUN_00308a64
// address: 0x308a64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00308a64(long param_1,long param_2)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong extraout_x1;
  ulong uVar5;
  void *__src;
  long *plVar6;
  ulong uVar7;
  size_t __n;
  long *plVar8;
  int local_64;
  long local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_60 = param_2;
  if (param_2 != 0) {
    plVar6 = (long *)(param_1 + 0x68);
    local_64 = (int)((ulong)(*(long *)(param_1 + 0x70) - *plVar6) >> 3) + 1;
    FUN_00308bc8(param_1 + 0x80,&local_60,&local_60,&local_64);
    if ((extraout_x1 & 1) != 0) {
      plVar2 = *(long **)(param_1 + 0x70);
      if (*(long **)(param_1 + 0x78) <= plVar2) {
        __src = (void *)*plVar6;
        __n = (long)plVar2 - (long)__src;
        uVar1 = ((long)__n >> 3) + 1;
        if (uVar1 >> 0x3d == 0) {
          uVar7 = (long)*(long **)(param_1 + 0x78) - (long)__src;
          uVar5 = (long)uVar7 >> 2;
          if (uVar5 <= uVar1) {
            uVar5 = uVar1;
          }
          if (0x7ffffffffffffff7 < uVar7) {
            uVar5 = 0x1fffffffffffffff;
          }
          if (uVar5 >> 0x3d == 0) {
            lVar4 = FUN_00860984(uVar5 * 8);
            plVar6 = (long *)(lVar4 + __n);
            plVar8 = plVar6 + 1;
            *plVar6 = local_60;
            memcpy(plVar6 + -((long)__n >> 3),__src,__n);
            *(long **)(param_1 + 0x68) = plVar6 + -((long)__n >> 3);
            *(long **)(param_1 + 0x70) = plVar8;
            *(ulong *)(param_1 + 0x78) = lVar4 + uVar5 * 8;
            if (__src != (void *)0x0) {
              free(__src);
            }
            goto LAB_00308b68;
          }
        }
        else {
          if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00308bc4;
          FUN_003090bc(plVar6);
        }
        if (*(long *)(lVar3 + 0x28) == local_58) {
          FUN_00266a44();
        }
        goto LAB_00308bc4;
      }
      plVar8 = plVar2 + 1;
      *plVar2 = local_60;
LAB_00308b68:
      *(long **)(param_1 + 0x70) = plVar8;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_00308bc4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

