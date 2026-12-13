// function: FUN_0058bda8
// address: 0x58bda8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0058bda8(long *param_1,undefined8 *param_2)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 uStack_59;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0058bde0 to 0058bde7 has its CatchHandler @ 0058bf1c */
  uVar4 = FUN_0033bb18(&uStack_59,*param_2,param_2[1]);
  uVar7 = param_1[1];
  if (uVar7 != 0) {
    uVar8 = uVar7 - 1;
    if ((uVar7 & uVar8) == 0) {
      uVar6 = uVar8 & uVar4;
      plVar5 = *(long **)(*param_1 + uVar6 * 8);
    }
    else {
      uVar6 = uVar4;
      if (uVar7 <= uVar4) {
        uVar6 = 0;
        if (uVar7 != 0) {
          uVar6 = uVar4 / uVar7;
        }
        uVar6 = uVar4 - uVar6 * uVar7;
      }
      plVar5 = *(long **)(*param_1 + uVar6 * 8);
    }
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        __s2 = (void *)*param_2;
        __n = param_2[1];
        if ((uVar7 & uVar8) == 0) {
          do {
            if (uVar4 == plVar5[1]) {
              if ((plVar5[3] == __n) && (iVar3 = memcmp((void *)plVar5[2],__s2,__n), iVar3 == 0))
              break;
            }
            else if ((plVar5[1] & uVar8) != uVar6) goto LAB_0058bee4;
            plVar5 = (long *)*plVar5;
          } while (plVar5 != (long *)0x0);
        }
        else {
          do {
            uVar8 = plVar5[1];
            if (uVar4 == uVar8) {
              if ((plVar5[3] == __n) && (iVar3 = memcmp((void *)plVar5[2],__s2,__n), iVar3 == 0))
              break;
            }
            else {
              if (uVar7 <= uVar8) {
                uVar1 = 0;
                if (uVar7 != 0) {
                  uVar1 = uVar8 / uVar7;
                }
                uVar8 = uVar8 - uVar1 * uVar7;
              }
              if (uVar8 != uVar6) goto LAB_0058bee4;
            }
            plVar5 = (long *)*plVar5;
          } while (plVar5 != (long *)0x0);
        }
      }
      goto LAB_0058bee8;
    }
  }
LAB_0058bee4:
  plVar5 = (long *)0x0;
LAB_0058bee8:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar5;
}

