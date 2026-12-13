// function: FUN_003d8204
// address: 0x3d8204
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_003d8204(undefined8 param_1)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  long lVar5;
  undefined7 *puVar6;
  long lVar7;
  undefined8 *__ptr;
  int iVar8;
  int iVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 *__dest;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulong *local_f8 [2];
  void *local_e8;
  undefined1 auStack_e0 [4];
  int local_dc;
  byte local_c0;
  undefined7 uStack_bf;
  ulong uStack_b8;
  undefined7 *local_b0;
  ulong local_78;
  ulong local_70;
  undefined1 *local_68;
  ulong local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  iVar8 = FUN_00412de0(param_1,1);
  iVar9 = 1;
  if (iVar8 == 8) {
    iVar9 = 2;
  }
  local_60 = 0;
  pvVar10 = (void *)FUN_00416694(param_1,iVar9,&local_60);
  FUN_003def00(param_1,iVar9);
  iVar9 = FUN_00413414(param_1,iVar9 + 1);
  uVar2 = local_60;
  if (0xfffffffffffffff7 < local_60) {
    if (*(long *)(lVar5 + 0x28) == local_58) {
      uVar12 = FUN_001f3b50(&local_78);
                    /* catch() { ... } // from try @ 003d83a8 with catch @ 003d8640
                       catch() { ... } // from try @ 003d853c with catch @ 003d8640 */
      FUN_003d455c(auStack_e0);
                    /* catch() { ... } // from try @ 003d83d8 with catch @ 003d85ac */
      if ((local_78 & 1) == 0) goto LAB_003d860c;
      while (free(local_68), *(long *)(lVar5 + 0x28) == local_58) {
        while( true ) {
          FUN_0085cbfc(uVar12);
          free(local_e8);
          if ((local_78 & 1) != 0) break;
LAB_003d860c:
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_003d8674;
        }
      }
    }
    goto LAB_003d8674;
  }
  if (local_60 < 0x17) {
    __dest = (undefined1 *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)local_60 << 1));
    if (local_60 != 0) goto LAB_003d82d4;
    *__dest = 0;
    if (iVar9 == 0) goto LAB_003d82ec;
LAB_003d8354:
    local_110 = 0;
    uStack_108 = 0;
    local_f8[0] = (ulong *)CONCAT35(local_f8[0]._5_3_,0x54454706);
    local_100 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_118 = 0;
                    /* try { // try from 003d8378 to 003d838f has its CatchHandler @ 003d85f0 */
    FUN_003bd33c(auStack_e0,&local_78,local_f8,&local_110,&local_128);
    if (((ulong)local_f8[0] & 1) != 0) {
      free(local_e8);
    }
                    /* try { // try from 003d83a8 to 003d83b3 has its CatchHandler @ 003d8640 */
    FUN_003e00f0(param_1,auStack_e0);
    if ((local_dc - 200U < 100) && (((local_c0 & 1) == 0 || (uStack_b8 >> 0x16 == 0)))) {
                    /* try { // try from 003d83d8 to 003d83e3 has its CatchHandler @ 003d85ac */
      FUN_0081de60(&DAT_00881e98);
      __ptr = DAT_00881ed0;
      if (0x3f < DAT_00881ed8) {
        while (__ptr != (void *)0x0) {
          pvVar10 = (void *)*__ptr;
          if ((*(byte *)(__ptr + 5) & 1) == 0) {
            bVar4 = *(byte *)(__ptr + 2);
          }
          else {
            free((void *)__ptr[7]);
            bVar4 = *(byte *)(__ptr + 2);
          }
          if ((bVar4 & 1) != 0) {
            free((void *)__ptr[4]);
          }
          free(__ptr);
          __ptr = pvVar10;
        }
        DAT_00881ed0 = (undefined8 *)0x0;
        if (DAT_00881ec8 != 0) {
          memset(DAT_00881ec0,0,DAT_00881ec8 << 3);
        }
        DAT_00881ed8 = 0;
      }
      local_f8[0] = &local_78;
                    /* try { // try from 003d8434 to 003d850f has its CatchHandler @ 003d85b0 */
      lVar11 = FUN_003e2b44(&DAT_00881ec0,&local_78,&DAT_0015a82d,local_f8,&local_110);
      pbVar1 = (byte *)(lVar11 + 0x28);
      if (pbVar1 != &local_c0) {
        if ((*pbVar1 & 1) == 0) {
          if ((local_c0 & 1) == 0) {
            *(undefined7 **)(lVar11 + 0x38) = local_b0;
            *(ulong *)(lVar11 + 0x30) = uStack_b8;
            *(ulong *)pbVar1 = CONCAT71(uStack_bf,local_c0);
          }
          else {
            FUN_0026a954(pbVar1,local_b0,uStack_b8);
          }
        }
        else {
          uVar2 = (ulong)(local_c0 >> 1);
          puVar6 = &uStack_bf;
          if ((local_c0 & 1) != 0) {
            uVar2 = uStack_b8;
            puVar6 = local_b0;
          }
          FUN_0026a9fc(pbVar1,puVar6,uVar2);
        }
      }
      FUN_0081de8c(&DAT_00881e98);
    }
    uVar2 = (ulong)(local_c0 >> 1);
    puVar6 = &uStack_bf;
    if ((local_c0 & 1) != 0) {
      uVar2 = uStack_b8;
      puVar6 = local_b0;
    }
                    /* try { // try from 003d853c to 003d8543 has its CatchHandler @ 003d8640 */
    FUN_00413d90(param_1,puVar6,uVar2);
    FUN_003d455c(auStack_e0);
  }
  else {
    uVar3 = 0x19;
    if ((local_60 | 7) != 0x17) {
      uVar3 = (local_60 | 7) + 1;
    }
    __dest = (undefined1 *)FUN_00860984(uVar3);
    local_78 = uVar3 | 1;
    local_70 = uVar2;
    local_68 = __dest;
LAB_003d82d4:
    memmove(__dest,pvVar10,uVar2);
    __dest[uVar2] = 0;
    if (iVar9 != 0) goto LAB_003d8354;
LAB_003d82ec:
                    /* try { // try from 003d82ec to 003d82f7 has its CatchHandler @ 003d85c4 */
    FUN_0081de60(&DAT_00881e98);
                    /* try { // try from 003d82f8 to 003d832f has its CatchHandler @ 003d85d4 */
    lVar11 = FUN_003e21a4(&DAT_00881ec0,&local_78);
    if (lVar11 == 0) {
      FUN_0081de8c(&DAT_00881e98);
      goto LAB_003d8354;
    }
    uVar2 = (ulong)(*(byte *)(lVar11 + 0x28) >> 1);
    lVar7 = lVar11 + 0x29;
    if ((*(byte *)(lVar11 + 0x28) & 1) != 0) {
      uVar2 = *(ulong *)(lVar11 + 0x30);
      lVar7 = *(long *)(lVar11 + 0x38);
    }
    FUN_00413d90(param_1,lVar7,uVar2);
    FUN_0081de8c(&DAT_00881e98);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return 1;
  }
LAB_003d8674:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

