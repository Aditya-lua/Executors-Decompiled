// function: FUN_0081bda0
// address: 0x81bda0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081bda0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 size_t param_5,long param_6,size_t param_7,void *param_8)

{
  code *pcVar1;
  size_t __n;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  void *__dest;
  ulong uVar5;
  code *pcVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  uVar2 = FUN_0085b1e0(0x10);
                    /* try { // try from 0081bdc0 to 0081bdc7 has its CatchHandler @ 0081bde0 */
  FUN_0081bd18(uVar2,param_1);
  pcVar6 = FUN_00841614;
  uVar3 = FUN_0085b3c8(uVar2,&PTR_PTR_00873268);
                    /* catch() { ... } // from try @ 0081bdc0 with catch @ 0081bde0 */
  FUN_0085b2cc(uVar2);
  auVar9 = FUN_0085cbfc(uVar3);
  uVar5 = auVar9._8_8_;
  puVar4 = auVar9._0_8_;
  if (pcVar6 <= (code *)(-10 - uVar5)) {
    pbVar7 = (byte *)puVar4[2];
    if ((*puVar4 & 1) == 0) {
      pbVar7 = (byte *)((long)puVar4 + 1);
    }
    if (uVar5 < 0x7ffffffffffffff3) {
      pcVar1 = pcVar6 + uVar5;
      if (pcVar6 + uVar5 <= (code *)(uVar5 * 2)) {
        pcVar1 = (code *)(uVar5 * 2);
      }
      if (&DAT_00000016 < pcVar1) {
        uVar8 = ((ulong)pcVar1 & 0xfffffffffffffff8) + 8;
        if (((ulong)pcVar1 | 7) != 0x17) {
          uVar8 = (ulong)pcVar1 | 7;
        }
        uVar8 = uVar8 + 1;
      }
      else {
        uVar8 = 0x17;
      }
    }
    else {
      uVar8 = 0xfffffffffffffff7;
    }
    __dest = (void *)FUN_00860984(uVar8);
    if (param_5 != 0) {
      memmove(__dest,pbVar7,param_5);
    }
    if (param_7 != 0) {
      memcpy((void *)((long)__dest + param_5),param_8,param_7);
    }
    __n = param_4 - (param_6 + param_5);
    if (__n != 0) {
      memmove((void *)((long)__dest + param_7 + param_5),pbVar7 + param_6 + param_5,__n);
    }
    if (uVar5 != 0x16) {
      free(pbVar7);
    }
    uVar5 = param_7 + param_5 + __n;
    *puVar4 = uVar8 | 1;
    puVar4[1] = uVar5;
    puVar4[2] = (ulong)__dest;
    *(undefined1 *)((long)__dest + uVar5) = 0;
    return;
  }
  pbVar7 = (byte *)FUN_001f3b50(puVar4);
  if ((*pbVar7 & 1) == 0) {
    return;
  }
  free(*(void **)(pbVar7 + 0x10));
  return;
}

