// function: FUN_00596f70
// address: 0x596f70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00596f70(long param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  byte local_8c [4];
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((param_1 != 0) && (uVar2 = *(ulong *)(param_1 + 0x28), uVar2 != 0)) {
    uVar6 = 0;
    do {
      lVar7 = *(long *)(*(long *)(param_1 + 0x20) + uVar6 * 8);
      if (lVar7 != 0) {
        if (((((*(int *)(lVar7 + 8) == DAT_00880ee8) && (*(long *)(lVar7 + 0x28) == 1)) &&
             (*(long *)(lVar7 + 0x38) == 1)) &&
            ((lVar4 = **(long **)(lVar7 + 0x20), lVar4 != 0 && (*(int *)(lVar4 + 8) == DAT_00880d58)
             ))) && ((*(long *)(lVar4 + 0x20) == param_2 && ((*(byte *)(lVar4 + 0x28) & 1) == 0))))
        {
          uVar8 = uVar6 + 1;
          local_60 = 0x3f800000;
          local_8c[0] = 0;
          uStack_78 = 0;
          local_80 = 0;
          uStack_68 = 0;
          uStack_70 = 0;
          if (uVar2 <= uVar8) goto LAB_005970c8;
          do {
                    /* try { // try from 00597098 to 005970ab has its CatchHandler @ 00597134 */
            local_88 = &local_80;
            FUN_00585c90(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar8 * 8),&local_88,1,0,
                         local_8c);
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(ulong *)(param_1 + 0x28));
          if ((local_8c[0] & 1) == 0) {
LAB_005970c8:
            lVar4 = FUN_00595dd8(local_80,uStack_78,param_2);
            if (((lVar4 == 0) || (*(long *)(lVar4 + 0x18) == 0)) ||
               ((*(byte *)(lVar4 + 0x28) & 1) != 0)) goto LAB_005970ec;
            plVar3 = *(long **)(lVar7 + 0x30);
            *param_3 = param_1;
            param_3[1] = uVar6;
            lVar4 = *plVar3;
            param_3[2] = lVar7;
            param_3[3] = lVar4;
            FUN_00599074(param_3 + 4,&local_80);
            uVar5 = 1;
          }
          else {
LAB_005970ec:
            uVar5 = 0;
          }
          FUN_005836e8(&local_80);
          if (*(long *)(lVar1 + 0x28) == local_58) {
            return;
          }
          goto LAB_0059710c;
        }
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar2 != uVar6);
  }
  uVar5 = 0;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0059710c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

