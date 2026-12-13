// function: FUN_0048c3fc
// address: 0x48c3fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048c3fc(void)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *__src;
  size_t sVar6;
  void *pvVar7;
  size_t __n;
  undefined1 auVar8 [16];
  
  auVar8 = FUN_001f47d0("vector");
  uVar3 = auVar8._8_8_;
  puVar2 = auVar8._0_8_;
  pvVar7 = (void *)puVar2[1];
  if ((ulong)((puVar2[2] - (long)pvVar7 >> 3) * 0x6db6db6db6db6db7) < uVar3) {
    __src = (void *)*puVar2;
    sVar6 = (long)pvVar7 - (long)__src;
    uVar1 = ((long)sVar6 >> 3) * 0x6db6db6db6db6db7 + uVar3;
    if (0x492492492492492 < uVar1) {
      FUN_0048c5c0(puVar2);
LAB_0048c5bc:
      FUN_00266a44();
      pvVar7 = (void *)FUN_001f47d0("vector");
      FUN_0048ba44();
      free(pvVar7);
      return;
    }
    lVar4 = puVar2[2] - (long)__src >> 3;
    uVar5 = lVar4 * -0x2492492492492492;
    if (uVar5 <= uVar1) {
      uVar5 = uVar1;
    }
    if (0x249249249249248 < (ulong)(lVar4 * 0x6db6db6db6db6db7)) {
      uVar5 = 0x492492492492492;
    }
    if (uVar5 == 0) {
      lVar4 = 0;
    }
    else {
      if (0x492492492492492 < uVar5) goto LAB_0048c5bc;
      lVar4 = FUN_00860984(uVar5 * 0x38);
    }
    pvVar7 = (void *)(lVar4 + ((long)sVar6 >> 3) * 8);
    __n = ((uVar3 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
    memset(pvVar7,0,__n);
    memcpy((void *)((long)pvVar7 - sVar6),__src,sVar6);
    *puVar2 = (void *)((long)pvVar7 - sVar6);
    puVar2[1] = (long)pvVar7 + __n;
    puVar2[2] = lVar4 + uVar5 * 0x38;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (uVar3 != 0) {
      sVar6 = ((uVar3 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
      memset(pvVar7,0,sVar6);
      pvVar7 = (void *)((long)pvVar7 + sVar6);
    }
    puVar2[1] = pvVar7;
  }
  return;
}

