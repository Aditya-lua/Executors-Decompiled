// function: FUN_00811234
// address: 0x811234
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00811234(long param_1,ulong param_2,ulong param_3,long param_4,ulong param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(int *)(param_1 + 0x75e0) == 0) {
    if (param_5 < 0x20001) goto LAB_008112a0;
  }
  else if (param_5 <= *(uint *)(param_1 + 0x74f8)) {
LAB_008112a0:
    uVar3 = FUN_00810570(param_1,param_4,param_5,param_2,param_3);
    if (uVar3 < 0xffffffffffffff89) {
      param_4 = param_4 + uVar3;
      lVar6 = param_5 - uVar3;
      if (*(int *)(param_1 + 0x75e0) == 0) {
        uVar7 = param_3;
        if (0x1ffff < param_3) {
          uVar7 = 0x20000;
        }
      }
      else {
        uVar7 = (ulong)*(uint *)(param_1 + 0x74f8);
        if (param_3 <= *(uint *)(param_1 + 0x74f8)) {
          uVar7 = param_3;
        }
      }
      lVar5 = *(long *)(param_1 + 0x74d0);
      uVar2 = *(uint *)(param_1 + 0x75fc);
      uVar4 = FUN_00810e54(param_1,&local_6c,param_4,lVar6);
      uVar3 = uVar4;
      if (uVar4 < 0xffffffffffffff89) {
        uVar3 = 0xffffffffffffffba;
        if ((param_2 < 0xfffffffffff00000) && (param_2 != 0 && param_3 != 0 || local_6c < 1)) {
          lVar6 = lVar6 - uVar4;
          if ((uVar2 == 0) && ((0x1000000 < (param_2 + uVar7) - lVar5 && (8 < local_6c)))) {
            uVar2 = FUN_0081141c(*(undefined8 *)(param_1 + 0x10),local_6c);
            uVar2 = (uint)(6 < uVar2);
          }
          *(undefined4 *)(param_1 + 0x75fc) = 0;
          if (uVar2 == 0) {
            if (*(int *)(param_1 + 0x76a0) == 2) {
              uVar3 = FUN_00813580();
            }
            else {
              uVar3 = FUN_00814970(param_1,param_2,param_3,param_4 + uVar4,lVar6,local_6c);
            }
          }
          else {
            uVar3 = FUN_00811478(param_1,param_2,param_3,param_4 + uVar4,lVar6);
          }
        }
      }
    }
    goto LAB_008113e8;
  }
  uVar3 = 0xffffffffffffffb8;
LAB_008113e8:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

