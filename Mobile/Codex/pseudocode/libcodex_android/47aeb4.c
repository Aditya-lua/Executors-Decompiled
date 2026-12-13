// function: FUN_0047aeb4
// address: 0x47aeb4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0047aeb4(undefined8 *param_1,void *param_2,byte *param_3,undefined8 *param_4,byte param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  void *pvVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined4 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  uint uVar18;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
LAB_0047af30:
  do {
    if (param_1[0x2e] != 0) {
      uVar11 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ (ulong)param_2 >> 0x20) * -0x622015f714c7d297
      ;
      uVar11 = ((ulong)param_2 >> 0x20 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
      uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
      if ((*(ulong *)(param_1[0x2c] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) !=
          0) {
        do {
          puVar14 = (ulong *)(param_1[0x29] + uVar11 * 0x30);
          if ((void *)*puVar14 == param_2) {
            iVar3 = (int)puVar14[1];
            if (iVar3 != 0) {
              if (iVar3 == 2) {
                param_5 = param_5 ^ (byte)puVar14[2];
joined_r0x0047b2c0:
                if ((param_5 & 1) != 0) goto LAB_0047b3f0;
              }
              else {
                if (iVar3 == 1) goto joined_r0x0047b2c0;
                if ((param_5 & 1) == 0) goto LAB_0047b3f0;
              }
              if (param_3 != (byte *)0x0) {
                FUN_0047b688(param_1,param_2,*param_3,1);
              }
              uVar8 = FUN_00462ae4(*param_1);
              puVar2 = (undefined8 *)param_4[1];
              if (puVar2 < (undefined8 *)param_4[2]) {
                puVar17 = puVar2 + 1;
                *puVar2 = uVar8;
              }
              else {
                pvVar9 = (void *)*param_4;
                param_2 = (void *)((long)puVar2 - (long)pvVar9);
                uVar11 = ((long)param_2 >> 3) + 1;
                if (uVar11 >> 0x3d != 0) goto LAB_0047b4c4;
                uVar12 = (long)param_4[2] - (long)pvVar9;
                uVar13 = (long)uVar12 >> 2;
                if (uVar13 <= uVar11) {
                  uVar13 = uVar11;
                }
                if (0x7ffffffffffffff7 < uVar12) {
                  uVar13 = 0x1fffffffffffffff;
                }
                if (uVar13 == 0) {
                  pvVar7 = (void *)0x0;
                }
                else {
                  if (uVar13 >> 0x3d != 0) goto LAB_0047b4e0;
                  pvVar7 = (void *)FUN_00860984(uVar13 << 3);
                }
                puVar2 = (undefined8 *)((long)pvVar7 + ((long)param_2 >> 3) * 8);
                puVar17 = puVar2 + 1;
                *puVar2 = uVar8;
                memcpy(pvVar7,pvVar9,(size_t)param_2);
                *param_4 = pvVar7;
                param_4[1] = puVar17;
                param_4[2] = (void *)((long)pvVar7 + uVar13 * 8);
                if (pvVar9 != (void *)0x0) {
                  free(pvVar9);
                }
              }
              param_4[1] = puVar17;
              if (*(long *)(lVar6 + 0x28) == local_68) {
                FUN_00462648(*param_1,0x17,0,0);
                return;
              }
              goto LAB_0047b5a0;
            }
            break;
          }
          uVar11 = uVar11 + 1 & param_1[0x2d] - 1;
        } while ((*(ulong *)(param_1[0x2c] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f)
                 & 1) != 0);
      }
    }
    iVar3 = *(int *)((long)param_2 + 8);
    if ((param_2 != (void *)0x0) && (iVar3 == DAT_00880de8)) {
      iVar4 = *(int *)((long)param_2 + 0x1c);
      if (iVar4 - 0xeU < 2) {
        if ((bool)(param_5 & 1) != (iVar4 != 0xe)) {
          local_80 = (undefined8 *)0x0;
          local_78 = (undefined8 *)0x0;
          local_70 = 0;
                    /* try { // try from 0047b16c to 0047b197 has its CatchHandler @ 0047b558 */
          FUN_0047aeb4(param_1,*(undefined8 *)((long)param_2 + 0x20),0,&local_80,
                       (param_5 ^ 0xff) & 1);
          FUN_0047aeb4(param_1,*(undefined8 *)((long)param_2 + 0x28),param_3,param_4,param_5 & 1);
                    /* try { // try from 0047b19c to 0047b19f has its CatchHandler @ 0047b570 */
          uVar8 = FUN_00462ae4(*param_1);
          puVar17 = local_78;
          puVar2 = local_80;
          goto joined_r0x0047b1a8;
        }
        FUN_0047aeb4(param_1,*(undefined8 *)((long)param_2 + 0x20),param_3,param_4);
        param_2 = *(void **)((long)param_2 + 0x28);
        goto LAB_0047af30;
      }
      if (iVar4 - 8U < 6) {
        if (param_3 != (byte *)0x0) {
          FUN_004624a4(*param_1,3,*param_3,param_5 & 1,0);
        }
        uVar8 = FUN_00482334(param_1,param_2,(param_5 ^ 0xff) & 1);
        puVar2 = (undefined8 *)param_4[1];
        if (puVar2 < (undefined8 *)param_4[2]) {
          *puVar2 = uVar8;
          param_4[1] = puVar2 + 1;
          goto LAB_0047b3f0;
        }
        pvVar9 = (void *)*param_4;
        lVar15 = (long)puVar2 - (long)pvVar9 >> 3;
        uVar11 = lVar15 + 1;
        if (uVar11 >> 0x3d != 0) goto LAB_0047b4c4;
        uVar12 = (long)param_4[2] - (long)pvVar9;
        uVar13 = (long)uVar12 >> 2;
        if (uVar13 <= uVar11) {
          uVar13 = uVar11;
        }
        if (0x7ffffffffffffff7 < uVar12) {
          uVar13 = 0x1fffffffffffffff;
        }
        if (uVar13 == 0) {
          pvVar7 = (void *)0x0;
        }
        else {
          if (uVar13 >> 0x3d != 0) goto LAB_0047b4e0;
          pvVar7 = (void *)FUN_00860984(uVar13 << 3);
        }
        puVar17 = (undefined8 *)((long)pvVar7 + lVar15 * 8);
        puVar16 = puVar17 + 1;
        *puVar17 = uVar8;
        memcpy(pvVar7,pvVar9,(long)puVar2 - (long)pvVar9);
        *param_4 = pvVar7;
        param_4[1] = puVar16;
        param_4[2] = (void *)((long)pvVar7 + uVar13 * 8);
        if (pvVar9 != (void *)0x0) {
          free(pvVar9);
        }
        param_4[1] = puVar16;
        goto LAB_0047b3f0;
      }
    }
    pvVar9 = param_2;
    if (iVar3 != DAT_00880dd8) {
      pvVar9 = (void *)0x0;
    }
    if (((param_3 == (byte *)0x0) && (pvVar9 != (void *)0x0)) &&
       (*(int *)((long)pvVar9 + 0x1c) == 0)) {
      param_2 = *(void **)((long)pvVar9 + 0x20);
      param_3 = (byte *)0x0;
      param_5 = param_5 ^ 1;
    }
    else {
      if ((param_2 == (void *)0x0) || (iVar3 != DAT_00880d08)) break;
      param_2 = *(void **)((long)param_2 + 0x20);
    }
  } while( true );
  uVar5 = *(undefined4 *)((long)param_1 + 0x64c);
  if (param_3 == (byte *)0x0) {
                    /* try { // try from 0047b1e8 to 0047b233 has its CatchHandler @ 0047b560 */
    uVar18 = FUN_0047c4fc(param_1,param_2);
    if (-1 < (int)uVar18) goto LAB_0047b238;
    iVar3 = *(int *)((long)param_1 + 0x64c);
    uVar18 = iVar3 + 1;
    if (uVar18 < 0x100) {
      *(uint *)((long)param_1 + 0x64c) = uVar18;
      uVar1 = *(uint *)(param_1 + 0xca);
      if (*(uint *)(param_1 + 0xca) <= uVar18) {
        uVar1 = uVar18;
      }
      *(uint *)(param_1 + 0xca) = uVar1;
      uVar18 = FUN_0047fdcc(param_1,param_2,iVar3,0xff);
      goto LAB_0047b238;
    }
LAB_0047b52c:
    if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* try { // try from 0047b540 to 0047b557 has its CatchHandler @ 0047b560 */
      uVar8 = FUN_0046d2c8((long)param_2 + 0xc,
                           "Out of registers when trying to allocate %d registers: exceeded limit %d"
                           ,1,0xff);
                    /* catch() { ... } // from try @ 0047b16c with catch @ 0047b558 */
                    /* catch() { ... } // from try @ 0047b19c with catch @ 0047b570
                       catch() { ... } // from try @ 0047b4b4 with catch @ 0047b570 */
      if (local_80 != (undefined8 *)0x0) {
        local_78 = local_80;
        free(local_80);
      }
      if (*(long *)(lVar6 + 0x28) == local_68) {
        FUN_0085cbfc(uVar8);
      }
    }
    goto LAB_0047b5a0;
  }
  uVar18 = (uint)*param_3;
                    /* try { // try from 0047b0c8 to 0047b0db has its CatchHandler @ 0047b560 */
  FUN_0047b688(param_1,param_2,uVar18,1);
LAB_0047b238:
                    /* try { // try from 0047b23c to 0047b2a7 has its CatchHandler @ 0047b55c */
  uVar8 = FUN_00462ae4(*param_1);
  puVar2 = (undefined8 *)param_4[1];
  if (puVar2 < (undefined8 *)param_4[2]) {
    puVar16 = puVar2 + 1;
    *puVar2 = uVar8;
  }
  else {
    param_2 = (void *)*param_4;
    lVar15 = (long)puVar2 - (long)param_2 >> 3;
    uVar11 = lVar15 + 1;
    if (uVar11 >> 0x3d != 0) {
LAB_0047b4f8:
      if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_0047b5a0;
                    /* try { // try from 0047b50c to 0047b52b has its CatchHandler @ 0047b55c */
      FUN_002f8cb8(param_4);
LAB_0047b514:
      if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_0047b5a0;
      FUN_00266a44();
      goto LAB_0047b52c;
    }
    uVar12 = (long)param_4[2] - (long)param_2;
    uVar13 = (long)uVar12 >> 2;
    if (uVar13 <= uVar11) {
      uVar13 = uVar11;
    }
    if (0x7ffffffffffffff7 < uVar12) {
      uVar13 = 0x1fffffffffffffff;
    }
    if (uVar13 == 0) {
      pvVar9 = (void *)0x0;
    }
    else {
      if (uVar13 >> 0x3d != 0) goto LAB_0047b514;
      pvVar9 = (void *)FUN_00860984(uVar13 << 3);
    }
    puVar17 = (undefined8 *)((long)pvVar9 + lVar15 * 8);
    puVar16 = puVar17 + 1;
    *puVar17 = uVar8;
    memcpy(pvVar9,param_2,(long)puVar2 - (long)param_2);
    *param_4 = pvVar9;
    param_4[1] = puVar16;
    param_4[2] = (void *)((long)pvVar9 + uVar13 * 8);
    if (param_2 != (void *)0x0) {
      free(param_2);
    }
  }
  uVar8 = *param_1;
  uVar10 = 0x19;
  if ((param_5 & 1) == 0) {
    uVar10 = 0x1a;
  }
  param_4[1] = puVar16;
                    /* try { // try from 0047b3e0 to 0047b3eb has its CatchHandler @ 0047b560 */
  FUN_00462648(uVar8,uVar10,uVar18,0);
  *(undefined4 *)((long)param_1 + 0x64c) = uVar5;
  goto LAB_0047b3f0;
joined_r0x0047b1a8:
  if (puVar2 == puVar17) goto LAB_0047b1d4;
                    /* try { // try from 0047b1b8 to 0047b1bf has its CatchHandler @ 0047b56c */
  uVar11 = FUN_00462af4(*param_1,*puVar2,uVar8);
  if ((uVar11 & 1) == 0) {
    if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* try { // try from 0047b4b4 to 0047b4c3 has its CatchHandler @ 0047b570 */
      FUN_0046d2c8((long)param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile")
      ;
LAB_0047b4c4:
      if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_0047b5a0;
      FUN_002f8cb8(param_4);
LAB_0047b4e0:
      if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_0047b5a0;
      FUN_00266a44();
      goto LAB_0047b4f8;
    }
    goto LAB_0047b5a0;
  }
  puVar2 = puVar2 + 1;
  goto joined_r0x0047b1a8;
LAB_0047b1d4:
  if (local_80 != (undefined8 *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
LAB_0047b3f0:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_0047b5a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

