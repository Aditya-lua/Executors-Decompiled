// function: FUN_0047a638
// address: 0x47a638
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0047a638(undefined8 *param_1,ulong param_2,undefined1 *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_2 + 0x31) & 1) == 0) {
    lVar5 = param_1[0x184];
    uVar3 = 0;
    if ((param_1[0x183] == lVar5) || (param_1[0x27] == 0)) goto LAB_0047a668;
    uVar4 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
    uVar4 = (param_2 >> 0x20 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
    uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x6b622cb0470b6a63;
    uVar6 = uVar4 >> ((ulong)*(byte *)(param_1 + 0x28) & 0x3f);
    if ((*(ulong *)(param_1[0x25] + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1) != 0)
    {
      do {
        if (*(ulong *)(param_1[0x22] + uVar6 * 0x28) == param_2) {
          if (param_1[0x19] == 0) goto LAB_0047a7c8;
          uVar4 = uVar4 >> ((ulong)*(byte *)(param_1 + 0x1a) & 0x3f);
          if ((*(ulong *)(param_1[0x17] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1)
              == 0) goto LAB_0047a7c8;
          goto LAB_0047a790;
        }
        uVar6 = uVar6 + 1 & param_1[0x26] - 1;
      } while ((*(ulong *)(param_1[0x25] + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1)
               != 0);
    }
  }
LAB_0047a664:
  uVar3 = 0;
  goto LAB_0047a668;
  while (uVar4 = uVar4 + 1 & param_1[0x18] - 1,
        (*(ulong *)(param_1[0x17] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) != 0)
  {
LAB_0047a790:
    puVar7 = (ulong *)(param_1[0x14] + uVar4 * 0x18);
    if (*puVar7 == param_2) {
      if ((*(byte *)((long)puVar7 + 10) & 1) != 0) goto LAB_0047a664;
      break;
    }
  }
LAB_0047a7c8:
  uStack_68 = *(undefined8 *)(lVar5 + -0x18);
  local_70 = *(undefined8 *)(lVar5 + -0x20);
  local_58 = *(ulong *)(lVar5 + -8);
  uVar3 = *(undefined8 *)(lVar5 + -0x10);
  param_1[0x184] = (undefined8 *)(lVar5 + -0x20);
  uVar4 = local_58 & 0xff;
  local_60 = uVar3;
  uVar2 = FUN_0046337c(*param_1);
  FUN_004746e4(param_1,uVar3,(ulong)&local_70 | 4,uVar4,uVar2);
  *param_3 = (undefined1)local_70;
  uVar3 = 1;
LAB_0047a668:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

