// function: FUN_0081ca50
// address: 0x81ca50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081ca50(ulong *param_1,ulong param_2,ulong param_3,long param_4,long param_5,long param_6,
                 long param_7,void *param_8)

{
  ulong uVar1;
  void *__dest;
  ulong *puVar2;
  undefined1 *__dest_00;
  byte *pbVar3;
  ulong uVar4;
  size_t __n;
  undefined1 auVar5 [16];
  
  if (0x3ffffffffffffff6 - param_2 < param_3) {
    FUN_0081cbd0(param_1);
  }
  else {
    pbVar3 = (byte *)((long)param_1 + 4);
    if ((*param_1 & 1) != 0) {
      pbVar3 = (byte *)param_1[2];
    }
    if (0x1ffffffffffffff2 < param_2) {
      uVar4 = 0x3ffffffffffffff7;
LAB_0081cb18:
      __dest = (void *)FUN_00860984(uVar4 << 2);
      __n = param_5 * 4;
      if (param_5 != 0) {
        memmove(__dest,pbVar3,__n);
      }
      if (param_7 != 0) {
        memcpy((void *)((long)__dest + param_5 * 4),param_8,param_7 << 2);
      }
      param_4 = param_4 - (param_6 + param_5);
      if (param_4 != 0) {
        memmove((void *)((long)__dest + param_7 * 4 + __n),pbVar3 + param_6 * 4 + __n,param_4 * 4);
      }
      if (param_2 != 4) {
        free(pbVar3);
      }
      uVar1 = param_7 + param_5 + param_4;
      *param_1 = uVar4 | 1;
      param_1[1] = uVar1;
      param_1[2] = (ulong)__dest;
      *(undefined4 *)((long)__dest + uVar1 * 4) = 0;
      return;
    }
    uVar1 = param_3 + param_2;
    if (param_3 + param_2 <= param_2 * 2) {
      uVar1 = param_2 * 2;
    }
    if (uVar1 < 5) {
      uVar4 = 5;
      goto LAB_0081cb18;
    }
    uVar4 = (uVar1 & 0xfffffffffffffffe) + 2;
    if ((uVar1 | 1) != 5) {
      uVar4 = uVar1 | 1;
    }
    uVar4 = uVar4 + 1;
    if (uVar4 >> 0x3e == 0) goto LAB_0081cb18;
  }
  FUN_00266a44();
  auVar5 = FUN_001f47d0("basic_string");
  puVar2 = auVar5._0_8_;
  if (param_3 < 5) {
    __dest_00 = (undefined1 *)((long)puVar2 + 4);
    *(char *)puVar2 = (char)((int)param_3 << 1);
LAB_0081cc64:
    memmove(__dest_00,auVar5._8_8_,param_3 * 4 + 4);
    return;
  }
  if (param_3 < 0x3ffffffffffffff8) {
    uVar4 = (param_3 & 0x3ffffffffffffffe) + 2;
    if ((param_3 | 1) != 5) {
      uVar4 = param_3 | 1;
    }
    if (uVar4 < 0x3fffffffffffffff) {
      __dest_00 = (undefined1 *)FUN_00860984((uVar4 + 1) * 4);
      puVar2[1] = param_3;
      puVar2[2] = (ulong)__dest_00;
      *puVar2 = uVar4 + 1 | 1;
      goto LAB_0081cc64;
    }
  }
  else {
    FUN_0081cbd0();
  }
  pbVar3 = (byte *)FUN_00266a44();
  if ((*pbVar3 & 1) == 0) {
    return;
  }
  free(*(void **)(pbVar3 + 0x10));
  return;
}

