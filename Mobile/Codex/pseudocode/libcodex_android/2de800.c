// function: FUN_002de800
// address: 0x2de800
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002de800(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  void *__src;
  ulong uVar9;
  size_t __n;
  undefined8 *puVar10;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar4 = (undefined8 *)FUN_0041217c(*param_2,param_3);
  local_70 = *puVar4;
  FUN_002e0698(param_1,&local_70,&local_70);
  FUN_0041393c(*param_2);
  iVar3 = FUN_00415b70(*param_2,param_3);
  do {
    if (iVar3 == 0) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return;
      }
LAB_002de9c4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    puVar6 = (undefined8 *)FUN_0041217c(*param_2,0xffffffff);
    puVar4 = (undefined8 *)param_4[1];
    if ((undefined8 *)param_4[2] <= puVar4) {
      __src = (void *)*param_4;
      __n = (long)puVar4 - (long)__src;
      uVar1 = ((long)__n >> 4) + 1;
      if (uVar1 >> 0x3c == 0) {
        uVar9 = (long)param_4[2] - (long)__src;
        uVar8 = (long)uVar9 >> 3;
        if (uVar8 <= uVar1) {
          uVar8 = uVar1;
        }
        if (0x7fffffffffffffef < uVar9) {
          uVar8 = 0xfffffffffffffff;
        }
        if (uVar8 >> 0x3c == 0) {
          lVar7 = FUN_00860984(uVar8 * 0x10);
          puVar4 = (undefined8 *)(lVar7 + __n);
          uVar5 = *puVar6;
          puVar4[1] = puVar6[1];
          *puVar4 = uVar5;
          puVar10 = puVar4 + 2;
          memcpy(puVar4 + ((long)__n >> 4) * -2,__src,__n);
          *param_4 = puVar4 + ((long)__n >> 4) * -2;
          param_4[1] = puVar10;
          param_4[2] = lVar7 + uVar8 * 0x10;
          if (__src != (void *)0x0) {
            free(__src);
          }
          goto LAB_002de894;
        }
      }
      else {
        if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_002de9c4;
        FUN_002e0b8c(param_4);
      }
      if (*(long *)(lVar2 + 0x28) == local_68) {
        FUN_00266a44();
      }
      goto LAB_002de9c4;
    }
    uVar5 = *puVar6;
    puVar10 = puVar4 + 2;
    puVar4[1] = puVar6[1];
    *puVar4 = uVar5;
LAB_002de894:
    uVar5 = *param_2;
    param_4[1] = puVar10;
    FUN_004127dc(uVar5,0xfffffffe);
    iVar3 = FUN_00415b70(*param_2,param_3);
  } while( true );
}

