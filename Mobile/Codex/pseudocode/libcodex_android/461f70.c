// function: FUN_00461f70
// address: 0x461f70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00461f70(long param_1,uint param_2)

{
  ulong uVar1;
  uint *puVar2;
  uint *puVar3;
  long lVar4;
  undefined2 *puVar5;
  void *__dest;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  void *__src;
  long *plVar9;
  long lVar10;
  uint *puVar11;
  uint local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_5c = param_2;
  if (*(long *)(param_1 + 400) != 0) {
    uVar6 = (ulong)param_2 * -0x61c8864680b583eb >> ((ulong)*(byte *)(param_1 + 0x198) & 0x3f);
    if ((*(ulong *)(*(long *)(param_1 + 0x180) + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar6 & 0x3f) & 1) != 0) {
      do {
        if (*(uint *)(*(long *)(param_1 + 0x168) + uVar6 * 8) == param_2) {
          uVar6 = (ulong)*(ushort *)(*(long *)(param_1 + 0x168) + uVar6 * 8 + 4);
          goto LAB_004620fc;
        }
        uVar6 = uVar6 + 1 & *(long *)(param_1 + 0x188) - 1U;
      } while ((*(ulong *)(*(long *)(param_1 + 0x180) + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar6 & 0x3f) & 1) != 0);
    }
  }
  plVar9 = (long *)(param_1 + 0x78);
  uVar6 = *(long *)(param_1 + 0x80) - *plVar9;
  if ((uVar6 & 0x3fffe0000) == 0) {
    uVar6 = uVar6 >> 2;
    puVar5 = (undefined2 *)FUN_0046215c(param_1 + 0x168,&local_5c);
    puVar2 = *(uint **)(param_1 + 0x80);
    puVar3 = *(uint **)(param_1 + 0x88);
    *puVar5 = (short)uVar6;
    if (puVar2 < puVar3) {
      puVar11 = puVar2 + 1;
      *puVar2 = local_5c;
    }
    else {
      __src = (void *)*plVar9;
      lVar10 = (long)puVar2 - (long)__src >> 2;
      uVar1 = lVar10 + 1;
      if (uVar1 >> 0x3e != 0) {
        if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_00462158;
        FUN_00306218(plVar9);
LAB_00462144:
        if (*(long *)(lVar4 + 0x28) == local_58) {
          FUN_00266a44();
        }
        goto LAB_00462158;
      }
      uVar7 = (long)puVar3 - (long)__src;
      uVar8 = (long)uVar7 >> 1;
      if (uVar8 <= uVar1) {
        uVar8 = uVar1;
      }
      if (0x7ffffffffffffffb < uVar7) {
        uVar8 = 0x3fffffffffffffff;
      }
      if (uVar8 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (uVar8 >> 0x3e != 0) goto LAB_00462144;
        __dest = (void *)FUN_00860984(uVar8 << 2);
      }
      puVar3 = (uint *)((long)__dest + lVar10 * 4);
      puVar11 = puVar3 + 1;
      *puVar3 = local_5c;
      memcpy(__dest,__src,(long)puVar2 - (long)__src);
      *(void **)(param_1 + 0x78) = __dest;
      *(uint **)(param_1 + 0x80) = puVar11;
      *(void **)(param_1 + 0x88) = (void *)((long)__dest + uVar8 * 4);
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
    *(uint **)(param_1 + 0x80) = puVar11;
  }
  else {
    uVar6 = 0xffff;
  }
LAB_004620fc:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return uVar6 & 0xffffffff;
  }
LAB_00462158:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

