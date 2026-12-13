// function: FUN_006d5560
// address: 0x6d5560
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006d5560(undefined1 *param_1,long *param_2,undefined8 param_3)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined1 auStack_278 [232];
  undefined1 auStack_190 [232];
  undefined4 local_a8;
  int local_a4;
  undefined1 auStack_a0 [32];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar8 = *param_2;
  FUN_006b18b8(param_1,lVar8,*(undefined4 *)param_2[1],*(undefined4 *)param_2[2],param_3);
  if ((param_1[0x128] & 1) == 0) {
    if ((((ulong)*(uint *)param_2[1] <
          (ulong)(*(long *)(lVar8 + 0xb0) - *(long *)(lVar8 + 0xa8) >> 2)) &&
        (uVar2 = *(uint *)(*(long *)(lVar8 + 0xa8) + (ulong)*(uint *)param_2[1] * 4),
        uVar2 != 0xffffffff)) && (*(long *)(lVar8 + 0x90) != 0)) {
      puVar9 = (undefined4 *)(*(long *)(lVar8 + 0x90) + (ulong)uVar2 * 0x18);
      uVar6 = FUN_007e21dc(puVar9[2]);
      if (((((uVar6 & 1) != 0) && (iVar4 = FUN_005780d4(puVar9[3],*puVar9), (int)puVar9[1] < iVar4))
          && ((iVar4 <= *(int *)param_2[2] &&
              ((puVar7 = (uint *)FUN_005cb1d8(lVar8,iVar4), puVar7 != (uint *)0x0 &&
               (puVar7[2] == 0x18)))))) &&
         ((iVar5 = FUN_005780d4(puVar7[3],*puVar7), -1 < iVar5 &&
          (iVar5 = FUN_005780d4(puVar7[3],*puVar7), iVar5 <= *(int *)param_2[1])))) {
        puVar1 = *(uint **)(lVar8 + 0x98);
        for (puVar10 = *(uint **)(lVar8 + 0x90); puVar10 != puVar1; puVar10 = puVar10 + 6) {
          if (((((uint)puVar9[1] <= *puVar10) && (*puVar10 < *puVar7)) &&
              (uVar6 = FUN_007e21dc(puVar10[2]), (uVar6 & 1) != 0)) &&
             (iVar5 = FUN_005780d4(puVar10[3],*puVar10), iVar5 == iVar4)) goto LAB_006d5678;
        }
        FUN_006407ac(auStack_278,lVar8,puVar9,param_3,0);
                    /* try { // try from 006d571c to 006d572f has its CatchHandler @ 006d57a4 */
        FUN_0062ee40(auStack_190,lVar8,auStack_278);
        local_a8 = puVar9[1];
                    /* try { // try from 006d573c to 006d5747 has its CatchHandler @ 006d5794 */
        local_a4 = iVar4;
        FUN_00635a80(auStack_a0,param_3);
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        FUN_00526810(auStack_278);
                    /* try { // try from 006d575c to 006d5767 has its CatchHandler @ 006d5784 */
        FUN_006ba4ac(param_1,auStack_190);
        FUN_006ba5e8(auStack_190);
        if (*(long *)(lVar3 + 0x28) == local_68) {
          return;
        }
        goto LAB_006d5780;
      }
    }
LAB_006d5678:
    *param_1 = 0;
    param_1[0x128] = 0;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_006d5780:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

