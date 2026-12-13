// function: FUN_006c7914
// address: 0x6c7914
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_006c7914(undefined8 *param_1,undefined8 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 local_bc;
  uint *local_b8;
  undefined8 uStack_b0;
  uint *local_a8;
  uint **ppuStack_a0;
  long local_98;
  long *local_90;
  uint *local_88;
  uint *local_80;
  uint *local_78;
  uint local_70;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_70 = param_4;
  local_6c = param_3;
  local_88 = (uint *)FUN_00860984(4);
  local_80 = local_88 + 1;
  *local_88 = param_3;
                    /* try { // try from 006c7964 to 006c796f has its CatchHandler @ 006c7c0c */
  local_78 = local_80;
  FUN_005e3020(&local_98,param_1);
  if (local_88 != local_80) {
    do {
      local_80 = local_80 + -1;
      uVar2 = *local_80;
      if (uVar2 == local_70) goto LAB_006c79ac;
      if ((((local_70 < uVar2) || (uVar2 < local_6c)) ||
          ((ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2) <= (ulong)uVar2)) ||
         (uVar2 = *(uint *)(param_1[0x15] + (ulong)uVar2 * 4), uVar2 == 0xffffffff)) {
LAB_006c7b78:
        uVar10 = 0;
        if (local_90 == (long *)0x0) goto LAB_006c7ba8;
        goto LAB_006c7b80;
      }
                    /* try { // try from 006c7a04 to 006c7a1f has its CatchHandler @ 006c7c18 */
      uVar6 = FUN_0064df64(local_90,uVar2);
      if ((uVar6 & 1) == 0) goto LAB_006c79ac;
      uVar6 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
      if ((uVar6 & 1) == 0) goto LAB_006c7b78;
      puVar9 = (undefined4 *)(param_1[0x12] + (ulong)uVar2 * 0x18);
      iVar5 = puVar9[2];
      if (iVar5 != 0x16) {
        local_b8 = &local_70;
        uStack_b0 = param_2;
        local_a8 = &local_6c;
        ppuStack_a0 = &local_88;
        if (((iVar5 - 0x17U < 0x36) &&
            ((1L << ((ulong)(iVar5 - 0x17U) & 0x3f) & 0x20105000000003U) != 0)) ||
           ((iVar5 == 3 && (*(char *)((long)puVar9 + 0xf) != '\0')))) {
                    /* try { // try from 006c7a64 to 006c7b27 has its CatchHandler @ 006c7c14 */
          uVar4 = FUN_005780d4(puVar9[3],*puVar9);
          uVar6 = FUN_006e0950(&local_b8,uVar4);
          if ((uVar6 & 1) == 0) goto LAB_006c7b78;
        }
        else {
          uVar6 = FUN_007e21dc();
          if ((((uVar6 & 1) == 0) && (uVar6 = FUN_007e21fc(puVar9[2]), (uVar6 & 1) == 0)) &&
             (2 < puVar9[2] - 0x38)) {
            uVar2 = puVar9[2] - 0x3c;
            if ((0x20 < uVar2) || ((1L << ((ulong)uVar2 & 0x3f) & 0x12000e101U) == 0))
            goto LAB_006c7acc;
            iVar5 = FUN_005780d4(puVar9[3],*puVar9);
            if (((int)local_6c <= iVar5) &&
               (iVar5 = FUN_005780d4(puVar9[3],*puVar9), iVar5 <= (int)local_70)) {
                    /* try { // try from 006c7b3c to 006c7b4f has its CatchHandler @ 006c7c08 */
              local_bc = FUN_005780d4(puVar9[3],*puVar9);
              FUN_006a36f0(&local_88,&local_bc);
            }
            if (local_70 < (uint)puVar9[1]) goto LAB_006c79ac;
          }
          else {
            uVar4 = FUN_005780d4(puVar9[3],*puVar9);
            uVar6 = FUN_006e0950(&local_b8,uVar4);
            if ((uVar6 & 1) == 0) goto LAB_006c7b78;
LAB_006c7acc:
            if (local_70 < (uint)puVar9[1]) goto LAB_006c7b78;
          }
                    /* try { // try from 006c79a0 to 006c79ab has its CatchHandler @ 006c7c14 */
          FUN_0054e194(&local_88,puVar9 + 1);
        }
      }
LAB_006c79ac:
    } while (local_88 != local_80);
  }
  uVar10 = 1;
  if (local_90 != (long *)0x0) {
LAB_006c7b80:
    puVar8 = (uint *)local_90[3];
    puVar1 = (uint *)local_90[4];
    if (puVar8 != puVar1) {
      do {
        puVar7 = puVar8 + 1;
        *(undefined1 *)(*local_90 + (ulong)*puVar8) = 0;
        puVar8 = puVar7;
      } while (puVar7 != puVar1);
      puVar8 = (uint *)local_90[3];
    }
    local_90[4] = (long)puVar8;
  }
LAB_006c7ba8:
  if (local_98 != 0) {
    *(long *)(local_98 + 0x610) = *(long *)(local_98 + 0x610) + -1;
  }
  if (local_88 != (uint *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}

