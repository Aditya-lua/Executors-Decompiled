// function: FUN_004d2894
// address: 0x4d2894
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d2894(long param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = (int)param_3;
  if (iVar2 < iVar4) {
    if (*(int *)(param_1 + 0xc) < iVar4) {
      pvVar3 = (void *)FUN_0049b3c4(-(param_3 >> 0x1f & 1) & 0xffffffe000000000 |
                                    (param_3 & 0xffffffff) << 5);
      if (*(void **)(param_1 + 0x10) != (void *)0x0) {
        memcpy(pvVar3,*(void **)(param_1 + 0x10),(long)*(int *)(param_1 + 8) << 5);
        FUN_0049b670(*(undefined8 *)(param_1 + 0x10));
      }
      *(void **)(param_1 + 0x10) = pvVar3;
      *(int *)(param_1 + 0xc) = iVar4;
    }
    *(int *)(param_1 + 8) = iVar4;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  *(int *)(param_1 + 4) = iVar4;
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  if (1 < iVar4) {
    uVar6 = 1;
    lVar7 = 0x38;
    do {
      while( true ) {
        lVar8 = *(long *)(param_1 + 0x10);
        puVar5 = (undefined8 *)(lVar8 + lVar7);
        piVar9 = (int *)(puVar5 + -3);
        if ((long)uVar6 < (long)iVar2) break;
        puVar5[-2] = 0;
        piVar9[0] = 0;
        piVar9[1] = 0;
        *puVar5 = 0;
        puVar5[-1] = 0;
joined_r0x004d2988:
        lVar7 = lVar7 + 0x20;
        uVar6 = uVar6 + 1;
        if ((param_3 & 0xffffffff) == uVar6) {
          return;
        }
      }
      if (*(int *)((long)puVar5 + -0x14) < 0) {
        pvVar3 = (void *)FUN_0049b3c4(0);
        lVar8 = lVar8 + lVar7;
        if (*(void **)(lVar8 + -0x10) != (void *)0x0) {
          memcpy(pvVar3,*(void **)(lVar8 + -0x10),(long)*piVar9 * 0x48);
          FUN_0049b670(*(undefined8 *)(lVar8 + -0x10));
        }
        *(void **)(lVar8 + -0x10) = pvVar3;
        lVar8 = *(long *)(param_1 + 0x10);
        *(undefined4 *)((long)puVar5 + -0x14) = 0;
        lVar1 = lVar8 + lVar7;
        *piVar9 = 0;
        iVar4 = *(int *)(lVar1 + -4);
      }
      else {
        lVar1 = lVar8 + lVar7;
        *piVar9 = 0;
        iVar4 = *(int *)(lVar1 + -4);
      }
      if (-1 < iVar4) {
        *(undefined4 *)(lVar1 + -8) = 0;
        goto joined_r0x004d2988;
      }
      pvVar3 = (void *)FUN_0049b3c4(0);
      if (*(void **)(lVar8 + lVar7) != (void *)0x0) {
        memcpy(pvVar3,*(void **)(lVar8 + lVar7),(long)*(int *)(lVar1 + -8) << 1);
        FUN_0049b670(*(undefined8 *)(lVar8 + lVar7));
      }
      *(void **)(lVar8 + lVar7) = pvVar3;
      *(undefined8 *)(lVar1 + -8) = 0;
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x20;
    } while ((param_3 & 0xffffffff) != uVar6);
  }
  return;
}

