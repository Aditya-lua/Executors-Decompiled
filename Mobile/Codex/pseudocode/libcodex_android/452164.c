// function: FUN_00452164
// address: 0x452164
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00452164(long param_1,long param_2,long *param_3,long param_4,long param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  long lVar4;
  void *__dest;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *__src;
  undefined1 *puVar11;
  long lVar12;
  ulong local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  iVar6 = *(int *)(param_1 + 0x90);
  do {
    if (iVar6 == 0x106) {
LAB_00452484:
      uVar5 = FUN_00452514(param_1);
      goto LAB_004524a8;
    }
    if (iVar6 == 0x119) {
      FUN_0043e5e8(&local_90,param_1 + 0x70);
      if ((int)local_90 == 0x106) goto LAB_00452484;
      iVar6 = *(int *)(param_1 + 0x90);
    }
    if (iVar6 == 0x119) {
      FUN_0043e5e8(&local_90,param_1 + 0x70);
      if ((int)local_90 != 0x3a) goto LAB_0045237c;
      uVar7 = *(ulong *)(param_2 + 0x10);
      if ((ulong)param_3[2] < uVar7) {
        do {
          puVar10 = (undefined8 *)*param_3;
          puVar2 = (undefined1 *)puVar10[1];
          if (puVar2 < (undefined1 *)puVar10[2]) {
            *puVar2 = 0;
            puVar11 = puVar2 + 0x20;
            puVar2[0x18] = 0;
          }
          else {
            __src = (void *)*puVar10;
            lVar12 = (long)puVar2 - (long)__src >> 5;
            uVar7 = lVar12 + 1;
            if (uVar7 >> 0x3b != 0) {
              if (*(long *)(lVar4 + 0x28) == local_68) {
                FUN_0045de74(puVar10);
LAB_004524f8:
                if (*(long *)(lVar4 + 0x28) == local_68) {
                  FUN_00266a44();
                }
              }
              goto LAB_00452510;
            }
            uVar8 = (long)puVar10[2] - (long)__src;
            uVar9 = (long)uVar8 >> 4;
            if (uVar9 <= uVar7) {
              uVar9 = uVar7;
            }
            if (0x7fffffffffffffdf < uVar8) {
              uVar9 = 0x7ffffffffffffff;
            }
            if (uVar9 == 0) {
              __dest = (void *)0x0;
            }
            else {
              if (uVar9 >> 0x3b != 0) goto LAB_004524f8;
              __dest = (void *)FUN_00860984(uVar9 << 5);
            }
            puVar1 = (undefined1 *)((long)__dest + lVar12 * 0x20);
            *puVar1 = 0;
            puVar11 = puVar1 + 0x20;
            puVar1[0x18] = 0;
            memcpy(__dest,__src,(long)puVar2 - (long)__src);
            *puVar10 = __dest;
            puVar10[1] = puVar11;
            puVar10[2] = (void *)((long)__dest + uVar9 * 0x20);
            if (__src != (void *)0x0) {
              free(__src);
            }
          }
          puVar10[1] = puVar11;
          lVar12 = param_3[2];
          param_3[2] = lVar12 + 1U;
          uVar7 = *(ulong *)(param_2 + 0x10);
        } while (lVar12 + 1U < uVar7);
        if (param_5 != 0) goto LAB_00452234;
LAB_004523c4:
        uStack_80 = *(undefined8 *)(param_1 + 0x9c);
        uStack_88 = *(undefined8 *)(param_1 + 0x94);
        local_90 = *(ulong *)(param_1 + 0xa8);
        local_78 = 1;
        FUN_00450f70(param_3,&local_90);
        FUN_00443ca4(param_1);
        iVar6 = *(int *)(param_1 + 0x90);
      }
      else {
        if (param_5 == 0) goto LAB_004523c4;
LAB_00452234:
        if (*(ulong *)(param_5 + 0x10) < uVar7) {
          do {
            local_90 = 0xffffffffffffffff;
            FUN_0044e5f0(param_5,&local_90);
          } while (*(ulong *)(param_5 + 0x10) < *(ulong *)(param_2 + 0x10));
        }
        uStack_80 = *(undefined8 *)(param_1 + 0x9c);
        uStack_88 = *(undefined8 *)(param_1 + 0x94);
        local_90 = *(ulong *)(param_1 + 0xa8);
        local_78 = 1;
        FUN_00450f70(param_3,&local_90);
        FUN_00443ca4(param_1);
        if (param_5 != 0) {
          FUN_0044e5f0(param_5,param_1 + 0x94);
        }
        iVar6 = *(int *)(param_1 + 0x90);
      }
      if (iVar6 == 0x3a) {
        FUN_00443ca4();
      }
      else {
        FUN_0045b1a8(param_1,0x3a,0);
      }
    }
    else {
LAB_0045237c:
      if (param_3[2] != 0) {
        local_90 = local_90 & 0xffffffffffffff00;
        local_78 = 0;
        FUN_00450f70(param_3,&local_90);
        if (param_5 != 0) {
          local_90 = 0xffffffffffffffff;
          FUN_0044e5f0(param_5,&local_90);
        }
      }
    }
    uStack_88 = *(undefined8 *)(param_1 + 0x9c);
    local_90 = *(ulong *)(param_1 + 0x94);
    uVar5 = 0;
    uVar3 = *(undefined4 *)(param_1 + 0x124);
    if ((*(int *)(param_1 + 0x90) != 0x26) && (*(int *)(param_1 + 0x90) != 0x7c)) {
      uVar5 = FUN_00455e8c(param_1,0,0);
      *(undefined4 *)(param_1 + 0x124) = uVar3;
    }
    local_90 = FUN_004533f8(param_1,uVar5,&local_90);
    *(undefined4 *)(param_1 + 0x124) = uVar3;
    FUN_00451078(param_2,&local_90);
    if (*(int *)(param_1 + 0x90) != 0x2c) goto LAB_004524a4;
    if (param_4 != 0) {
      FUN_0044e5f0(param_4,param_1 + 0x94);
    }
    FUN_00443ca4(param_1);
    iVar6 = *(int *)(param_1 + 0x90);
  } while (iVar6 != 0x29);
  FUN_0044c204(param_1,param_1 + 0x94,"Expected type after \',\' but got \')\' instead");
LAB_004524a4:
  uVar5 = 0;
LAB_004524a8:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar5;
  }
LAB_00452510:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

