// function: FUN_00583104
// address: 0x583104
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00583104(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  long *plVar9;
  ulong uVar10;
  undefined1 auStack_1b8 [8];
  undefined8 *local_1b0;
  undefined1 **local_1a8;
  undefined1 *puStack_1a0;
  undefined1 *local_198;
  undefined1 *local_190;
  undefined8 *puStack_188;
  void **local_180;
  undefined8 *puStack_178;
  undefined8 *local_170;
  undefined1 *puStack_168;
  undefined1 *local_160;
  long *plStack_158;
  undefined1 local_150 [4];
  undefined1 local_14c [4];
  undefined8 local_148;
  undefined1 local_13c [4];
  undefined8 local_138;
  long local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  ulong uStack_d8;
  undefined8 *local_d0;
  ulong local_c8;
  float local_c0;
  long alStack_b0 [4];
  long *local_90;
  undefined5 local_78;
  undefined3 uStack_73;
  undefined5 uStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_13c[0] = 0;
  uStack_d8 = 0;
  local_e0 = (void *)0x0;
  local_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  local_78 = 0x403020100;
  uVar10 = (ulong)(float)*(ulong *)(param_5 + 0x18);
  uStack_73 = 0x70605;
  uStack_70 = 0xc0b0a0908;
  local_c0 = 1.0;
  local_138 = param_6;
  local_130 = param_5;
  uStack_128 = param_1;
  if (uVar10 - 1 == 0) {
    uVar10 = 2;
LAB_00583224:
    FUN_00590830(&local_e0,uVar10);
  }
  else {
    if ((uVar10 & uVar10 - 1) == 0) {
      bVar4 = true;
      if (uVar10 == 0) goto LAB_005831c4;
      goto LAB_00583224;
    }
                    /* try { // try from 0058319c to 0058322f has its CatchHandler @ 00583468 */
    uVar10 = FUN_00819c08(uVar10);
    bVar4 = uStack_d8 <= uVar10;
    if (uStack_d8 < uVar10) goto LAB_00583224;
LAB_005831c4:
    uVar3 = uStack_d8;
    if (!bVar4) {
      uVar5 = (ulong)((float)local_c8 / local_c0);
      if ((uStack_d8 < 3) || ((uStack_d8 & uStack_d8 - 1) != 0)) {
        uVar5 = FUN_00819c08();
      }
      else if (1 < uVar5) {
        uVar5 = 1L << (-LZCOUNT(uVar5 - 1) & 0x3fU);
      }
      if (uVar10 <= uVar5) {
        uVar10 = uVar5;
      }
      if (uVar10 < uVar3) goto LAB_00583224;
    }
  }
  for (plVar9 = *(long **)(param_5 + 0x10); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
    if (*(char *)(plVar9 + 5) == '\x01') {
                    /* try { // try from 00583364 to 00583373 has its CatchHandler @ 0058346c */
      FUN_005909d8(&local_e0,plVar9 + 2,plVar9 + 2);
    }
  }
  puStack_188 = &local_138;
  local_f0 = 0x3f800000;
  local_198 = local_14c;
  puStack_178 = &uStack_128;
  local_180 = &local_110;
  local_160 = local_13c;
  plStack_158 = &local_130;
  local_1b0 = &local_148;
  puStack_1a0 = local_150;
  local_1a8 = &local_190;
  local_148 = 0;
  local_14c[0] = 0;
  uStack_108 = 0;
  local_110 = (void *)0x0;
  uStack_f8 = 0;
  local_100 = (undefined8 *)0x0;
  local_150[0] = 0;
                    /* try { // try from 00583294 to 0058329f has its CatchHandler @ 00583458 */
  local_190 = local_198;
  local_170 = local_1b0;
  puStack_168 = puStack_1a0;
  FUN_00806208(auStack_1b8,param_3 + 0x20);
  local_118 = 0x100;
  local_120 = local_138;
                    /* try { // try from 005832b0 to 005832b7 has its CatchHandler @ 00583454 */
  local_90 = (long *)FUN_00860984(0x88);
  *local_90 = (long)&DAT_0086f550;
  local_90[1] = (long)&local_138;
  local_90[2] = (long)&local_1a8;
  local_90[3] = (long)&uStack_128;
  local_90[4] = (long)&local_110;
  local_90[5] = param_2;
  local_90[6] = param_3;
  local_90[7] = (long)local_13c;
  local_90[8] = (long)&local_190;
  local_90[9] = (long)local_150;
  local_90[10] = (long)&local_148;
  local_90[0xb] = param_4;
  local_90[0xc] = (long)&local_130;
  local_90[0xd] = (long)&local_e0;
  local_90[0xe] = (long)local_14c;
  local_90[0xf] = (long)&local_120;
  local_90[0x10] = (long)&local_1b0;
                    /* try { // try from 0058331c to 00583337 has its CatchHandler @ 00583420 */
  FUN_00806294(auStack_1b8,&local_78,0xd,0x800,alStack_b0);
  if (local_90 == alStack_b0) {
    lVar6 = 0x20;
  }
  else {
    pvVar8 = local_110;
    puVar2 = local_100;
    if (local_90 == (long *)0x0) goto joined_r0x0058338c;
    lVar6 = 0x28;
  }
  (**(code **)(*local_90 + lVar6))();
  pvVar8 = local_110;
  puVar2 = local_100;
joined_r0x0058338c:
  while (puVar2 != (void *)0x0) {
    pvVar7 = (void *)*puVar2;
    local_110 = pvVar8;
    free(puVar2);
    pvVar8 = local_110;
    puVar2 = pvVar7;
  }
  local_110 = (void *)0x0;
  pvVar7 = local_e0;
  puVar2 = local_d0;
  if (pvVar8 != (void *)0x0) {
    free(pvVar8);
    pvVar7 = local_e0;
    puVar2 = local_d0;
  }
  while (puVar2 != (void *)0x0) {
    pvVar8 = (void *)*puVar2;
    local_e0 = pvVar7;
    free(puVar2);
    pvVar7 = local_e0;
    puVar2 = pvVar8;
  }
  local_e0 = (void *)0x0;
  if (pvVar7 != (void *)0x0) {
    free(pvVar7);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

