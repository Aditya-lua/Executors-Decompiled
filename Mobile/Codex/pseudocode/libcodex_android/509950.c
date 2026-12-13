// function: FUN_00509950
// address: 0x509950
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00509950(int *param_1,byte param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  void *__dest;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = *param_1;
  if (iVar3 == param_1[1]) {
    iVar1 = 8;
    if (iVar3 != 0) {
      iVar1 = iVar3 + iVar3 / 2;
    }
    if (iVar1 <= iVar3 + 1) {
      iVar1 = iVar3 + 1;
    }
    __dest = (void *)FUN_0049b3c4((long)iVar1 * 0x18);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 * 0x18);
      FUN_0049b670(*(undefined8 *)(param_1 + 2));
    }
    iVar3 = *param_1;
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = iVar1;
  }
  else {
    __dest = *(void **)(param_1 + 2);
  }
  puVar4 = (undefined4 *)((long)__dest + (long)iVar3 * 0x18);
  *puVar4 = 2;
  uVar2 = param_4;
  if (param_3 < 1) {
    uVar2 = param_5;
  }
  *(byte *)(puVar4 + 1) = param_2 & 1;
  if (param_3 < 1) {
    param_5 = param_4;
  }
  *(char *)((long)puVar4 + 5) = (char)param_3;
  *(undefined8 *)(puVar4 + 2) = uVar2;
  *(undefined8 *)(puVar4 + 4) = param_5;
  *param_1 = *param_1 + 1;
  return;
}

