// function: FUN_00721358
// address: 0x721358
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00721358(undefined8 *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  byte bVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  undefined8 *puVar14;
  long *plVar15;
  uint *puVar16;
  bool bVar17;
  uint *puVar18;
  ulong uVar19;
  undefined1 auStack_a8 [8];
  byte bStack_a0;
  void *pvStack_90;
  byte *pbStack_88;
  byte *pbStack_80;
  byte bStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar12 = param_2[3];
  uVar6 = uVar12 >> 0x18;
  if (((uVar6 != 0) && (uVar2 = param_2[4], uVar2 != 0)) &&
     (uVar11 = uVar12 >> 8 & 0xff, uVar11 < **(byte **)(*(long *)*param_1 + 0x10))) {
    puVar14 = (undefined8 *)param_1[2];
    uVar4 = uVar12 >> 0x10 & 0xff;
    uVar3 = uVar6 - 1;
    if ((uVar3 != 0) &&
       (((uVar8 = 0, uVar6 - 0x82 < 0xffffff7f || (**(byte **)(*(long *)param_1[1] + 0x10) <= uVar4)
         ) || (**(byte **)(*(long *)param_1[1] + 0x10) - uVar4 < uVar3)))) goto LAB_00721738;
    if ((uVar11 < (uVar12 >> 0x10 & 0xff)) || (uVar3 + uVar4 <= uVar11)) {
      plVar15 = puVar14 + 0x15;
      if (((ulong)*param_2 < (ulong)(puVar14[0x16] - *plVar15 >> 2)) &&
         ((uVar12 = *(uint *)(*plVar15 + (ulong)*param_2 * 4), uVar19 = (ulong)uVar12,
          uVar12 - 1 < 0xfffffffe &&
          (uVar9 = FUN_00521fd4(*puVar14,1,*(undefined4 *)(puVar14 + 4)), (uVar9 & 1) != 0)))) {
        do {
          uVar19 = uVar19 - 1;
          puVar18 = (uint *)(puVar14[0x12] + uVar19 * 0x18);
          switch(puVar18[2]) {
          case 0xe:
            uVar12 = puVar18[3];
            uVar11 = param_2[3] >> 8;
            if (((uVar12 >> 0x10 & 0xff) == (uVar11 & 0xff)) &&
               ((uVar12 >> 8 & 0xff) != (uVar11 & 0xff))) {
              uVar12 = uVar12 >> 0x18;
code_r0x00721660:
              if (uVar12 != (uVar11 & 0xff)) goto LAB_00721668;
            }
            break;
          default:
            uVar11 = param_2[3] >> 8;
            break;
          case 0x10:
          case 0x12:
            uVar11 = param_2[3] >> 8;
            if ((puVar18[3] >> 0x10 & 0xff) == (uVar11 & 0xff)) {
              uVar12 = puVar18[3] >> 8 & 0xff;
              goto code_r0x00721660;
            }
            break;
          case 0x35:
            uVar11 = param_2[3] >> 8;
            if ((puVar18[3] >> 8 & 0xff) == (uVar11 & 0xff)) {
              if (((puVar18[3] & 0xf80000) != 0) ||
                 (0x200 < puVar18[4] || (ulong)puVar18[4] < ((ulong)uVar6 + (ulong)uVar2) - 2))
              goto LAB_00721734;
              puVar16 = (uint *)puVar14[0x1e];
              puVar1 = (uint *)puVar14[0x1f];
              if (puVar16 != puVar1) goto code_r0x0072178c;
              uVar8 = 1;
              goto LAB_00721738;
            }
            break;
          case 0x37:
            uVar12 = puVar18[3];
            uVar3 = uVar12 >> 8 & 0xff;
            uVar11 = param_2[3] >> 8;
            if (((uVar3 != (uVar11 & 0xff)) || (uVar12 >> 0x18 == 0)) ||
               (((uVar12 >> 0x10 & 0xff) <= uVar3 &&
                ((uVar12 >> 8 & 0xff) < ((uVar12 >> 0x18) + (uVar12 >> 0x10 & 0xff)) - 1)))) break;
LAB_00721668:
            if (uVar19 != 0) goto LAB_00721480;
            goto LAB_00721734;
          case 0x3c:
          case 0x44:
          case 0x49:
          case 0x4a:
          case 0x4b:
          case 0x59:
          case 0x5c:
            FUN_007218c8(auStack_a8,puVar18,puVar14[2],puVar14[1],puVar14 + 0x12,plVar15,
                         puVar14 + 0x18,0);
            lVar10 = FUN_007222a0(puVar18,puVar14 + 0x12,plVar15,puVar14 + 0x18);
            bVar7 = bStack_70;
            if (lVar10 == 0) goto LAB_007215e4;
            if (bStack_70 == 0) {
              uVar9 = FUN_005fb648(puVar14,puVar18,param_2[3] >> 8);
              if ((uVar9 & 1) != 0) goto LAB_00721734;
            }
            else if (pbStack_88 != pbStack_80) {
              pbVar13 = pbStack_88;
              do {
                if (((*pbVar13 & 1) == 0) &&
                   (*(uint *)(pbVar13 + 4) == (uint)*(byte *)((long)param_2 + 0xd)))
                goto LAB_007215e8;
                pbVar13 = pbVar13 + 8;
              } while (pbVar13 != pbStack_80);
            }
            uVar12 = *(uint *)(lVar10 + 0xc) >> 0x18;
            if (uVar12 == 1) {
LAB_00721620:
              if ((bVar7 & 1) == 0) goto LAB_00721668;
              bVar17 = false;
            }
            else {
              uVar11 = *(uint *)(lVar10 + 0xc) >> 8;
              if (uVar12 == 0) {
                if ((uint)*(byte *)((long)param_2 + 0xd) < (uVar11 & 0xff)) goto LAB_00721620;
              }
              else if (((param_2[3] >> 8 & 0xff) < (uVar11 & 0xff)) ||
                      ((uVar12 + (uVar11 & 0xff)) - 1 <= (param_2[3] >> 8 & 0xff)))
              goto LAB_00721620;
LAB_007215e4:
              if ((bVar7 & 1) == 0) goto LAB_00721734;
LAB_007215e8:
              bVar17 = true;
            }
            if (pbStack_88 != (byte *)0x0) {
              pbStack_80 = pbStack_88;
              free(pbStack_88);
            }
            if ((bStack_a0 & 1) != 0) {
              free(pvStack_90);
            }
            if (uVar19 == 0) {
              bVar17 = true;
            }
            if (!bVar17) goto LAB_00721480;
            goto LAB_00721734;
          }
          uVar9 = FUN_005fb648(puVar14,puVar18,uVar11);
          if (((uVar9 & 1) != 0) ||
             (uVar9 = FUN_005fbab8(puVar14,puVar18,param_2[3] >> 8), (uVar9 & 1) != 0)) break;
          uVar8 = 0;
          if ((puVar18[2] == 0x16) || (uVar19 == 0)) goto LAB_00721738;
LAB_00721480:
          uVar9 = FUN_00521fd4(*puVar14,1,*(undefined4 *)(puVar14 + 4));
          uVar8 = 0;
          if ((uVar9 & 1) == 0) goto LAB_00721738;
        } while( true );
      }
    }
  }
LAB_00721734:
  uVar8 = 0;
  goto LAB_00721738;
  while( true ) {
    puVar16 = puVar16 + 2;
    uVar8 = 1;
    if (puVar16 == puVar1) break;
code_r0x0072178c:
    uVar19 = FUN_00521fd4(*puVar14,1,*(undefined4 *)(puVar14 + 4));
    if ((uVar19 & 1) == 0) goto LAB_00721734;
    if ((*puVar18 < puVar16[1]) && (puVar16[1] <= *param_2)) {
      uVar8 = 0;
      if ((*puVar16 < *puVar18) || (*param_2 <= *puVar16)) break;
    }
  }
LAB_00721738:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}

