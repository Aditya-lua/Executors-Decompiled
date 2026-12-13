// function: FUN_004d2c24
// address: 0x4d2c24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d2c24(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  code *pcVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  long *plVar28;
  undefined8 *puVar29;
  long lVar30;
  long lVar31;
  long *plVar32;
  undefined8 *puVar33;
  long lVar34;
  undefined1 auVar35 [16];
  uint local_70;
  undefined1 local_6c;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  uVar20 = 0xbbe22926;
  uVar21 = 0x4bee3988;
  uVar22 = 0x1238e50e;
  uVar23 = 0x93ad20e9;
  uVar24 = 0xc25665ba;
  uVar25 = 0x7b03ee4a;
  uVar27 = 0x754a8186;
  uVar9 = 0xf4dac623;
  uVar19 = 0;
  uVar10 = 0xe;
  uVar11 = 0x6b206574;
  uVar12 = 0xc7efe580;
  uVar14 = 0x79622d32;
  uVar13 = 0x999ff6ae;
  uVar15 = 0x3320646e;
  iVar26 = 10;
  uVar16 = 0x61707865;
  local_6c = 0;
  do {
    uVar19 = uVar19 ^ uVar16 + uVar20;
    uVar13 = uVar13 ^ uVar15 + uVar21;
    uVar12 = uVar12 ^ uVar14 + uVar22;
    uVar4 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar10 = uVar10 ^ uVar11 + uVar23;
    uVar5 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar6 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar24 = uVar4 + uVar24;
    iVar26 = iVar26 + -1;
    uVar25 = uVar5 + uVar25;
    uVar27 = uVar6 + uVar27;
    uVar19 = uVar24 ^ uVar20;
    uVar13 = uVar25 ^ uVar21;
    uVar12 = uVar27 ^ uVar22;
    uVar1 = uVar10 + (int)uVar9;
    uVar7 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar19 = uVar1 ^ uVar23;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar16 = uVar7 + uVar16 + uVar20;
    uVar15 = uVar13 + uVar15 + uVar21;
    uVar14 = uVar12 + uVar14 + uVar22;
    uVar11 = uVar19 + uVar11 + uVar23;
    uVar4 = uVar16 ^ uVar4;
    uVar5 = uVar15 ^ uVar5;
    uVar6 = uVar14 ^ uVar6;
    uVar21 = uVar4 >> 0x18 | uVar4 << 8;
    uVar10 = uVar11 ^ uVar10;
    uVar22 = uVar5 >> 0x18 | uVar5 << 8;
    uVar23 = uVar6 >> 0x18 | uVar6 << 8;
    uVar20 = uVar10 >> 0x18 | uVar10 << 8;
    uVar24 = uVar21 + uVar24;
    uVar25 = uVar22 + uVar25;
    uVar27 = uVar23 + uVar27;
    uVar7 = uVar24 ^ uVar7;
    uVar13 = uVar25 ^ uVar13;
    uVar12 = uVar27 ^ uVar12;
    uVar1 = uVar20 + uVar1;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar19 = uVar1 ^ uVar19;
    uVar10 = uVar7 >> 0x19 | uVar7 << 7;
    uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    uVar16 = uVar13 + uVar16;
    uVar15 = uVar12 + uVar15;
    uVar14 = uVar19 + uVar14;
    uVar11 = uVar11 + uVar10;
    uVar20 = uVar20 ^ uVar16;
    uVar21 = uVar15 ^ uVar21;
    uVar22 = uVar14 ^ uVar22;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar23 = uVar11 ^ uVar23;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar27 = uVar20 + uVar27;
    uVar1 = uVar21 + uVar1;
    uVar24 = uVar22 + uVar24;
    uVar13 = uVar27 ^ uVar13;
    uVar25 = uVar23 + uVar25;
    uVar12 = uVar1 ^ uVar12;
    uVar19 = uVar24 ^ uVar19;
    uVar4 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar10 = uVar25 ^ uVar10;
    uVar7 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar5 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar6 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar16 = uVar4 + uVar16;
    uVar15 = uVar7 + uVar15;
    uVar14 = uVar5 + uVar14;
    uVar11 = uVar6 + uVar11;
    uVar20 = uVar16 ^ uVar20;
    uVar21 = uVar15 ^ uVar21;
    uVar22 = uVar14 ^ uVar22;
    uVar10 = uVar20 >> 0x18 | uVar20 << 8;
    uVar23 = uVar11 ^ uVar23;
    uVar19 = uVar21 >> 0x18 | uVar21 << 8;
    uVar13 = uVar22 >> 0x18 | uVar22 << 8;
    uVar12 = uVar23 >> 0x18 | uVar23 << 8;
    uVar27 = uVar10 + uVar27;
    uVar1 = uVar19 + uVar1;
    uVar9 = (ulong)uVar1;
    uVar24 = uVar13 + uVar24;
    uVar4 = uVar27 ^ uVar4;
    uVar25 = uVar12 + uVar25;
    uVar1 = uVar1 ^ uVar7;
    uVar5 = uVar24 ^ uVar5;
    uVar21 = uVar4 >> 0x19 | uVar4 << 7;
    uVar6 = uVar25 ^ uVar6;
    uVar22 = uVar1 >> 0x19 | uVar1 << 7;
    uVar23 = uVar5 >> 0x19 | uVar5 << 7;
    uVar20 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar26 != 0);
  iVar26 = uVar16 + 0x61707865;
  auVar35[4] = (char)iVar26;
  auVar35._0_4_ = iVar26;
  auVar35[5] = (char)((uint)iVar26 >> 8);
  auVar35[6] = (char)((uint)iVar26 >> 0x10);
  auVar35[7] = (char)((uint)iVar26 >> 0x18);
  auVar35._8_4_ = iVar26;
  auVar35._12_4_ = iVar26;
  auVar35 = NEON_ushl(auVar35,ZEXT816(0xffffffe8fffffff0),4);
  local_70 = CONCAT13(auVar35[4],CONCAT12(auVar35[0],(short)iVar26)) ^ 0x442ff7fc;
  if (*(undefined8 **)(param_1 + 0x2b8) != param_2) {
    if (*(int *)(param_1 + 0x68) != 0) {
      lVar31 = (long)*(int *)(param_1 + 0x68) << 3;
      puVar33 = *(undefined8 **)(param_1 + 0x70);
      do {
        uVar9 = FUN_004d2b1c(param_1,*puVar33);
        lVar31 = lVar31 + -8;
        puVar33 = puVar33 + 1;
      } while (lVar31 != 0);
    }
    if (((*(long *)(param_1 + 0x2b0) != 0) && (*(long *)(param_1 + 0x2b8) != 0)) &&
       (pcVar17 = *(code **)(*(long *)(param_1 + 0x2b8) + 0x10), pcVar17 != (code *)0x0)) {
      uVar9 = (*pcVar17)(param_1);
    }
    *(undefined8 **)(param_1 + 0x2b8) = param_2;
    if (param_2 == (undefined8 *)0x0) {
      *(uint **)(param_1 + 0x2c0) = &local_70;
    }
    else {
      *(undefined8 *)(param_1 + 0x2c0) = *param_2;
      if ((*(long *)(param_1 + 0x2b0) != 0) && ((code *)param_2[1] != (code *)0x0)) {
        uVar9 = (*(code *)param_2[1])(param_1);
      }
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      plVar28 = *(long **)(param_1 + 0x70);
      plVar2 = plVar28 + *(int *)(param_1 + 0x68);
      do {
        iVar26 = *(int *)(*plVar28 + 0x20);
        if (iVar26 != 0) {
          plVar32 = *(long **)(*plVar28 + 0x28);
          lVar31 = (long)iVar26 << 3;
          do {
            if (*(long *)(*plVar32 + 0x88) == 0) {
              pcVar17 = *(code **)(*(long *)(param_1 + 0x2b8) + 0x18);
            }
            else {
              pcVar17 = *(code **)(*(long *)(*plVar32 + 0x88) + 0x18);
            }
            if (pcVar17 != (code *)0x0) {
              uVar9 = (*pcVar17)(param_1);
            }
            lVar31 = lVar31 + -8;
            plVar32 = plVar32 + 1;
          } while (lVar31 != 0);
        }
        plVar28 = plVar28 + 1;
      } while (plVar28 != plVar2);
      if (*(int *)(param_1 + 0x68) != 0) {
        puVar33 = *(undefined8 **)(param_1 + 0x70);
        puVar3 = puVar33 + *(int *)(param_1 + 0x68);
        do {
          puVar29 = (undefined8 *)*puVar33;
          if (*(int *)(puVar29 + 4) != 0) {
            plVar28 = (long *)puVar29[5];
            plVar2 = plVar28 + *(int *)(puVar29 + 4);
            do {
              lVar31 = *plVar28;
              if ((*(byte *)(lVar31 + 0x35) & 1) == 0) {
                lVar30 = puVar29[1];
                if (((lVar30 != 0) && (lVar34 = *(long *)(lVar30 + 0x2b0), lVar34 != 0)) &&
                   (iVar26 = *(int *)(lVar34 + 0xc0), 0 < iVar26)) {
                  uVar20 = 0;
                  do {
                    lVar18 = *(long *)(*(long *)(lVar34 + 0xd0) + (ulong)(uVar20 >> 5) * 8) +
                             (ulong)(uVar20 & 0x1f) * 0x68;
                    if (((*(int *)(lVar18 + 0x50) <= *(int *)(*(long *)(lVar30 + 0x2b0) + 0xa4)) &&
                        (*(undefined8 **)(lVar18 + 0x58) == puVar29)) &&
                       ((*(byte *)(lVar18 + 0x4f) >> 2 & 1) == 0)) {
                      uVar9 = FUN_004d5864(lVar30,puVar29,lVar18);
                      iVar26 = *(int *)(lVar34 + 0xc0);
                    }
                    uVar20 = uVar20 + 1;
                  } while ((int)uVar20 < iVar26);
                }
                *(undefined1 *)((long)puVar29 + 0x34) = 0;
                *puVar29 = 0;
                puVar29[1] = param_1;
              }
              *(undefined1 *)(param_1 + 0x52) = 0;
              uVar9 = FUN_004d4e0c(uVar9,puVar29,lVar31);
              plVar28 = plVar28 + 1;
            } while (plVar28 != plVar2);
          }
          puVar33 = puVar33 + 1;
        } while (puVar33 != puVar3);
      }
    }
  }
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

