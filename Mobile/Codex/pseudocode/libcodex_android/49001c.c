// function: FUN_0049001c
// address: 0x49001c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049001c(long param_1,long *param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  void *__src;
  size_t __n;
  undefined1 uVar10;
  ulong uVar11;
  undefined4 uVar12;
  undefined4 uStack_88;
  undefined3 uStack_84;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  puVar9 = *(undefined8 **)(param_1 + 0xc0);
  if (puVar9 != (undefined8 *)0x0) {
    if (param_4 == (ulong *)0x0) {
      if (param_2[5] != 0) {
        uVar11 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ param_3 >> 0x20) * -0x622015f714c7d297;
        uVar11 = (param_3 >> 0x20 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
        uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_2 + 6) & 0x3f);
        if ((*(ulong *)(param_2[3] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) !=
            0) {
          do {
            param_4 = (ulong *)(*param_2 + uVar11 * 0x30);
            if (*param_4 == param_3) {
              param_4 = param_4 + 1;
              goto LAB_00490054;
            }
            uVar11 = uVar11 + 1 & param_2[4] - 1U;
          } while ((*(ulong *)(param_2[3] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) &
                   1) != 0);
        }
      }
      uVar8 = 0;
      uVar12 = 0;
      uVar11 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uVar10 = 1;
      local_80 = 0;
      puVar6 = (ulong *)puVar9[1];
      puVar4 = (ulong *)puVar9[2];
      if (puVar4 <= puVar6) goto LAB_00490184;
LAB_0049007c:
      *puVar6 = param_3;
      puVar6[5] = local_70;
      *(undefined4 *)(puVar6 + 1) = uVar12;
      *(undefined4 *)((long)puVar6 + 0xc) = uVar8;
      puVar6[2] = uVar11;
      puVar6[4] = uStack_78;
      puVar6[3] = local_80;
      *(undefined1 *)(puVar6 + 6) = uVar10;
      puVar4 = puVar6 + 7;
      *(undefined4 *)((long)puVar6 + 0x31) = uStack_88;
      *(uint *)((long)puVar6 + 0x34) = CONCAT31(uStack_84,uStack_88._3_1_);
    }
    else {
LAB_00490054:
      uVar12 = (undefined4)*param_4;
      uVar8 = *(undefined4 *)((long)param_4 + 4);
      uStack_78 = param_4[3];
      local_80 = param_4[2];
      local_70 = param_4[4];
      uVar10 = 0;
      uVar11 = param_4[1];
      puVar6 = (ulong *)puVar9[1];
      puVar4 = (ulong *)puVar9[2];
      if (puVar6 < puVar4) goto LAB_0049007c;
LAB_00490184:
      __src = (void *)*puVar9;
      __n = (long)puVar6 - (long)__src;
      uVar1 = ((long)__n >> 3) * 0x6db6db6db6db6db7 + 1;
      if (0x492492492492492 < uVar1) {
        if (*(long *)(lVar2 + 0x28) != lVar3) goto LAB_004902f8;
        FUN_0048c5c0(puVar9);
LAB_004902e4:
        if (*(long *)(lVar2 + 0x28) == lVar3) {
          FUN_00266a44();
        }
        goto LAB_004902f8;
      }
      lVar5 = (long)puVar4 - (long)__src >> 3;
      uVar7 = lVar5 * -0x2492492492492492;
      if (uVar7 <= uVar1) {
        uVar7 = uVar1;
      }
      if (0x249249249249248 < (ulong)(lVar5 * 0x6db6db6db6db6db7)) {
        uVar7 = 0x492492492492492;
      }
      if (uVar7 == 0) {
        lVar5 = 0;
      }
      else {
        if (0x492492492492492 < uVar7) goto LAB_004902e4;
        lVar5 = FUN_00860984(uVar7 * 0x38);
      }
      puVar6 = (ulong *)(lVar5 + ((long)__n >> 3) * 8);
      puVar6[2] = uVar11;
      puVar6[5] = local_70;
      *puVar6 = param_3;
      *(undefined4 *)(puVar6 + 1) = uVar12;
      *(undefined4 *)((long)puVar6 + 0xc) = uVar8;
      puVar6[4] = uStack_78;
      puVar6[3] = local_80;
      *(undefined1 *)(puVar6 + 6) = uVar10;
      puVar4 = puVar6 + 7;
      *(undefined4 *)((long)puVar6 + 0x31) = uStack_88;
      *(uint *)((long)puVar6 + 0x34) = CONCAT31(uStack_84,uStack_88._3_1_);
      memcpy((void *)((long)puVar6 - __n),__src,__n);
      *puVar9 = (void *)((long)puVar6 - __n);
      puVar9[1] = puVar4;
      puVar9[2] = lVar5 + uVar7 * 0x38;
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
    puVar9[1] = puVar4;
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
LAB_004902f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

