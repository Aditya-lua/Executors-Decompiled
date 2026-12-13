// function: FUN_0058a87c
// address: 0x58a87c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058a87c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  char *__s;
  void *__src;
  ulong uVar7;
  size_t __n;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  
  if (((param_2 != (undefined8 *)0x0) && (__s = (char *)*param_2, __s != (char *)0x0)) &&
     (sVar2 = strlen(__s), sVar2 != 0)) {
    puVar8 = *(undefined8 **)(param_1 + 0x20);
    if (puVar8 < *(undefined8 **)(param_1 + 0x28)) {
      *puVar8 = __s;
      puVar8[1] = sVar2;
      puVar8 = puVar8 + 2;
    }
    else {
      __src = *(void **)(param_1 + 0x18);
      __n = (long)puVar8 - (long)__src;
      uVar5 = ((long)__n >> 4) + 1;
      if (uVar5 >> 0x3c != 0) {
        FUN_004680bc(param_1 + 0x18);
LAB_0058a978:
        auVar9 = FUN_00266a44();
        uVar5 = auVar9._8_8_;
        plVar4 = auVar9._0_8_;
        uVar6 = plVar4[1] - *plVar4 >> 4;
        if (uVar5 >= uVar6 && uVar5 - uVar6 != 0) {
          FUN_00467f90(plVar4,uVar5 - uVar6);
          return;
        }
        if (uVar5 < uVar6) {
          plVar4[1] = *plVar4 + uVar5 * 0x10;
        }
        return;
      }
      uVar7 = (long)*(undefined8 **)(param_1 + 0x28) - (long)__src;
      uVar6 = (long)uVar7 >> 3;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      if (0x7fffffffffffffef < uVar7) {
        uVar6 = 0xfffffffffffffff;
      }
      if (uVar6 >> 0x3c != 0) goto LAB_0058a978;
      lVar3 = FUN_00860984(uVar6 * 0x10);
      puVar1 = (undefined8 *)(lVar3 + __n);
      *puVar1 = __s;
      puVar1[1] = sVar2;
      puVar8 = puVar1 + 2;
      memcpy(puVar1 + ((long)__n >> 4) * -2,__src,__n);
      *(undefined8 **)(param_1 + 0x18) = puVar1 + ((long)__n >> 4) * -2;
      *(undefined8 **)(param_1 + 0x20) = puVar8;
      *(ulong *)(param_1 + 0x28) = lVar3 + uVar6 * 0x10;
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
    *(undefined8 **)(param_1 + 0x20) = puVar8;
  }
  return;
}

