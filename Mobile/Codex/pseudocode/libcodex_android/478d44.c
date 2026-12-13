// function: FUN_00478d44
// address: 0x478d44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00478d44(undefined8 *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  long unaff_x23;
  ulong uVar11;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *puStack_a0;
  int local_98;
  byte local_94;
  undefined8 *local_68;
  undefined4 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_60 = *(undefined4 *)((long)param_1 + 0x64c);
                    /* try { // try from 00478d84 to 00478d8f has its CatchHandler @ 00479140 */
  local_68 = param_1;
  FUN_00488ba8(&local_98,param_1,*(undefined8 *)(param_2 + 0x28),&local_68);
  if (local_98 == 0) {
    uVar10 = (uint)local_94;
    uVar3 = *(uint *)(param_2 + 0x20);
    if (uVar3 < 7) goto LAB_00478dc8;
LAB_00478e64:
    if (uVar3 == 7) {
      uVar4 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 00478e6c to 00478e73 has its CatchHandler @ 00479134 */
      local_b0 = (undefined8 *)FUN_00860984(8);
      local_a8 = local_b0 + 1;
      *local_b0 = uVar4;
      puStack_a0 = local_a8;
                    /* try { // try from 00478e80 to 00478e87 has its CatchHandler @ 00479130 */
      FUN_004821e8(&local_b0);
      iVar7 = *(int *)((long)param_1 + 0x64c);
      uVar3 = (int)((ulong)((long)local_a8 - (long)local_b0) >> 3) + 1 + iVar7;
      if (0xff < uVar3) goto LAB_0047910c;
      *(uint *)((long)param_1 + 0x64c) = uVar3;
      uVar4 = *(undefined8 *)(param_2 + 0x28);
      uVar1 = *(uint *)(param_1 + 0xca);
      if (*(uint *)(param_1 + 0xca) <= uVar3) {
        uVar1 = uVar3;
      }
      *(uint *)(param_1 + 0xca) = uVar1;
                    /* try { // try from 00478ec0 to 00478ed3 has its CatchHandler @ 00479138 */
      FUN_00481348(param_1,&local_98,iVar7,0,uVar4);
      if (local_a8 == local_b0) {
        uVar8 = 0;
      }
      else {
        uVar5 = *(undefined4 *)((long)param_1 + 0x64c);
        uVar11 = 0;
        do {
          uVar3 = iVar7 + 1 + (int)uVar11;
          uVar4 = local_b0[uVar11];
          *(uint *)((long)param_1 + 0x64c) = (uVar3 & 0xff) + 1;
                    /* try { // try from 00478f00 to 00478f0b has its CatchHandler @ 00479178 */
          FUN_0047b688(param_1,uVar4,uVar3,1);
          uVar11 = uVar11 + 1;
          *(undefined4 *)((long)param_1 + 0x64c) = uVar5;
          uVar8 = (long)local_a8 - (long)local_b0 >> 3;
        } while (uVar11 < uVar8);
      }
                    /* try { // try from 00479040 to 00479053 has its CatchHandler @ 00479138 */
      FUN_004624a4(*param_1,0x31,uVar10,iVar7,(int)uVar8 + iVar7);
      if (local_b0 != (undefined8 *)0x0) {
        local_a8 = local_b0;
        free(local_b0);
      }
    }
  }
  else {
    uVar10 = *(uint *)((long)param_1 + 0x64c);
    uVar3 = uVar10 + 1;
    if (0xff < uVar3) {
      if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00479174;
      FUN_0046d2c8(param_2 + 0xc,
                   "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff
                  );
LAB_004790e4:
      if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00479174;
                    /* try { // try from 004790f4 to 0047910b has its CatchHandler @ 00479148 */
      FUN_0046d2c8(unaff_x23 + 0xc,
                   "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff
                  );
LAB_0047910c:
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0047911c to 0047912f has its CatchHandler @ 00479138 */
        uVar4 = FUN_0046d2c8(param_2 + 0xc,
                             "Out of registers when trying to allocate %d registers: exceeded limit %d"
                            );
                    /* catch() { ... } // from try @ 00478e80 with catch @ 00479130 */
                    /* catch() { ... } // from try @ 00478ec0 with catch @ 00479138
                       catch() { ... } // from try @ 00479040 with catch @ 00479138
                       catch() { ... } // from try @ 0047911c with catch @ 00479138 */
        if (local_b0 != (undefined8 *)0x0) {
          local_a8 = local_b0;
          free(local_b0);
        }
        *(undefined4 *)((long)local_68 + 0x64c) = local_60;
        if (*(long *)(lVar2 + 0x28) == local_58) {
          FUN_0085cbfc(uVar4);
        }
      }
      goto LAB_00479174;
    }
    *(uint *)((long)param_1 + 0x64c) = uVar3;
    uVar1 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar3) {
      uVar1 = uVar3;
    }
    *(uint *)(param_1 + 0xca) = uVar1;
    uVar3 = *(uint *)(param_2 + 0x20);
    if (6 < uVar3) goto LAB_00478e64;
