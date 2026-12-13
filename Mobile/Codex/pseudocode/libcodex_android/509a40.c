// function: FUN_00509a40
// address: 0x509a40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00509a40(float param_1,uint *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  
  if ((param_3 & 1) != 0) {
    *(undefined8 *)((long)param_2 + 0x12) = 0;
  }
  iVar6 = (int)param_1;
  uVar3 = (ushort)param_2[5];
  uVar4 = *(ushort *)((long)param_2 + 0x12);
  uVar5 = *(ushort *)((long)param_2 + 0x16);
  *(undefined8 *)((long)param_2 + 0x12) = 0;
  *(short *)(param_2 + 2) = (short)iVar6;
  iVar1 = iVar6;
  if (uVar3 == 0 || uVar4 == 0) {
    iVar1 = 0;
  }
  iVar2 = iVar6;
  if (uVar5 == 0 || uVar3 == 0 && uVar4 == 0) {
    iVar2 = 0;
  }
  iVar2 = iVar1 + (uint)uVar4 + (uint)uVar3 + iVar2;
  *(short *)(param_2 + 3) = (short)(iVar1 + (uint)uVar4);
  if ((ushort)param_2[6] == 0 || uVar5 == 0 && (uVar3 == 0 && uVar4 == 0)) {
    iVar6 = 0;
  }
  *(short *)((long)param_2 + 0xe) = (short)iVar2;
  iVar2 = iVar2 + (uint)uVar5 + iVar6;
  *(short *)(param_2 + 4) = (short)iVar2;
  *param_2 = iVar2 + (uint)(ushort)param_2[6] & 0xffff;
  param_2[1] = 0;
  return;
}

