// function: FUN_0081bdf4
// address: 0x81bdf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081bdf4(ulong *param_1,ulong param_2,ulong param_3,long param_4,size_t param_5,
                 long param_6,size_t param_7,void *param_8)

{
  ulong uVar1;
  size_t __n;
  void *__dest;
  byte *pbVar2;
  ulong uVar3;
  
  if (param_3 <= -param_2 - 10) {
    pbVar2 = (byte *)param_1[2];
    if ((*param_1 & 1) == 0) {
      pbVar2 = (byte *)((long)param_1 + 1);
    }
    if (param_2 < 0x7ffffffffffffff3) {
      uVar1 = param_3 + param_2;
      if (param_3 + param_2 <= param_2 * 2) {
        uVar1 = param_2 * 2;
      }
      if (uVar1 < 0x17) {
        uVar3 = 0x17;
      }
      else {
        uVar3 = (uVar1 & 0xfffffffffffffff8) + 8;
        if ((uVar1 | 7) != 0x17) {
          uVar3 = uVar1 | 7;
        }
        uVar3 = uVar3 + 1;
      }
    }
    else {
      uVar3 = 0xfffffffffffffff7;
    }
    __dest = (void *)FUN_00860984(uVar3);
    if (param_5 != 0) {
      memmove(__dest,pbVar2,param_5);
    }
    if (param_7 != 0) {
      memcpy((void *)((long)__dest + param_5),param_8,param_7);
    }
    __n = param_4 - (param_6 + param_5);
    if (__n != 0) {
      memmove((void *)((long)__dest + param_7 + param_5),pbVar2 + param_6 + param_5,__n);
    }
    if (param_2 != 0x16) {
      free(pbVar2);
    }
    uVar1 = param_7 + param_5 + __n;
    *param_1 = uVar3 | 1;
    param_1[1] = uVar1;
    param_1[2] = (ulong)__dest;
    *(undefined1 *)((long)__dest + uVar1) = 0;
    return;
  }
  pbVar2 = (byte *)FUN_001f3b50(param_1);
  if ((*pbVar2 & 1) == 0) {
    return;
  }
  free(*(void **)(pbVar2 + 0x10));
  return;
}

