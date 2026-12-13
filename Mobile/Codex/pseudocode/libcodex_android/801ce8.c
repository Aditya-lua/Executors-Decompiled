// function: FUN_00801ce8
// address: 0x801ce8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00801ce8(byte *param_1,byte *param_2)

{
  int iVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  byte *__s2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar2 = *(ulong *)(param_1 + 8);
  __s1 = *(byte **)(param_1 + 0x10);
  uVar6 = (ulong)(*param_2 >> 1);
  __s2 = *(byte **)(param_2 + 0x10);
  if ((*param_1 & 1) == 0) {
    __s1 = param_1 + 1;
    uVar2 = (ulong)(*param_1 >> 1);
  }
  if ((*param_2 & 1) == 0) {
    __s2 = param_2 + 1;
  }
  else {
    uVar6 = *(ulong *)(param_2 + 8);
  }
  __n = uVar6;
  if (uVar2 <= uVar6) {
    __n = uVar2;
  }
  iVar3 = memcmp(__s1,__s2,__n);
  iVar4 = 1;
  if (uVar2 < uVar6) {
    iVar4 = -1;
  }
  iVar1 = 0;
  if (uVar2 != uVar6) {
    iVar1 = iVar4;
  }
  if (iVar3 == 0) {
    iVar3 = iVar1;
  }
  uVar5 = (uint)(0 < iVar3);
  if (iVar3 < 0) {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

