// function: FUN_0060bbd4
// address: 0x60bbd4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0060bbd4(uint *param_1,long *param_2,uint *param_3,undefined8 param_4,ulong *param_5)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  bool bVar7;
  byte *pbVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  byte *pbVar19;
  byte *pbVar18;
  undefined8 uVar20;
  ulong local_d0 [2];
  void *local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  byte *local_a0;
  byte *local_98;
  undefined8 local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  char local_68;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar2 = *param_3;
  uVar10 = (ulong)uVar2;
  lVar14 = *(long *)(param_2[1] + 800);
  if (uVar10 < (ulong)((*(long *)(param_2[1] + 0x328) - lVar14 >> 3) * -0x5075075075075075)) {
    bVar3 = (byte)param_5[3];
    lVar9 = *param_2;
    if (((bVar3 & 1) == 0) &&
       (*(long *)(param_3 + 4) - *(long *)(param_3 + 2) >> 5 ==
        (ulong)*(byte *)(lVar14 + uVar10 * 0x118 + 2))) {
      uVar15 = *(ulong *)(lVar9 + 0x68);
      if (uVar15 != 0) {
        uVar17 = uVar15 - 1;
        uVar13 = (uint)uVar15;
        if ((uVar15 & uVar17) == 0) {
          uVar11 = (ulong)(uVar13 - 1 & uVar2);
          plVar16 = *(long **)(*(long *)(lVar9 + 0x60) + uVar11 * 8);
        }
        else {
          uVar11 = uVar10;
          if (uVar15 <= uVar10) {
            uVar4 = 0;
            if (uVar13 != 0) {
              uVar4 = uVar2 / uVar13;
            }
            uVar11 = (ulong)(uVar2 - uVar4 * uVar13);
          }
          plVar16 = *(long **)(*(long *)(lVar9 + 0x60) + uVar11 * 8);
        }
        if ((plVar16 != (long *)0x0) && (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
          if ((uVar15 & uVar17) == 0) {
            do {
              if (plVar16[1] == uVar10) {
                if (*(uint *)(plVar16 + 2) == uVar2) goto LAB_0060bd94;
              }
              else if ((plVar16[1] & uVar17) != uVar11) break;
              plVar16 = (long *)*plVar16;
            } while (plVar16 != (long *)0x0);
          }
          else {
            do {
              uVar17 = plVar16[1];
              if (uVar17 == uVar10) {
                if (*(uint *)(plVar16 + 2) == uVar2) goto LAB_0060bd94;
              }
              else {
                if (uVar15 <= uVar17) {
                  uVar5 = 0;
                  if (uVar15 != 0) {
                    uVar5 = uVar17 / uVar15;
                  }
                  uVar17 = uVar17 - uVar5 * uVar15;
                }
                if (uVar17 != uVar11) break;
              }
              plVar16 = (long *)*plVar16;
            } while (plVar16 != (long *)0x0);
          }
        }
      }
      if ((char)param_3[0xe] == '\x01') {
        if ((param_3[8] & 1) == 0) {
          if (*(long *)(lVar6 + 0x28) == local_58) {
            uVar20 = *(undefined8 *)(param_3 + 8);
            uVar12 = *(undefined8 *)(param_3 + 0xc);
            *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_3 + 10);
            *(undefined8 *)param_1 = uVar20;
            *(undefined8 *)(param_1 + 4) = uVar12;
            return;
          }
        }
        else if (*(long *)(lVar6 + 0x28) == local_58) {
          FUN_0024a7cc(param_1,*(undefined8 *)(param_3 + 0xc),*(undefined8 *)(param_3 + 10));
          return;
        }
        goto LAB_0060c01c;
      }
      bVar7 = true;
      goto LAB_0060bdd8;
    }
  }
  else {
    bVar3 = (byte)param_5[3];
    lVar9 = *param_2;
  }
  if ((bVar3 & 1) == 0) {
    local_68 = '\0';
    local_80 = (ulong)local_80._1_7_ << 8;
    bVar7 = false;
  }
  else {
    local_70 = (void *)param_5[2];
    uStack_78 = param_5[1];
    local_80 = *param_5;
    bVar7 = false;
    param_5[1] = 0;
    param_5[2] = 0;
    *param_5 = 0;
    local_68 = '\x01';
  }
  goto LAB_0060bde0;
LAB_0060bd94:
  bVar7 = false;
LAB_0060bdd8:
  local_80 = (ulong)local_80._1_7_ << 8;
  local_68 = '\0';
LAB_0060bde0:
  local_90 = 0;
  local_d0[1] = 0;
  local_d0[0] = 0;
  local_b8 = (void *)0x0;
  local_c0 = (void *)0x0;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_98 = (byte *)0x0;
  local_a0 = (byte *)0x0;
                    /* try { // try from 0060bdf0 to 0060be03 has its CatchHandler @ 0060bfd0 */
  FUN_0060c020(param_1,lVar9,uVar10,param_3 + 2,&local_80,0,local_d0);
  pbVar8 = local_a0;
  if (local_a0 != (byte *)0x0) {
    if (local_a0 != local_98) {
      pbVar19 = local_98;
      do {
        pbVar18 = pbVar19 + -0x18;
        if ((*pbVar18 & 1) != 0) {
          free(*(void **)(pbVar19 + -8));
        }
        pbVar19 = pbVar18;
      } while (pbVar18 != pbVar8);
    }
    local_98 = pbVar8;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if ((local_d0[0] & 1) != 0) {
    free(local_c0);
  }
  if ((local_68 == '\x01') && ((local_80 & 1) != 0)) {
    free(local_70);
  }
  if (((bVar7) && ((*(byte *)(*param_2 + 200) & 1) == 0)) && ((*(byte *)(*param_2 + 0xd8) & 1) == 0)
     ) {
    puVar1 = param_3 + 8;
    if ((char)param_3[0xe] == '\x01') {
      if (puVar1 != param_1) {
        bVar3 = (byte)*param_1;
        if ((*puVar1 & 1) == 0) {
          if ((bVar3 & 1) == 0) {
            uVar20 = *(undefined8 *)param_1;
            uVar12 = *(undefined8 *)(param_1 + 4);
            *(undefined8 *)(param_3 + 10) = *(undefined8 *)(param_1 + 2);
            *(undefined8 *)puVar1 = uVar20;
            *(undefined8 *)(param_3 + 0xc) = uVar12;
          }
          else {
            FUN_0026a954(puVar1,*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 2));
          }
        }
        else {
          uVar10 = *(ulong *)(param_1 + 2);
          lVar14 = *(long *)(param_1 + 4);
          if ((bVar3 & 1) == 0) {
            lVar14 = (long)param_1 + 1;
            uVar10 = (ulong)(bVar3 >> 1);
          }
          FUN_0026a9fc(puVar1,lVar14,uVar10);
        }
      }
    }
    else {
      if ((*param_1 & 1) == 0) {
        uVar20 = *(undefined8 *)param_1;
        uVar12 = *(undefined8 *)(param_1 + 4);
        *(undefined8 *)(param_3 + 10) = *(undefined8 *)(param_1 + 2);
        *(undefined8 *)puVar1 = uVar20;
        *(undefined8 *)(param_3 + 0xc) = uVar12;
      }
      else {
                    /* try { // try from 0060bf5c to 0060bf93 has its CatchHandler @ 0060bfc0 */
        FUN_0024a7cc(param_3 + 8,*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 2));
      }
      *(undefined1 *)(param_3 + 0xe) = 1;
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
LAB_0060c01c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

