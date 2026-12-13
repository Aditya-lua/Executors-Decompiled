// function: FUN_00613df0
// address: 0x613df0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00613df0(ulong *param_1,char *param_2,undefined4 *param_3)

{
  ulong uVar1;
  size_t __n;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  undefined1 *__dest;
  undefined1 auVar6 [16];
  
  puVar3 = param_3;
  __n = strlen(param_2);
  if (0xfffffffffffffff7 < __n) {
    auVar6 = FUN_001f3b50(param_1);
    lVar4 = auVar6._8_8_;
    puVar2 = auVar6._0_8_;
    *(undefined4 *)(puVar2 + 4) = 0x3f800000;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    if (puVar3 != (undefined4 *)0x0) {
      lVar5 = (long)puVar3 << 5;
      do {
        FUN_0065715c(puVar2,lVar4,lVar4);
        lVar5 = lVar5 + -0x20;
        lVar4 = lVar4 + 0x20;
      } while (lVar5 != 0);
    }
    return;
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00613e78;
  }
  else {
    uVar1 = 0x19;
    if ((__n | 7) != 0x17) {
      uVar1 = (__n | 7) + 1;
    }
    __dest = (undefined1 *)FUN_00860984(uVar1);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 | 1;
  }
  memmove(__dest,param_2,__n);
LAB_00613e78:
  __dest[__n] = 0;
  *(undefined4 *)(param_1 + 3) = *param_3;
  return;
}