LAB_00478dc8:
    if (local_98 != 0) {
                    /* try { // try from 00478dd0 to 00478de3 has its CatchHandler @ 0047914c */
      FUN_00481348(param_1,&local_98,uVar10,0,*(undefined8 *)(param_2 + 0x28));
    }
                    /* try { // try from 00478de8 to 00478def has its CatchHandler @ 00479144 */
    uVar3 = FUN_00482018(param_1,*(undefined8 *)(param_2 + 0x30));
    if (uVar3 < 0x100) {
      if (*(uint *)(param_2 + 0x20) < 7) {
        uVar5 = *(undefined4 *)(&DAT_00171784 + (ulong)*(uint *)(param_2 + 0x20) * 4);
      }
      else {
        uVar5 = 0;
      }
                    /* try { // try from 00478f30 to 00478f3b has its CatchHandler @ 00479144 */
      FUN_004624a4(*param_1,uVar5,uVar10,uVar10);
      goto LAB_00479064;
    }
    unaff_x23 = *(long *)(param_2 + 0x30);
                    /* try { // try from 00478e20 to 00478e2b has its CatchHandler @ 00479148 */
    uVar3 = FUN_0047c4fc(param_1,unaff_x23);
    if ((int)uVar3 < 0) {
      iVar7 = *(int *)((long)param_1 + 0x64c);
      uVar3 = iVar7 + 1;
      if (0xff < uVar3) goto LAB_004790e4;
      *(uint *)((long)param_1 + 0x64c) = uVar3;
      uVar1 = *(uint *)(param_1 + 0xca);
      if (*(uint *)(param_1 + 0xca) <= uVar3) {
        uVar1 = uVar3;
      }
      *(uint *)(param_1 + 0xca) = uVar1;
                    /* try { // try from 00478f64 to 00479033 has its CatchHandler @ 00479148 */
      uVar3 = FUN_0047fdcc(param_1,unaff_x23,iVar7,0xff);
      uVar1 = *(uint *)(param_2 + 0x20);
      uVar4 = *param_1;
      if (uVar1 < 7) goto LAB_00478e44;
LAB_00478f88:
      uVar5 = 0;
    }
    else {
      uVar1 = *(uint *)(param_2 + 0x20);
      uVar4 = *param_1;
      if (6 < uVar1) goto LAB_00478f88;
LAB_00478e44:
      uVar5 = *(undefined4 *)(&DAT_001717a0 + (ulong)uVar1 * 4);
    }
    FUN_004624a4(uVar4,uVar5,uVar10,uVar10,uVar3);
    if (local_98 != 0) {
      FUN_004801bc(param_1,*(undefined8 *)(param_2 + 0x28),uVar10 & 0xff,2,1);
    }
    lVar6 = *(long *)(param_2 + 0x30);
    iVar7 = *(int *)(lVar6 + 8);
    if ((lVar6 == 0) || (iVar7 != DAT_00880d58)) {
      lVar9 = lVar6;
      do {
        if ((iVar7 != DAT_00880d08) && (iVar7 != DAT_00880df8)) {
          FUN_004801bc(param_1,lVar6,uVar3 & 0xff,2,1);
          break;
        }
        lVar9 = *(long *)(lVar9 + 0x20);
        iVar7 = *(int *)(lVar9 + 8);
      } while ((lVar9 == 0) || (iVar7 != DAT_00880d58));
    }
  }
LAB_00479064:
  if (local_98 != 0) {
                    /* try { // try from 00479070 to 004790e3 has its CatchHandler @ 0047914c */
    FUN_00481348(param_1,&local_98,uVar10,1,*(undefined8 *)(param_2 + 0x28));
  }
  *(undefined4 *)((long)local_68 + 0x64c) = local_60;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00479174:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

