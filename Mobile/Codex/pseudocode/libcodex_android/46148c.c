// function: FUN_0046148c
// address: 0x46148c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0046148c(long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  void *__dest;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  void *__src;
  long lVar8;
  undefined8 *puVar9;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_68 = param_2;
  uStack_60 = param_3;
  if ((*(ulong *)(param_1 + 0x248) < (ulong)(*(long *)(param_1 + 0x240) * 3) >> 2) ||
     (lVar3 = FUN_004688f4(param_1 + 0x220,&local_68), lVar3 != 0)) {
    lVar3 = FUN_004687a0(param_1 + 0x220,&local_68);
    iVar4 = *(int *)(lVar3 + 0x10);
  }
  else {
    FUN_00468a2c(param_1 + 0x220);
    lVar3 = FUN_004687a0(param_1 + 0x220,&local_68);
    iVar4 = *(int *)(lVar3 + 0x10);
  }
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0x248);
    *(int *)(lVar3 + 0x10) = iVar4;
    if ((*(byte *)(param_1 + 0x2c0) & 1) != 0) {
      puVar7 = *(undefined8 **)(param_1 + 0x260);
      if (puVar7 < *(undefined8 **)(param_1 + 0x268)) {
        puVar9 = puVar7 + 2;
        puVar7[1] = uStack_60;
        *puVar7 = local_68;
      }
      else {
        __src = *(void **)(param_1 + 600);
        lVar8 = (long)puVar7 - (long)__src >> 4;
        uVar1 = lVar8 + 1;
        if (uVar1 >> 0x3c != 0) {
          if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_0046164c;
          FUN_004666e4((undefined8 *)(param_1 + 600));
LAB_00461638:
          if (*(long *)(lVar2 + 0x28) == local_58) {
            FUN_00266a44();
          }
          goto LAB_0046164c;
        }
        uVar5 = (long)*(undefined8 **)(param_1 + 0x268) - (long)__src;
        uVar6 = (long)uVar5 >> 3;
        if (uVar6 <= uVar1) {
          uVar6 = uVar1;
        }
        if (0x7fffffffffffffef < uVar5) {
          uVar6 = 0xfffffffffffffff;
        }
        if (uVar6 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (uVar6 >> 0x3c != 0) goto LAB_00461638;
          __dest = (void *)FUN_00860984(uVar6 << 4);
        }
        puVar9 = (undefined8 *)((long)__dest + lVar8 * 0x10);
        puVar9[1] = uStack_60;
        *puVar9 = local_68;
        puVar9 = puVar9 + 2;
        memcpy(__dest,__src,(long)puVar7 - (long)__src);
        *(void **)(param_1 + 600) = __dest;
        *(undefined8 **)(param_1 + 0x260) = puVar9;
        *(void **)(param_1 + 0x268) = (void *)((long)__dest + uVar6 * 0x10);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      iVar4 = *(int *)(lVar3 + 0x10);
      *(undefined8 **)(param_1 + 0x260) = puVar9;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return iVar4;
  }
LAB_0046164c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

