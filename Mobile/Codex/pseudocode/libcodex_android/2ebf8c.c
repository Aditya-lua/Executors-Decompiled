// function: FUN_002ebf8c
// address: 0x2ebf8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x002ec1ac) */

byte * FUN_002ebf8c(long param_1,byte *param_2,byte *param_3,long param_4)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  bool bVar5;
  ushort uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  uint uVar12;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  byte *local_90;
  undefined8 local_80;
  ulong uStack_78;
  byte *local_70;
  ulong local_60;
  ulong uStack_58;
  byte *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((param_2 != param_3) && (*param_2 != 0x5d)) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = (byte *)0x0;
    if ((param_2 + 1 != param_3) && (*param_2 == 0x5b)) {
      bVar2 = param_2[1];
      if (bVar2 == 0x2e) {
        pbVar11 = param_2 + 2;
        if ((long)param_3 - (long)pbVar11 < 2) {
LAB_002ec48c:
          if (*(long *)(lVar3 + 0x28) != *(long *)(lVar3 + 0x28)) goto LAB_002ec590;
                    /* try { // try from 002ec49c to 002ec4c7 has its CatchHandler @ 002ec564 */
          FUN_002ebf40();
          uVar4 = local_80;
        }
        else {
          pbVar9 = param_3 + (-4 - (long)param_2);
          param_2 = param_2 + 3;
          pbVar7 = pbVar11;
          if (*pbVar11 == 0x2e) goto LAB_002ec104;
          do {
            do {
              pbVar7 = param_2;
              if (pbVar9 == (byte *)0x0) goto LAB_002ec48c;
              pbVar9 = pbVar9 + -1;
              param_2 = pbVar7 + 1;
            } while (*pbVar7 != 0x2e);
LAB_002ec104:
          } while (*param_2 != 0x5d);
          if (pbVar7 == param_3) goto LAB_002ec48c;
          FUN_002ed740(&local_60,param_1,pbVar11,pbVar7,0);
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
          uStack_78 = uStack_58;
          local_80 = local_60;
          uVar4 = local_80;
          local_80._0_1_ = (byte)local_60;
          uVar10 = local_60 & 0xff;
          local_70 = local_50;
          uVar1 = (ulong)((byte)local_80 >> 1);
          if ((local_60 & 1) != 0) {
            uVar1 = uStack_58;
          }
          if (uVar1 - 1 < 2) {
            param_2 = pbVar7 + 2;
            uVar1 = (ulong)((byte)local_80 >> 1);
            if ((local_60 & 1) != 0) {
              uVar1 = uStack_58;
            }
            uVar12 = *(uint *)(param_1 + 0x18) & 0x1f0;
            local_80 = uVar4;
            if (uVar1 == 0) goto LAB_002ec1c4;
            goto joined_r0x002ec23c;
          }
        }
        local_80 = uVar4;
        if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_002ec590;
        FUN_002ed6f4();
      }
      else {
        if (bVar2 != 0x3a) {
          if (bVar2 != 0x3d) goto LAB_002ec1a0;
                    /* try { // try from 002ec010 to 002ec12b has its CatchHandler @ 002ec564 */
          param_2 = (byte *)FUN_002ec594(param_1,param_2 + 2,param_3,param_4);
          if ((local_80 & 1) == 0) goto LAB_002ec35c;
          goto LAB_002ec34c;
        }
        pbVar11 = param_2 + 2;
        if ((long)param_3 - (long)pbVar11 < 2) goto LAB_002ec48c;
        pbVar9 = param_3 + (-4 - (long)param_2);
        param_2 = param_2 + 3;
        pbVar7 = pbVar11;
        if (*pbVar11 == 0x3a) goto LAB_002ec074;
        do {
          do {
            pbVar7 = param_2;
            if (pbVar9 == (byte *)0x0) goto LAB_002ec48c;
            pbVar9 = pbVar9 + -1;
            param_2 = pbVar7 + 1;
          } while (*pbVar7 != 0x3a);
LAB_002ec074:
        } while (*param_2 != 0x5d);
        if (pbVar7 == param_3) goto LAB_002ec48c;
        uVar6 = FUN_002eea30(param_1,pbVar11,pbVar7,*(uint *)(param_1 + 0x18) & 1,0);
        if (uVar6 != 0) {
          *(ushort *)(param_4 + 0xa0) = *(ushort *)(param_4 + 0xa0) | uVar6;
          param_2 = pbVar7 + 2;
          goto joined_r0x002ec450;
        }
      }
      if (*(long *)(lVar3 + 0x28) == local_48) {
        uVar8 = FUN_002ee9e4();
                    /* catch() { ... } // from try @ 002ec308 with catch @ 002ec4c8
                       catch() { ... } // from try @ 002ec3a0 with catch @ 002ec4c8 */
        if ((local_60 & 1) == 0) goto LAB_002ec4f4;
LAB_002ec544:
        free(local_50);
        if ((local_80 & 1) == 0) goto LAB_002ec4fc;
        while (free(local_70), *(long *)(lVar3 + 0x28) == local_48) {
          while( true ) {
            FUN_0085cbfc(uVar8);
            free(local_b0);
            if ((local_a0 & 1) != 0) {
              free(local_90);
            }
            if ((local_60 & 1) != 0) goto LAB_002ec544;
LAB_002ec4f4:
            if ((local_80 & 1) != 0) break;
LAB_002ec4fc:
            if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_002ec590;
          }
        }
      }
      goto LAB_002ec590;
    }
