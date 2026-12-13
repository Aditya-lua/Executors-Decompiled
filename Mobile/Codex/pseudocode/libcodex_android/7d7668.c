// function: FUN_007d7668
// address: 0x7d7668
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007d7668(byte *param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  uVar10 = param_3 >> 0x1e & 3;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar9 = (int)uVar10;
  if (iVar9 == 0) {
    *param_1 = 6;
    param_1[1] = 0x6e;
    param_1[2] = 0x69;
    param_1[3] = 0x6c;
    param_1[4] = 0;
    goto LAB_007d77b4;
  }
  uVar4 = (uint)param_3;
  lVar11 = *(long *)(*(long *)(param_2 + 0x10) + 0x80);
  local_70 = NEON_ushl(CONCAT44(uVar4,uVar4),0xfffffff6,4);
  local_70 = local_70 & 0x3ff000003ff;
  uVar8 = (ulong)(uVar4 >> 0x14 & 0x3ff);
  if ((uVar8 < (ulong)((*(long *)(*(long *)(param_2 + 0x10) + 0x88) - lVar11 >> 4) *
                      -0x71c71c71c71c71c7)) &&
     (piVar5 = (int *)(lVar11 + uVar8 * 0x90), *piVar5 == 3)) {
    uVar8 = (ulong)(uint)piVar5[0xe];
    lVar11 = *(long *)(*(long *)(param_2 + 8) + 8);
    if ((ulong)((*(long *)(*(long *)(param_2 + 8) + 0x10) - lVar11 >> 3) * -0x5555555555555555) <=
        uVar8) goto LAB_007d7750;
    puVar6 = (ulong *)(lVar11 + uVar8 * 0x18);
    if ((*puVar6 & 1) == 0) {
      local_80 = (void *)puVar6[2];
      uStack_88 = puVar6[1];
      local_90 = *puVar6;
    }
    else {
      FUN_0024a7cc(&local_90,puVar6[2],puVar6[1]);
    }
  }
  else {
LAB_007d7750:
    local_90 = 0;
    uStack_88 = 0;
    local_80 = (void *)0x0;
  }
  if ((local_90 & 1) == 0) {
    uVar8 = local_90 >> 1 & 0x7f;
    pvVar3 = (void *)((long)&local_90 + 1);
  }
  else {
    uVar8 = uStack_88;
    pvVar3 = local_80;
  }
                    /* try { // try from 007d7774 to 007d777b has its CatchHandler @ 007d7940 */
  FUN_007d7448(param_1,pvVar3,uVar8);
  if (iVar9 != 1) {
    lVar11 = uVar10 - 1;
    puVar6 = &local_70;
    do {
      lVar1 = *(long *)(*(long *)(param_2 + 0x10) + 0x80);
      if (((ulong)(uint)*puVar6 <
           (ulong)((*(long *)(*(long *)(param_2 + 0x10) + 0x88) - lVar1 >> 4) * -0x71c71c71c71c71c7)
          ) && (piVar5 = (int *)(lVar1 + (ulong)(uint)*puVar6 * 0x90), *piVar5 == 3)) {
        uVar10 = (ulong)(uint)piVar5[0xe];
        lVar1 = *(long *)(*(long *)(param_2 + 8) + 8);
        if ((ulong)((*(long *)(*(long *)(param_2 + 8) + 0x10) - lVar1 >> 3) * -0x5555555555555555)
            <= uVar10) goto LAB_007d7884;
        puVar7 = (ulong *)(lVar1 + uVar10 * 0x18);
        if ((*puVar7 & 1) == 0) {
          local_b0 = (void *)puVar7[2];
          uStack_b8 = puVar7[1];
          local_c0 = *puVar7;
        }
        else {
                    /* try { // try from 007d7914 to 007d791b has its CatchHandler @ 007d7930 */
          FUN_0024a7cc(&local_c0,puVar7[2],puVar7[1]);
        }
      }
      else {
LAB_007d7884:
        local_c0 = 0;
        uStack_b8 = 0;
        local_b0 = (void *)0x0;
      }
      uVar10 = local_c0 >> 1 & 0x7f;
      pvVar3 = (void *)((ulong)&local_c0 | 1);
      if ((local_c0 & 1) != 0) {
        uVar10 = uStack_b8;
        pvVar3 = local_b0;
      }
                    /* try { // try from 007d78a4 to 007d78af has its CatchHandler @ 007d7950 */
      FUN_007bd1dc(&local_a8,param_1,pvVar3,uVar10);
      if ((*param_1 & 1) == 0) {
        *(undefined8 *)(param_1 + 8) = uStack_a0;
        *(undefined8 *)param_1 = local_a8;
        *(undefined8 *)(param_1 + 0x10) = local_98;
      }
      else {
        free(*(void **)(param_1 + 0x10));
        *(undefined8 *)(param_1 + 8) = uStack_a0;
        *(undefined8 *)param_1 = local_a8;
        *(undefined8 *)(param_1 + 0x10) = local_98;
      }
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      lVar11 = lVar11 + -1;
      puVar6 = (ulong *)((long)puVar6 + 4);
    } while (lVar11 != 0);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
LAB_007d77b4:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

