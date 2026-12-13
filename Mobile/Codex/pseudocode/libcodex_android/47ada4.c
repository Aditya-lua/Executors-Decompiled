// function: FUN_0047ada4
// address: 0x47ada4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0047ada4(long param_1,ulong param_2)

{
  ulong *puVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  
  uVar7 = *(long *)(param_1 + 0x688) - *(long *)(param_1 + 0x680) >> 3;
  if (uVar7 <= param_2) {
    return false;
  }
  if (*(long *)(param_1 + 200) == 0) {
    return (bool)(bRam0000000000000002 & 1);
  }
  bVar2 = true;
  do {
    uVar3 = *(ulong *)(*(long *)(param_1 + 0x680) + param_2 * 8);
    uVar4 = ((ulong)(uint)((int)uVar3 << 3) + 8 ^ uVar3 >> 0x20) * -0x622015f714c7d297;
    uVar4 = (uVar3 >> 0x20 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
    uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x6b622cb0470b6a63 >>
            ((ulong)*(byte *)(param_1 + 0xd0) & 0x3f);
    uVar5 = *(ulong *)(*(long *)(param_1 + 0xb8) + (uVar4 >> 3 & 0x1ffffffffffffff8)) >>
            (uVar4 & 0x3f);
    while ((uVar5 & 1) != 0) {
      puVar6 = (ulong *)(*(long *)(param_1 + 0xa0) + uVar4 * 0x18);
      if (*puVar6 == uVar3) goto LAB_0047ae70;
      uVar4 = uVar4 + 1 & *(long *)(param_1 + 0xc0) - 1U;
      uVar5 = *(ulong *)(*(long *)(param_1 + 0xb8) + (uVar4 >> 3 & 0x1ffffffffffffff8)) >>
              (uVar4 & 0x3f);
    }
    puVar6 = (ulong *)0x0;
LAB_0047ae70:
    puVar1 = (ulong *)0x0;
    if (puVar6 != (ulong *)0x0) {
      puVar1 = puVar6 + 1;
    }
    if (*(char *)((long)puVar1 + 2) != '\0') {
      return bVar2;
    }
    param_2 = param_2 + 1;
    bVar2 = param_2 < uVar7;
    if (param_2 == uVar7) {
      return bVar2;
    }
  } while( true );
}

