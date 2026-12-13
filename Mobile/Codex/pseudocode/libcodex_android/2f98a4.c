// function: FUN_002f98a4
// address: 0x2f98a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f98a4(ulong *param_1,long *param_2,ulong param_3)

{
  ulong uVar1;
  uint *puVar2;
  int *piVar3;
  undefined7 *puVar4;
  ulong uVar5;
  uint uVar6;
  undefined4 uVar7;
  long lVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  void *pvVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  byte local_a0;
  undefined7 uStack_9f;
  ulong uStack_98;
  undefined7 *local_90;
  undefined8 local_88;
  undefined8 local_80;
  void *local_78;
  long *local_70;
  ulong uStack_68;
  uint local_5c;
  long local_58;
  
  lVar8 = tpidr_el0;
  local_58 = *(long *)(lVar8 + 0x28);
  local_70 = param_2;
  uStack_68 = param_3;
  if (param_3 - 0x8000001 < 0xfffffffff8000008) {
    if (*(long *)(lVar8 + 0x28) == local_58) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    goto LAB_002f9cc8;
  }
  if (*param_2 == -0x1ff6cda4b5ef85ae) {
    auVar17 = FUN_002f9ccc(&local_70,8,0xffffffffffffffff);
    uVar14 = auVar17._8_8_;
    if (0xfffffffffffffff7 < uVar14) {
      if (*(long *)(lVar8 + 0x28) == local_58) {
        uVar13 = FUN_001f3b50(param_1);
                    /* catch() { ... } // from try @ 002f9bb8 with catch @ 002f9c9c */
                    /* catch() { ... } // from try @ 002f9ae0 with catch @ 002f9c50 */
        if ((local_88 & 1) == 0) goto LAB_002f9c68;
        while (free(local_78), *(long *)(lVar8 + 0x28) == local_58) {
          while( true ) {
            FUN_0085cbfc(uVar13);
            free(local_90);
            if ((local_88 & 1) != 0) break;
LAB_002f9c68:
            if (*(long *)(lVar8 + 0x28) != local_58) goto LAB_002f9cc8;
          }
        }
      }
      goto LAB_002f9cc8;
    }
    if (uVar14 < 0x17) {
      pvVar15 = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)(auVar17._8_4_ << 1);
      if (uVar14 != 0) goto LAB_002f9b84;
    }
    else {
      uVar5 = 0x19;
      if ((uVar14 | 7) != 0x17) {
        uVar5 = (uVar14 | 7) + 1;
      }
      pvVar15 = (void *)FUN_00860984(uVar5);
      param_1[1] = uVar14;
      param_1[2] = (ulong)pvVar15;
      *param_1 = uVar5 | 1;
LAB_002f9b84:
      memmove(pvVar15,auVar17._0_8_,uVar14);
    }
    *(undefined1 *)((long)pvVar15 + uVar14) = 0;
  }
  else {
    uVar7 = (undefined4)*param_2;
    auVar16._4_4_ = uVar7;
    auVar16._0_4_ = uVar7;
    auVar16._8_4_ = uVar7;
    auVar16._12_4_ = uVar7;
    auVar17._8_8_ = 0xffffffe8fffffff0;
    auVar17._0_8_ = 0xfffffff800000000;
    auVar17 = NEON_ushl(auVar16,auVar17,4);
    local_5c = CONCAT13((auVar17[0xc] ^ 0x31) + 0x85,
                        CONCAT12((auVar17[8] ^ 0x42) + 0xae,
                                 CONCAT11((auVar17[4] ^ 0x53) - 0x29,auVar17[0]))) ^ 0x52;
    if (param_3 < 0x17) {
      pvVar15 = (void *)((ulong)&local_88 | 1);
      local_88 = CONCAT71(local_88._1_7_,(char)((int)param_3 << 1));
    }
    else {
      uVar14 = 0x19;
      if ((param_3 | 7) != 0x17) {
        uVar14 = (param_3 | 7) + 1;
      }
      pvVar15 = (void *)FUN_00860984(uVar14);
      local_88 = uVar14 | 1;
      local_80 = param_3;
      local_78 = pvVar15;
    }
    memset(pvVar15,0,param_3);
    uVar6 = local_5c;
    pvVar9 = local_78;
    uVar5 = local_88;
    uVar14 = 0;
    *(undefined1 *)((long)pvVar15 + param_3) = 0;
    do {
      pvVar15 = (void *)((ulong)&local_88 | 1);
      if ((local_88 & 1) != 0) {
        pvVar15 = local_78;
      }
      *(byte *)((long)pvVar15 + uVar14) =
           *(char *)((ulong)&local_5c | uVar14 & 3) + (char)uVar14 * ')' ^
           *(byte *)((long)param_2 + uVar14);
      uVar14 = uVar14 + 1;
    } while (uVar14 < param_3);
    uVar14 = local_88 & 1;
    uVar12 = local_88 & 1;
    if ((local_88 & 1) == 0) {
      uVar1 = local_88 >> 1 & 0x7f;
      pvVar15 = (void *)((long)&local_88 + 1);
    }
    else {
      uVar1 = local_80;
      pvVar15 = local_78;
    }
    uVar10 = FUN_00806cec(pvVar15,uVar1,0x2a);
    if (uVar10 == uVar6) {
      puVar2 = (uint *)((ulong)&local_88 | 5);
      if (uVar14 != 0) {
        puVar2 = (uint *)((long)pvVar9 + 4);
      }
      uVar6 = *puVar2;
      uVar14 = (ulong)uVar6;
      if (uVar6 == 0) {
        if (0xfffffffff7fffffe < uVar1 - 0x8000009) {
                    /* try { // try from 002f9bb8 to 002f9bcb has its CatchHandler @ 002f9c9c */
          FUN_002fac7c(param_1,&local_88,8,0xffffffffffffffff);
          uVar5 = local_88;
          goto joined_r0x002f9b54;
        }
      }
      else if ((uVar6 < 0x8000001) && (4 < uVar1 - 8)) {
        piVar3 = (int *)((long)&local_80 + 1);
        if (uVar12 != 0) {
          piVar3 = (int *)((long)pvVar9 + 8);
        }
        if (*piVar3 == -0x2d04ad8) {
                    /* try { // try from 002f9ae0 to 002f9af3 has its CatchHandler @ 002f9c50 */
          FUN_002ead8c(&local_a0,uVar14,0);
          puVar4 = local_90;
          if ((local_a0 & 1) == 0) {
            puVar4 = &uStack_9f;
          }
          piVar3 = (int *)((long)&local_80 + 1);
          if ((local_88 & 1) != 0) {
            piVar3 = (int *)((long)local_78 + 8);
          }
                    /* try { // try from 002f9b18 to 002f9b2b has its CatchHandler @ 002f9c54 */
          uVar12 = FUN_00807ef4(puVar4,uVar14,piVar3,uVar1 - 8);
          iVar11 = FUN_008073f0();
          uVar5 = local_88;
          if ((iVar11 == 0) && (uVar12 == uVar14)) {
            param_1[1] = uStack_98;
            *param_1 = CONCAT71(uStack_9f,local_a0);
            param_1[2] = (ulong)local_90;
          }
          else {
            *param_1 = 0;
            param_1[1] = 0;
            param_1[2] = 0;
            if ((local_a0 & 1) != 0) {
              free(local_90);
              uVar5 = local_88;
            }
          }
          goto joined_r0x002f9b54;
        }
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      uVar5 = local_88;
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
joined_r0x002f9b54:
    if ((uVar5 & 1) != 0) {
      free(local_78);
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_58) {
    return;
  }
LAB_002f9cc8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

