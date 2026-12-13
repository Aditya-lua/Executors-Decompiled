// function: FUN_004d51ec
// address: 0x4d51ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x004d54a0) */

long FUN_004d51ec(float param_1,undefined4 param_2,long param_3,long param_4,undefined4 param_5)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  long lVar8;
  uint *puVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined4 local_d0;
  float local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  long local_98;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if ((DAT_008833b0 != 0) && ((*(byte *)(DAT_008833b0 + 0x28a5) & 1) != 0)) {
    FUN_0049b298((double)param_1,"[font] Created baked %.2fpx\n");
  }
  lVar13 = *(long *)(param_3 + 0x2b0);
  FUN_004dfe88(&local_d0);
                    /* try { // try from 004d5264 to 004d526f has its CatchHandler @ 004d554c */
  lVar13 = FUN_004d5574(lVar13 + 0xc0,&local_d0);
  if (local_98 != 0) {
                    /* try { // try from 004d527c to 004d527f has its CatchHandler @ 004d5548 */
    FUN_0049b670();
  }
  if (CONCAT44(uStack_a4,local_a8) != 0) {
                    /* try { // try from 004d5288 to 004d528b has its CatchHandler @ 004d5544 */
    FUN_0049b670();
  }
  if (CONCAT44(uStack_c4,uStack_c8) != 0) {
                    /* try { // try from 004d5294 to 004d5297 has its CatchHandler @ 004d5540 */
    FUN_0049b670();
  }
  *(float *)(lVar13 + 0x14) = param_1;
  *(undefined4 *)(lVar13 + 0x18) = param_2;
  *(undefined4 *)(lVar13 + 0x54) = param_5;
  *(long *)(lVar13 + 0x58) = param_4;
  *(undefined4 *)(lVar13 + 0x50) = *(undefined4 *)(*(long *)(param_3 + 0x2b0) + 0xa4);
  if (*(int *)(param_4 + 0x20) == 0) {
    *(undefined8 *)(lVar13 + 0x60) = 0;
  }
  else {
    plVar14 = *(long **)(param_4 + 0x28);
    lVar15 = (long)*(int *)(param_4 + 0x20) * 8;
    lVar10 = 0;
    lVar8 = 0;
    do {
      lVar12 = *(long *)(*(long *)((long)plVar14 + lVar10) + 0x88);
      if (lVar12 == 0) {
        lVar12 = *(long *)(param_3 + 0x2b8);
      }
      lVar10 = lVar10 + 8;
      lVar8 = *(long *)(lVar12 + 0x48) + lVar8;
    } while (lVar15 != lVar10);
    if (lVar8 == 0) {
      lVar10 = 0;
      *(undefined8 *)(lVar13 + 0x60) = 0;
    }
    else {
      lVar10 = FUN_0049b3c4();
      iVar3 = *(int *)(param_4 + 0x20);
      plVar14 = *(long **)(param_4 + 0x28);
      lVar15 = (long)iVar3 << 3;
      *(long *)(lVar13 + 0x60) = lVar10;
      if ((long)iVar3 == 0) goto LAB_004d5334;
    }
    do {
      lVar8 = *(long *)(*plVar14 + 0x88);
      if (lVar8 == 0) {
        lVar8 = *(long *)(param_3 + 0x2b8);
        pcVar11 = *(code **)(lVar8 + 0x30);
      }
      else {
        pcVar11 = *(code **)(lVar8 + 0x30);
      }
      if (pcVar11 != (code *)0x0) {
        (*pcVar11)(param_3,*plVar14,lVar13,lVar10);
      }
      lVar15 = lVar15 + -8;
      plVar14 = plVar14 + 1;
      lVar10 = lVar10 + *(long *)(lVar8 + 0x48);
    } while (lVar15 != 0);
  }
LAB_004d5334:
  if (*(uint *)(lVar13 + 0x20) < 0x21) {
LAB_004d5360:
    *(uint *)(lVar13 + 0x4c) = *(uint *)(lVar13 + 0x4c) | 0x8000000;
    puVar9 = (uint *)FUN_004e0358(lVar13,0x20,0);
    *(uint *)(lVar13 + 0x4c) = *(uint *)(lVar13 + 0x4c) & 0xf7ffffff;
joined_r0x004d538c:
    if (puVar9 == (uint *)0x0) {
      uVar1 = *(uint *)(lVar13 + 0x20);
      goto joined_r0x004d5434;
    }
    bVar5 = 1;
    bVar7 = 1;
    *puVar9 = *puVar9 & 0xfffffffd;
    if (9 < *(uint *)(lVar13 + 0x20)) goto LAB_004d5438;
LAB_004d5458:
    *(uint *)(lVar13 + 0x4c) = *(uint *)(lVar13 + 0x4c) | 0x8000000;
    lVar10 = FUN_004e0358(lVar13,9,0);
    *(uint *)(lVar13 + 0x4c) = *(uint *)(lVar13 + 0x4c) & 0xf7ffffff;
    bVar6 = (bool)(bVar7 ^ 1);
    if (lVar10 != 0) {
      bVar6 = true;
    }
    if (bVar6) goto LAB_004d54e8;
  }
  else {
    uVar2 = *(ushort *)(*(long *)(lVar13 + 0x28) + 0x40);
    if (uVar2 != 0xfffe) {
      if (uVar2 == 0xffff) goto LAB_004d5360;
      puVar9 = (uint *)(*(long *)(lVar13 + 0x38) + (ulong)uVar2 * 0x2c);
      goto joined_r0x004d538c;
    }
    puVar9 = (uint *)0x0;
    uVar1 = *(uint *)(lVar13 + 0x20);
joined_r0x004d5434:
    bVar5 = 0;
    bVar7 = 0;
    if (uVar1 < 10) goto LAB_004d5458;
LAB_004d5438:
    uVar2 = *(ushort *)(*(long *)(lVar13 + 0x28) + 0x12);
    if (uVar2 == 0xfffe) {
      if ((bool)(bVar5 ^ 1)) goto LAB_004d54e8;
    }
    else {
      bVar7 = bVar5;
      if (uVar2 == 0xffff) goto LAB_004d5458;
      bVar6 = (bool)(bVar5 ^ 1);
      if (*(long *)(lVar13 + 0x38) + (ulong)uVar2 * 0x2c != 0) {
        bVar6 = true;
      }
      if (bVar6) goto LAB_004d54e8;
    }
  }
  uStack_ac = 0;
  local_a8 = 0xffffffff;
  local_d0 = 0x240;
  uStack_b4 = 0;
  local_bc = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_c8 = 0;
  local_cc = (float)puVar9[1] * 4.0;
  FUN_004d4b8c(param_3,lVar13,0,&local_d0);
LAB_004d54e8:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar13;
}

