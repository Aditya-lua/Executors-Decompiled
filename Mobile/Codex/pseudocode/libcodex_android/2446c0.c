// function: FUN_002446c0
// address: 0x2446c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_002446c0(undefined8 param_1,undefined8 param_2,size_t param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte *__dest;
  size_t sVar4;
  ulong *puVar5;
  uint uVar6;
  ulong uVar7;
  byte *__ptr;
  undefined1 auVar8 [16];
  
  FUN_0085b230();
  auVar8 = FUN_00841250();
  puVar5 = auVar8._0_8_;
  uVar7 = *puVar5;
  uVar6 = (uint)uVar7 & 0xff;
  uVar1 = 0x16;
  if ((*puVar5 & 1) != 0) {
    uVar1 = (uVar7 & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_3) {
    if (-uVar1 - 10 < param_3 - uVar1) {
      auVar8 = FUN_001f3b50(puVar5);
      sVar4 = strlen(auVar8._8_8_);
      puVar5 = (ulong *)FUN_002446d0(auVar8._0_8_,auVar8._8_8_,sVar4);
      return puVar5;
    }
    __ptr = (byte *)puVar5[2];
    if ((uVar7 & 1) == 0) {
      __ptr = (byte *)((long)puVar5 + 1);
    }
    if (uVar1 < 0x7ffffffffffffff3) {
      uVar2 = param_3;
      if (param_3 <= uVar1 * 2) {
        uVar2 = uVar1 * 2;
      }
      uVar3 = 0x19;
      if ((uVar2 | 7) != 0x17) {
        uVar3 = (uVar2 | 7) + 1;
      }
      uVar7 = 0x17;
      if (0x16 < uVar2) {
        uVar7 = uVar3;
      }
    }
    else {
      uVar7 = 0xfffffffffffffff7;
    }
    __dest = (byte *)FUN_00860984(uVar7);
    memcpy(__dest,auVar8._8_8_,param_3);
    if (uVar1 != 0x16) {
      free(__ptr);
    }
    puVar5[2] = (ulong)__dest;
    *puVar5 = uVar7 | 1;
  }
  else {
    __dest = (byte *)puVar5[2];
    if ((uVar7 & 1) == 0) {
      __dest = (byte *)((long)puVar5 + 1);
    }
    if (param_3 != 0) {
      memmove(__dest,auVar8._8_8_,param_3);
      uVar6 = (uint)(byte)*puVar5;
    }
    if ((uVar6 & 1) == 0) {
      *(byte *)puVar5 = (byte)((int)param_3 << 1);
      goto LAB_002447e4;
    }
  }
  puVar5[1] = param_3;
LAB_002447e4:
  __dest[param_3] = 0;
  return puVar5;
}

