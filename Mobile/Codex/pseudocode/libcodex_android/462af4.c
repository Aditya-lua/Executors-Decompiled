// function: FUN_00462af4
// address: 0x462af4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00462af4(long param_1,ulong param_2,uint param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  void *__dest;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  void *__src;
  ulong *puVar7;
  long lVar8;
  ulong *puVar9;
  undefined1 auVar10 [16];
  
  uVar2 = param_3 + ~(uint)param_2;
  if (uVar2 == (int)(short)uVar2) {
    *(uint *)(*(long *)(param_1 + 0x30) + param_2 * 4) =
         *(uint *)(*(long *)(param_1 + 0x30) + param_2 * 4) | uVar2 * 0x10000;
    puVar7 = *(ulong **)(param_1 + 0x98);
    puVar4 = *(ulong **)(param_1 + 0xa0);
    if (puVar4 <= puVar7) {
LAB_00462b70:
      __src = *(void **)(param_1 + 0x90);
      lVar8 = (long)puVar7 - (long)__src >> 3;
      uVar1 = lVar8 + 1;
      if (uVar1 >> 0x3d != 0) {
        FUN_00466914(param_1 + 0x90);
LAB_00462c50:
        auVar10 = FUN_00266a44();
        param_3 = param_3 + ~auVar10._8_4_;
        if (param_3 < 0x100) {
          lVar8 = *(long *)(auVar10._0_8_ + 0x30);
          lVar6 = auVar10._8_8_ * 4;
          *(uint *)(lVar8 + lVar6) = *(uint *)(lVar8 + lVar6) | param_3 * 0x1000000;
        }
        return param_3 < 0x100;
      }
      uVar5 = (long)puVar4 - (long)__src >> 2;
      if (uVar5 <= uVar1) {
        uVar5 = uVar1;
      }
      if (0x7ffffffffffffff7 < (ulong)((long)puVar4 - (long)__src)) {
        uVar5 = 0x1fffffffffffffff;
      }
      if (uVar5 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (uVar5 >> 0x3d != 0) goto LAB_00462c50;
        __dest = (void *)FUN_00860984(uVar5 << 3);
      }
      puVar4 = (ulong *)((long)__dest + lVar8 * 8);
      puVar9 = puVar4 + 1;
      *puVar4 = param_2 & 0xffffffff | (ulong)param_3 << 0x20;
      memcpy(__dest,__src,(long)puVar7 - (long)__src);
      *(void **)(param_1 + 0x90) = __dest;
      *(ulong **)(param_1 + 0x98) = puVar9;
      *(void **)(param_1 + 0xa0) = (void *)((long)__dest + uVar5 * 8);
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_00462c28;
    }
  }
  else {
    uVar3 = -uVar2;
    if (-1 < (int)uVar2) {
      uVar3 = uVar2;
    }
    if (uVar3 >> 0x17 != 0) {
      return false;
    }
    *(undefined1 *)(param_1 + 0xf0) = 1;
    puVar7 = *(ulong **)(param_1 + 0x98);
    puVar4 = *(ulong **)(param_1 + 0xa0);
    if (puVar4 <= puVar7) goto LAB_00462b70;
  }
  puVar9 = puVar7 + 1;
  *puVar7 = param_2 & 0xffffffff | (ulong)param_3 << 0x20;
LAB_00462c28:
  *(ulong **)(param_1 + 0x98) = puVar9;
  return true;
}