LAB_002ec1a0:
    uVar10 = 0;
    uVar12 = *(uint *)(param_1 + 0x18) & 0x1f0;
LAB_002ec1c4:
    bVar2 = *param_2;
    if (((uVar12 & 0xffffffbf) == 0) && (bVar2 == 0x5c)) {
      if (uVar12 == 0) {
        param_2 = (byte *)FUN_002ec9a0(param_1,param_2 + 1,param_3,&local_80,param_4);
      }
      else {
                    /* try { // try from 002ec1dc to 002ec2b7 has its CatchHandler @ 002ec560 */
        param_2 = (byte *)FUN_002ecb74(param_1,param_2 + 1,param_3,&local_80);
      }
    }
    else {
      if ((uVar10 & 1) == 0) {
        local_80 = CONCAT71(local_80._1_7_,2);
        *(byte *)((ulong)&local_80 | 1) = bVar2;
        ((byte *)((ulong)&local_80 | 1))[1] = 0;
      }
      else {
        uStack_78 = 1;
        *local_70 = bVar2;
        local_70[1] = 0;
      }
      param_2 = param_2 + 1;
    }
joined_r0x002ec23c:
    if ((((param_2 == param_3) || (*param_2 == 0x5d)) || (pbVar11 = param_2 + 1, pbVar11 == param_3)
        ) || ((*param_2 != 0x2d || (*pbVar11 == 0x5d)))) {
      bVar5 = (local_80 & 1) == 0;
      uVar1 = local_80 >> 1 & 0x7f;
      if (!bVar5) {
        uVar1 = uStack_78;
      }
      if (uVar1 != 0) {
        if (uVar1 == 1) {
          pbVar11 = local_70;
          if (bVar5) {
            pbVar11 = (byte *)((long)&local_80 + 1);
          }
          FUN_002e9c80(param_4,*pbVar11);
        }
        else {
          pbVar11 = (byte *)((ulong)&local_80 | 2);
          if (bVar5) {
            pbVar7 = (byte *)((long)&local_80 + 1);
          }
          else {
            pbVar11 = local_70 + 1;
            pbVar7 = local_70;
          }
                    /* try { // try from 002ec33c to 002ec343 has its CatchHandler @ 002ec560 */
          FUN_002ed524(param_4,*pbVar7,*pbVar11);
        }
      }
    }
    else {
      pbVar7 = param_2 + 2;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = (void *)0x0;
      if (((pbVar7 == param_3) || (*pbVar11 != 0x5b)) || (*pbVar7 != 0x2e)) {
        if (((uVar12 & 0xffffffbf) == 0) && (*pbVar11 == 0x5c)) {
          if (uVar12 == 0) {
            pbVar7 = (byte *)FUN_002ec9a0(param_1,pbVar7,param_3,&local_60,param_4);
          }
          else {
                    /* try { // try from 002ec3a0 to 002ec3db has its CatchHandler @ 002ec4c8 */
            pbVar7 = (byte *)FUN_002ecb74(param_1,pbVar7,param_3,&local_60);
          }
        }
        else {
          local_60 = CONCAT71((uint7)*pbVar11,2);
        }
      }
      else {
                    /* try { // try from 002ec308 to 002ec317 has its CatchHandler @ 002ec4c8 */
        pbVar7 = (byte *)FUN_002ec880(param_1,param_2 + 3,param_3,&local_60);
      }
      local_90 = local_70;
      uStack_98 = uStack_78;
      local_a0 = local_80;
      uStack_78 = 0;
      local_70 = (byte *)0x0;
      local_80 = 0;
      uStack_b8 = uStack_58;
      local_c0 = local_60;
      local_b0 = local_50;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = (byte *)0x0;
                    /* try { // try from 002ec410 to 002ec41f has its CatchHandler @ 002ec4d8 */
      FUN_002ecfe0(param_4,&local_a0,&local_c0);
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
      param_2 = pbVar7;
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
    }
joined_r0x002ec450:
    if ((local_80 & 1) != 0) {
LAB_002ec34c:
      free(local_70);
    }
  }
LAB_002ec35c:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return param_2;
  }
LAB_002ec590:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

