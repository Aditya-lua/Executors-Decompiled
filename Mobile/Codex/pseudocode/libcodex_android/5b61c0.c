// function: FUN_005b61c0
// address: 0x5b61c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b61c0(uint *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  ulong uVar3;
  
  if (((param_3 != 0) && ((*(byte *)((long)param_1 + 0x41) & 1) == 0)) &&
     ((*(byte *)((long)param_1 + 0x43) & 1) == 0)) {
    if ((char)param_1[0x10] != '\x01') {
LAB_005b627c:
      if (((char)param_1[0x11] == '\x01') && (param_1[1] != 0)) {
        uVar3 = (ulong)(byte)((byte)param_1[8] >> 1);
        if (((byte)param_1[8] & 1) != 0) {
          uVar3 = *(ulong *)(param_1 + 10);
        }
        if ((*(ulong *)(param_1 + 0x12) <= uVar3) &&
           ((ulong)param_1[1] < (param_3 - *(ulong *)(param_1 + 0x12)) + uVar3)) {
          *(undefined1 *)((long)param_1 + 0x43) = 1;
          return;
        }
      }
      if (param_3 <= *(ulong *)(param_1 + 2)) {
        bVar2 = (byte)param_1[8];
        uVar3 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar3 = *(ulong *)(param_1 + 10);
        }
        if (uVar3 <= *(ulong *)(param_1 + 2) - param_3) {
          FUN_0081c200(param_1 + 8,param_2);
          return;
        }
      }
      *(undefined1 *)((long)param_1 + 0x41) = 1;
      return;
    }
    uVar3 = (ulong)param_1[0xe] * (ulong)*param_1;
    if (uVar3 <= *(ulong *)(param_1 + 2)) {
      bVar2 = (byte)param_1[8];
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 10);
      }
      if (uVar1 <= *(ulong *)(param_1 + 2) - uVar3) {
        FUN_0081c478(param_1 + 8,uVar3,0x20);
        *(undefined1 *)(param_1 + 0x10) = 0;
        if ((*(byte *)((long)param_1 + 0x41) & 1) != 0) {
          return;
        }
        if ((*(byte *)((long)param_1 + 0x43) & 1) != 0) {
          return;
        }
        goto LAB_005b627c;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0x100;
  }
  return;
}

