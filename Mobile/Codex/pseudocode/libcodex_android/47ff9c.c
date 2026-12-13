// function: FUN_0047ff9c
// address: 0x47ff9c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0047ff9c(long param_1,ulong *param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  byte *pbVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  iVar5 = (int)((ulong)((*(long **)(param_1 + 0xd70))[1] - **(long **)(param_1 + 0xd70)) >> 3);
  if ((iVar5 < 1) || (*(long *)(param_1 + 0xd60) == 0)) {
LAB_00480198:
    if (*(long *)(lVar2 + 0x28) == local_58) {
      FUN_0046d2c8(param_3,"Attempt to access undefined private field");
    }
LAB_004801b8:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar8 = (ulong)(iVar5 - 1);
LAB_00480034:
  local_60 = *(ulong *)(**(long **)(param_1 + 0xd70) + uVar8 * 8);
  if (*(long *)(param_1 + 0xd60) != 0) {
    uVar6 = ((ulong)(uint)((int)local_60 << 3) + 8 ^ local_60 >> 0x20) * -0x622015f714c7d297;
    uVar6 = (local_60 >> 0x20 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
    uVar6 = (uVar6 ^ uVar6 >> 0x2f) * -0x6b622cb0470b6a63 >>
            ((ulong)*(byte *)(param_1 + 0xd68) & 0x3f);
    if ((*(ulong *)(*(long *)(param_1 + 0xd50) + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar6 & 0x3f) & 1) != 0) {
      do {
        if (*(ulong *)(*(long *)(param_1 + 0xd38) + uVar6 * 0x40) == local_60) {
          plVar3 = (long *)FUN_004711d8(param_1 + 0xd38,&local_60);
          if (plVar3[5] != 0) {
            uVar6 = *param_2;
            uVar7 = (uVar6 >> 4 ^ uVar6 >> 9) * -0x61c8864680b583eb >>
                    ((ulong)*(byte *)(plVar3 + 6) & 0x3f);
            if ((*(ulong *)(plVar3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) !=
                0) {
              goto LAB_00480120;
            }
          }
          break;
        }
        uVar6 = uVar6 + 1 & *(long *)(param_1 + 0xd58) - 1U;
      } while ((*(ulong *)(*(long *)(param_1 + 0xd50) + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar6 & 0x3f) & 1) != 0);
    }
  }
  goto LAB_00480028;
  while (uVar7 = uVar7 + 1 & plVar3[4] - 1U,
        (*(ulong *)(plVar3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) != 0) {
LAB_00480120:
    if (*(ulong *)(*plVar3 + uVar7 * 0x10) == uVar6) {
      pbVar4 = (byte *)FUN_0047143c(plVar3,param_2);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return (uint)pbVar4[1] << 0x10 | ((uint)uVar8 & 0xff) << 8 | (uint)*pbVar4;
      }
      goto LAB_004801b8;
    }
  }
LAB_00480028:
  bVar1 = (long)uVar8 < 1;
  uVar8 = uVar8 - 1;
  if (bVar1) goto LAB_00480198;
  goto LAB_00480034;
}

