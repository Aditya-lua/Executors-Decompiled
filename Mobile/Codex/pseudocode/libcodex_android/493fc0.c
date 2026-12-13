// function: FUN_00493fc0
// address: 0x493fc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00493fc0(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  (**(code **)**(undefined8 **)(param_2 + 0x20))(*(undefined8 **)(param_2 + 0x20),param_1);
  if (*(long *)(param_1 + 0x108) != 0) {
    uVar1 = *(ulong *)(param_2 + 0x20);
    uVar2 = ((ulong)(uint)((int)uVar1 << 3) + 8 ^ uVar1 >> 0x20) * -0x622015f714c7d297;
    uVar2 = (uVar1 >> 0x20 ^ uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
    uVar2 = (uVar2 ^ uVar2 >> 0x2f) * -0x6b622cb0470b6a63 >>
            ((ulong)*(byte *)(param_1 + 0x110) & 0x3f);
    if ((*(ulong *)(*(long *)(param_1 + 0xf8) + (uVar2 >> 3 & 0x1ffffffffffffff8)) >> (uVar2 & 0x3f)
        & 1) != 0) {
      do {
        if (*(ulong *)(*(long *)(param_1 + 0xe0) + uVar2 * 0x10) == uVar1) {
          FUN_00495eb8(param_1,param_2,*(undefined8 *)(*(long *)(param_1 + 0xe0) + uVar2 * 0x10 + 8)
                      );
          return 0;
        }
        uVar2 = uVar2 + 1 & *(long *)(param_1 + 0x100) - 1U;
      } while ((*(ulong *)(*(long *)(param_1 + 0xf8) + (uVar2 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar2 & 0x3f) & 1) != 0);
    }
  }
  return 0;
}

