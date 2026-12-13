// function: FUN_00421f18
// address: 0x421f18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00421f18(code *param_1,undefined8 param_2,long param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  
  iVar1 = *(int *)(&DAT_00882588 + (param_4 & 0xff) * 4);
  uVar4 = 0x7fe8;
  if (iVar1 < 0x201) {
    uVar4 = 0x3fe8;
  }
  puVar3 = (undefined8 *)(*param_1)(param_2,0,0,(ulong)uVar4);
  if (puVar3 != (undefined8 *)0x0) {
    iVar1 = iVar1 + 8;
    *(uint *)(puVar3 + 4) = uVar4;
    *(int *)((long)puVar3 + 0x24) = iVar1;
    puVar3[5] = 0;
    iVar2 = 0;
    if ((long)iVar1 != 0) {
      iVar2 = (int)(((ulong)uVar4 - 0x40) / (ulong)(long)iVar1);
    }
    puVar3[7] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    *(int *)(puVar3 + 6) = (iVar2 + -1) * iVar1;
    *(undefined4 *)((long)puVar3 + 0x34) = 0;
  }
  *(undefined8 **)(param_3 + (param_4 & 0xff) * 8) = puVar3;
  return;
}

