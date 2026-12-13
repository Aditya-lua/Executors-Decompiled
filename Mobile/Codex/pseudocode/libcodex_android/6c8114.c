// function: FUN_006c8114
// address: 0x6c8114
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_006c8114(undefined8 *param_1,undefined4 *param_2,uint param_3)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  byte bVar14;
  undefined8 *local_b0;
  byte *pbStack_a8;
  uint **local_a0;
  byte local_94 [4];
  long local_90;
  long *local_88;
  uint *local_80;
  uint *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_80 = (uint *)0x0;
  local_78 = (uint *)0x0;
  local_70 = 0;
  FUN_005e3020(&local_90,param_1);
  pbStack_a8 = local_94;
  local_94[0] = 0;
  local_a0 = &local_80;
  uVar3 = param_2[2] - 0x38;
  local_b0 = param_1;
  if (uVar3 < 0x15) {
    uVar5 = 1 << (ulong)(uVar3 & 0x1f);
    if ((uVar5 & 0x100028) == 0) {
      if ((uVar5 & 6) == 0) {
        if (uVar3 != 0) goto LAB_006c8228;
        uVar7 = FUN_005780d4(param_2[3],*param_2);
      }
      else {
        uVar7 = param_2[1];
      }
LAB_006c8220:
      FUN_006e0bc4(&local_b0,uVar7);
    }
    else {
                    /* try { // try from 006c81b4 to 006c8227 has its CatchHandler @ 006c86ac */
      uVar3 = FUN_005780d4(param_2[3],*param_2);
      if (-1 < (int)uVar3) {
        if (((((ulong)uVar3 < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
             (uVar3 = *(uint *)(param_1[0x15] + (ulong)uVar3 * 4), uVar3 != 0xffffffff)) &&
            (param_1[0x12] != 0)) &&
           (lVar9 = param_1[0x12] + (ulong)uVar3 * 0x18, *(int *)(lVar9 + 8) == 0x3a)) {
          uVar7 = *(undefined4 *)(lVar9 + 4);
          goto LAB_006c8220;
        }
      }
      local_94[0] = 1;
    }
  }
LAB_006c8228:
  bVar14 = local_94[0];
  if ((local_80 != local_78) && ((local_94[0] & 1) == 0)) {
    uVar3 = param_3 & 0xff;
    while( true ) {
      local_78 = local_78 + -1;
      if (((ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2) <= (ulong)*local_78) ||
         (uVar5 = *(uint *)(param_1[0x15] + (ulong)*local_78 * 4), uVar12 = (ulong)uVar5,
         uVar5 == 0xffffffff)) break;
                    /* try { // try from 006c8284 to 006c82af has its CatchHandler @ 006c86b0 */
      uVar8 = FUN_0064df64(local_88,uVar12);
      if ((uVar8 & 1) != 0) {
        uVar5 = 1;
        goto LAB_006c82a0;
      }
LAB_006c85dc:
      bVar14 = local_94[0];
      if ((local_80 == local_78) || ((local_94[0] & 1) != 0)) goto LAB_006c861c;
    }
    uVar5 = 0;
    uVar12 = 0xffffffff;
LAB_006c82a0:
    uVar4 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
    if (((uVar5 & uVar4) == 1) && (param_1[0x12] != 0)) {
      puVar13 = (undefined4 *)(param_1[0x12] + uVar12 * 0x18);
      iVar6 = puVar13[2];
      if (0x43 < iVar6) {
        if (0x4a < iVar6) {
          if (iVar6 != 0x4b) {
            if (iVar6 == 0x4c) goto LAB_006c82e0;
            if (iVar6 != 0x59) goto LAB_006c84b0;
            goto LAB_006c83ec;
          }
          goto LAB_006c84a4;
        }
        if (iVar6 == 0x44) goto LAB_006c83ec;
        if (iVar6 == 0x49) goto LAB_006c84a4;
        if (iVar6 == 0x4a) {
          uVar12 = (ulong)(uint)puVar13[3];
          goto code_r0x006c83b0;
        }
        goto LAB_006c84b0;
      }
      if (3 < iVar6 - 0x38U) {
        if (iVar6 != 0x3c) {
          if (iVar6 != 0x3d) goto LAB_006c84b0;
          goto LAB_006c82e0;
        }
        uVar12 = (ulong)(uint)puVar13[3];
code_r0x006c8450:
        if ((param_3 & 0xff) == ((uint)(uVar12 >> 0x10) & 0xff)) goto LAB_006c8618;
        bVar14 = 1;
        if (((param_3 & 0xff) != (puVar13[4] & 0xff)) &&
           ((param_3 & 0xff) != ((uint)puVar13[4] >> 8 & 0xff))) goto LAB_006c84b0;
        goto LAB_006c861c;
      }
LAB_006c82e0:
      if (0x14 < iVar6 - 0x38U) goto LAB_006c84b0;
      uVar5 = puVar13[3];
      uVar12 = (ulong)uVar5;
      uVar4 = uVar5 >> 8 & 0xff;
      switch(iVar6) {
      case 0x38:
        if (((param_3 & 0xff) < (uVar5 >> 8 & 0xff)) || (uVar4 + 2 < uVar3)) break;
        goto code_r0x006c84f8;
      case 0x39:
        if (uVar4 + 2 != uVar3) break;
        goto LAB_006c85d0;
      case 0x3a:
        if ((uVar4 + 2 == uVar3) ||
           (((*(byte *)(puVar13 + 4) != 0 && (uVar4 + 3 <= uVar3)) &&
            (uVar3 < (uint)*(byte *)(puVar13 + 4) + uVar4 + 3)))) goto LAB_006c85d0;
        break;
      case 0x3b:
      case 0x3d:
      case 0x4c:
        if (((uVar5 >> 8 & 0xff) <= (param_3 & 0xff)) && (uVar3 <= uVar4 + 2)) {
          if ((0x11 < iVar6 - 0x3bU) || ((1 << (ulong)(iVar6 - 0x3bU & 0x1f) & 0x20005U) == 0))
          goto LAB_006c85dc;
          uVar5 = FUN_005780d4(uVar12,*puVar13);
          if (-1 < (int)uVar5) {
            if (((((ulong)uVar5 < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
                 (uVar5 = *(uint *)(param_1[0x15] + (ulong)uVar5 * 4), uVar5 != 0xffffffff)) &&
                (param_1[0x12] != 0)) &&
               (puVar13 = (undefined4 *)(param_1[0x12] + (ulong)uVar5 * 0x18), puVar13[2] == 0x3a))
            goto LAB_006c85d0;
          }
          local_94[0] = 1;
          goto LAB_006c85dc;
        }
        if (0x48 < iVar6) {
          if (iVar6 != 0x49) {
            if (iVar6 == 0x4a) goto code_r0x006c83b0;
            if (iVar6 != 0x4b) break;
          }
          goto LAB_006c84a4;
        }
        if (iVar6 == 0x3c) goto code_r0x006c8450;
        if (iVar6 == 0x44) goto LAB_006c83ec;
        break;
      case 0x3c:
        goto code_r0x006c8450;
      case 0x44:
LAB_006c83ec:
        iVar6 = FUN_005780d4(puVar13[3],*puVar13);
        if ((((iVar6 < 0) || (lVar9 = FUN_005cb1d8(param_1), lVar9 == 0)) ||
            ((*(int *)(lVar9 + 8) != 0x57 && (*(int *)(lVar9 + 8) != 0x15)))) ||
           (uVar12 = FUN_005fb648(param_1,lVar9,param_3), (uVar12 & 1) != 0)) goto LAB_006c8618;
        break;
      case 0x49:
      case 0x4b:
LAB_006c84a4:
        if ((uint)*(byte *)((long)puVar13 + 0xe) == (param_3 & 0xff)) goto LAB_006c8618;
        break;
      case 0x4a:
code_r0x006c83b0:
        bVar14 = 1;
        if (((param_3 & 0xff) == ((uint)(uVar12 >> 0x10) & 0xff)) ||
           ((param_3 & 0xff) == (puVar13[4] & 0xff))) goto LAB_006c861c;
      }
LAB_006c84b0:
      uVar12 = FUN_005fb648(param_1,puVar13,param_3);
      if ((uVar12 & 1) == 0) {
        uVar12 = FUN_005fbab8(param_1,puVar13,param_3);
        if ((uVar12 & 1) != 0) goto LAB_006c85dc;
        uVar5 = puVar13[2] - 0x16;
        if (uVar5 < 0x37) {
          if ((1L << ((ulong)uVar5 & 0x3f) & 0x4020a000000006U) == 0) {
            if ((ulong)uVar5 == 0) goto LAB_006c85dc;
            goto LAB_006c850c;
          }
LAB_006c84f4:
          uVar12 = (ulong)(uint)puVar13[3];
code_r0x006c84f8:
          uVar7 = FUN_005780d4(uVar12,*puVar13);
        }
        else {
LAB_006c850c:
          if ((puVar13[2] == 3) && (*(char *)((long)puVar13 + 0xf) != '\0')) goto LAB_006c84f4;
          uVar12 = FUN_007e21dc();
          if (((uVar12 & 1) == 0) && (uVar12 = FUN_007e21fc(puVar13[2]), (uVar12 & 1) == 0)) {
            uVar5 = puVar13[2] - 0x3c;
            if (((uVar5 < 0x21) && ((1L << ((ulong)uVar5 & 0x3f) & 0x12000e101U) != 0)) ||
               (puVar13[2] - 0x38 < 3)) goto LAB_006c8558;
          }
          else {
LAB_006c8558:
            uVar7 = FUN_005780d4(puVar13[3],*puVar13);
            FUN_006e0bc4(&local_b0,uVar7);
          }
LAB_006c85d0:
          uVar7 = puVar13[1];
        }
        FUN_006e0bc4(&local_b0,uVar7);
        goto LAB_006c85dc;
      }
    }
LAB_006c8618:
    bVar14 = 1;
  }
LAB_006c861c:
  if (local_88 != (long *)0x0) {
    puVar11 = (uint *)local_88[3];
    puVar1 = (uint *)local_88[4];
    if (puVar11 != puVar1) {
      do {
        puVar10 = puVar11 + 1;
        *(undefined1 *)(*local_88 + (ulong)*puVar11) = 0;
        puVar11 = puVar10;
      } while (puVar10 != puVar1);
      puVar11 = (uint *)local_88[3];
    }
    local_88[4] = (long)puVar11;
  }
  if (local_90 != 0) {
    *(long *)(local_90 + 0x610) = *(long *)(local_90 + 0x610) + -1;
  }
  if (local_80 != (uint *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar14 & 1;
}

