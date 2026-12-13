// function: FUN_0047c264
// address: 0x47c264
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0047c264(undefined8 *param_1,undefined8 *param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  void *__dest;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong *puVar10;
  void *__src;
  long lVar11;
  ulong *puVar12;
  undefined8 *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar11 = param_1[0xf5] - param_1[0xf4];
  puVar8 = (undefined8 *)(lVar11 >> 3);
  puVar4 = param_1;
  local_60 = param_2;
  if (lVar11 != 0) {
    puVar4 = (undefined8 *)0x0;
    puVar2 = puVar8;
    if (puVar8 < (undefined8 *)0x2) {
      puVar2 = (undefined8 *)0x1;
    }
    do {
      if (*(undefined8 **)(param_1[0xf4] + (long)puVar4 * 8) == param_2) goto LAB_0047c478;
      puVar4 = (undefined8 *)((long)puVar4 + 1);
    } while (puVar2 != puVar4);
  }
  if (puVar8 < (undefined8 *)0xc8) {
    if (param_1[0x27] != 0) {
      uVar6 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ (ulong)param_2 >> 0x20) * -0x622015f714c7d297;
      uVar6 = ((ulong)param_2 >> 0x20 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
      uVar6 = (uVar6 ^ uVar6 >> 0x2f) * -0x6b622cb0470b6a63 >>
              ((ulong)*(byte *)(param_1 + 0x28) & 0x3f);
      if ((*(ulong *)(param_1[0x25] + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1) != 0
         ) {
        do {
          puVar10 = (ulong *)(param_1[0x22] + uVar6 * 0x28);
          if ((undefined8 *)*puVar10 == param_2) {
            if ((char)puVar10[4] != '\0') {
              pbVar5 = (byte *)FUN_00474058(param_1 + 0x14,&local_60);
              pbVar5[2] = 1;
              if (pbVar5[1] != 0) {
                *(undefined1 *)((long)param_1 + (ulong)*pbVar5 + 0x698) = 1;
              }
            }
            break;
          }
          uVar6 = uVar6 + 1 & param_1[0x26] - 1;
        } while ((*(ulong *)(param_1[0x25] + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) &
                 1) != 0);
      }
    }
    puVar10 = (ulong *)param_1[0xf5];
    if (puVar10 < (ulong *)param_1[0xf6]) {
      puVar12 = puVar10 + 1;
      *puVar10 = (ulong)local_60;
    }
    else {
      puVar4 = param_1 + 0xf4;
      __src = (void *)*puVar4;
      lVar11 = (long)puVar10 - (long)__src >> 3;
      uVar6 = lVar11 + 1;
      if (uVar6 >> 0x3d != 0) goto LAB_0047c4d0;
      uVar7 = (long)param_1[0xf6] - (long)__src;
      uVar9 = (long)uVar7 >> 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (0x7ffffffffffffff7 < uVar7) {
        uVar9 = 0x1fffffffffffffff;
      }
      if (uVar9 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (uVar9 >> 0x3d != 0) goto LAB_0047c4e4;
        __dest = (void *)FUN_00860984(uVar9 << 3);
      }
      puVar1 = (ulong *)((long)__dest + lVar11 * 8);
      puVar12 = puVar1 + 1;
      *puVar1 = (ulong)local_60;
      memcpy(__dest,__src,(long)puVar10 - (long)__src);
      param_1[0xf4] = __dest;
      param_1[0xf5] = puVar12;
      param_1[0xf6] = (void *)((long)__dest + uVar9 * 8);
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
    param_1[0xf5] = puVar12;
    puVar4 = (undefined8 *)(ulong)(((uint)((int)puVar12 - *(int *)(param_1 + 0xf4)) >> 3) - 1);
LAB_0047c478:
    if (*(long *)(lVar3 + 0x28) == local_58) {
      return;
    }
  }
  else {
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_0047c4f8;
    puVar4 = (undefined8 *)
             FUN_0046d2c8(param_2 + 1,
                          "Out of upvalue registers when trying to allocate %s: exceeded limit %d",
                          *param_2,200);
LAB_0047c4d0:
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_0047c4f8;
    puVar4 = (undefined8 *)FUN_0045c594();
LAB_0047c4e4:
    if (*(long *)(lVar3 + 0x28) == local_58) {
      puVar4 = (undefined8 *)FUN_00266a44();
    }
  }
LAB_0047c4f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar4);
}

