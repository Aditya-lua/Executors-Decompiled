// function: FUN_004e0358
// address: 0x4e0358
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004e0358(long param_1,ulong param_2,float *param_3)

{
  ushort *puVar1;
  long *plVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ushort *puVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long *plVar17;
  uint uVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint local_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint local_88;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  lVar19 = *(long *)(param_1 + 0x58);
  lVar12 = *(long *)(lVar19 + 8);
  if (((*(byte *)(lVar12 + 0x50) & 1) == 0) && ((*(byte *)(lVar19 + 0x10) >> 2 & 1) == 0)) {
    uVar15 = (uint)param_2;
    if (*(int *)(lVar19 + 0x38) == 0) {
      param_2 = param_2 & 0xffffffff;
      if ((uint)*(ushort *)(lVar19 + 0x30) == (uVar15 & 0xffff)) goto LAB_004e0410;
    }
    else {
      uVar9 = FUN_0049c77c((int *)(lVar19 + 0x38),uVar15 & 0xffff,uVar15 & 0xffff);
      param_2 = uVar9 & 0xffffffff;
      if ((uint)*(ushort *)(lVar19 + 0x30) == ((uint)uVar9 & 0xffff)) {
LAB_004e0410:
        if (*(char *)(lVar19 + 0x35) == '\x01') {
          uVar18 = *(uint *)(param_1 + 0x20);
          lVar14 = *(long *)(param_1 + 0x58);
          if (uVar18 < 0x2f) {
LAB_004e044c:
            *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x8000000;
            lVar16 = FUN_004e0358(param_1,0x2e,0);
            *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xf7ffffff;
LAB_004e048c:
            if (lVar16 == 0) {
              uVar18 = *(uint *)(param_1 + 0x20);
              goto LAB_004e0494;
            }
          }
          else {
            uVar5 = *(ushort *)(*(long *)(param_1 + 0x28) + 0x5c);
            if (uVar5 != 0xfffe) {
              if (uVar5 == 0xffff) goto LAB_004e044c;
              lVar16 = *(long *)(param_1 + 0x38) + (ulong)uVar5 * 0x2c;
              goto LAB_004e048c;
            }
LAB_004e0494:
            if (uVar18 < 0xff0f) {
LAB_004e04c4:
              *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x8000000;
              lVar16 = FUN_004e0358(param_1,0xff0e,0);
              *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xf7ffffff;
            }
            else {
              uVar5 = *(ushort *)(*(long *)(param_1 + 0x28) + 0x1fe1c);
              if (uVar5 == 0xfffe) goto LAB_004e0744;
              if (uVar5 == 0xffff) goto LAB_004e04c4;
              lVar16 = *(long *)(param_1 + 0x38) + (ulong)uVar5 * 0x2c;
            }
            if (lVar16 == 0) goto LAB_004e0744;
          }
          fVar22 = *(float *)(lVar16 + 0x10);
          fVar20 = *(float *)(lVar16 + 8);
          lVar7 = ((ulong)*(uint *)(lVar16 + 0x28) & 0x7ffff) * 4;
          lVar19 = *(long *)(*(long *)(lVar12 + 0x2b0) + 0x68) +
                   ((long)((ulong)*(uint *)(*(long *)(*(long *)(lVar12 + 0x2b0) + 0x78) + lVar7) <<
                          0x2c) >> 0x2c) * 8;
          local_88 = FUN_004d42bc(lVar12,(uint)*(ushort *)(lVar19 + 4) * 3 + 2,
                                  *(undefined2 *)(lVar19 + 6),0);
          uStack_8c = 0;
          uStack_94 = 0;
          uStack_90 = 0;
          uStack_98 = 0;
          local_b0 = (uint)*(ushort *)(lVar14 + 0x30) << 6 | 2;
          local_9c = *(undefined4 *)(lVar16 + 0x14);
          fStack_a8 = (float)*(undefined8 *)(lVar16 + 8);
          puVar11 = (ushort *)
                    (*(long *)(*(long *)(lVar12 + 0x2b0) + 0x68) +
                    ((long)((ulong)*(uint *)(*(long *)(*(long *)(lVar12 + 0x2b0) + 0x78) +
                                            (ulong)(local_88 & 0x7ffff) * 4) << 0x2c) >> 0x2c) * 8);
          local_a0 = fStack_a8 + ((fVar22 - fVar20) + 1.0) * 3.0 + -1.0;
          uStack_a4 = (undefined4)((ulong)*(undefined8 *)(lVar16 + 8) >> 0x20);
          fStack_ac = *(float *)(lVar16 + 4);
          if (*(float *)(lVar16 + 4) < local_a0) {
            fStack_ac = local_a0;
          }
          uVar10 = FUN_004d4b8c(lVar12,param_1,0,&local_b0);
          lVar19 = *(long *)(lVar12 + 0x38);
          puVar1 = (ushort *)
                   (*(long *)(*(long *)(lVar12 + 0x2b0) + 0x68) +
                   ((long)((ulong)*(uint *)(*(long *)(*(long *)(lVar12 + 0x2b0) + 0x78) + lVar7) <<
                          0x2c) >> 0x2c) * 8);
          uVar15 = (uint)puVar1[3];
          if (puVar1[3] != 0) {
            uVar5 = *puVar1;
            uVar18 = (uint)puVar1[1];
            uVar3 = *puVar11;
            uVar4 = puVar1[2];
            uVar13 = (uint)puVar11[1];
            do {
              iVar6 = *(int *)(lVar19 + 0x2c);
              memcpy((void *)(*(long *)(lVar19 + 0x30) +
                             (long)(int)(((uint)uVar3 + *(int *)(lVar19 + 0x24) * uVar13) * iVar6)),
                     (void *)(*(long *)(lVar19 + 0x30) +
                             (long)(int)(((uint)uVar5 + *(int *)(lVar19 + 0x24) * uVar18) * iVar6)),
                     (long)iVar6 * (long)(int)(uint)uVar4);
              uVar15 = uVar15 - 1;
              uVar18 = uVar18 + 1;
              uVar13 = uVar13 + 1;
            } while (uVar15 != 0);
            uVar15 = (uint)puVar1[3];
            if (puVar1[3] != 0) {
              uVar5 = puVar1[2];
              uVar3 = *puVar11;
              uVar4 = *puVar1;
              uVar18 = (uint)puVar1[1];
              uVar13 = (uint)puVar11[1];
              do {
                iVar6 = *(int *)(lVar19 + 0x2c);
                memcpy((void *)(*(long *)(lVar19 + 0x30) +
                               (long)(int)(((uint)uVar5 + (uint)uVar3 + 1 +
                                           *(int *)(lVar19 + 0x24) * uVar13) * iVar6)),
                       (void *)(*(long *)(lVar19 + 0x30) +
                               (long)(int)(((uint)uVar4 + *(int *)(lVar19 + 0x24) * uVar18) * iVar6)
                               ),(long)iVar6 * (long)(int)(uint)uVar5);
                uVar15 = uVar15 - 1;
                uVar18 = uVar18 + 1;
                uVar13 = uVar13 + 1;
              } while (uVar15 != 0);
              uVar15 = (uint)puVar1[3];
              if (puVar1[3] != 0) {
                uVar5 = *puVar11;
                uVar3 = puVar1[2];
                uVar4 = *puVar1;
                uVar18 = (uint)puVar1[1];
                uVar13 = (uint)puVar11[1];
                do {
                  iVar6 = *(int *)(lVar19 + 0x2c);
                  memcpy((void *)(*(long *)(lVar19 + 0x30) +
                                 (long)(int)(((uint)uVar5 + (uint)uVar3 * 2 + 2 +
                                             *(int *)(lVar19 + 0x24) * uVar13) * iVar6)),
                         (void *)(*(long *)(lVar19 + 0x30) +
                                 (long)(int)(((uint)uVar4 + *(int *)(lVar19 + 0x24) * uVar18) *
                                            iVar6)),(long)iVar6 * (long)(int)(uint)uVar3);
                  uVar15 = uVar15 - 1;
                  uVar18 = uVar18 + 1;
                  uVar13 = uVar13 + 1;
                } while (uVar15 != 0);
              }
            }
          }
          FUN_004d3e0c(lVar19,*puVar11,puVar11[1],puVar11[2],puVar11[3]);
          *(undefined1 *)(lVar12 + 0x52) = 0;
          goto LAB_004e08e4;
        }
      }
    }
LAB_004e0744:
    uVar18 = (uint)param_2;
    if (*(int *)(lVar19 + 0x20) != 0) {
      plVar17 = *(long **)(lVar19 + 0x28);
      lVar14 = *(long *)(param_1 + 0x60);
      plVar2 = plVar17 + *(int *)(lVar19 + 0x20);
      if (param_3 == (float *)0x0) {
        uVar13 = 0;
        do {
          lVar19 = *plVar17;
          lVar16 = *(long *)(lVar19 + 0x88);
          if (lVar16 == 0) {
            lVar16 = *(long *)(lVar12 + 0x2b8);
          }
          puVar11 = *(ushort **)(lVar19 + 0x48);
          if (puVar11 != (ushort *)0x0) {
            uVar5 = *puVar11;
            while (uVar5 != 0) {
              if (((uint)uVar5 <= (uVar18 & 0xffff)) && ((uVar18 & 0xffff) <= (uint)puVar11[1]))
              goto LAB_004e0830;
              uVar5 = puVar11[2];
              puVar11 = puVar11 + 2;
            }
          }
          uStack_90 = 0;
          uStack_8c = 0;
          fStack_a8 = 0.0;
          uStack_a4 = 0;
          local_b0 = 0;
          fStack_ac = 0.0;
          uStack_98 = 0;
          uStack_94 = 0;
          local_a0 = 0.0;
          local_9c = 0;
          local_88 = 0xffffffff;
          uVar9 = (**(code **)(lVar16 + 0x40))(lVar12,lVar19,param_1,lVar14,param_2,&local_b0,0);
          if ((uVar9 & 1) != 0) {
            local_b0 = (uVar15 & 0xffff) << 6 | local_b0 & 3 | (uVar13 & 0xf) << 2;
            uVar10 = FUN_004d4b8c(lVar12,param_1,lVar19,&local_b0);
            goto LAB_004e08e4;
          }
LAB_004e0830:
          plVar17 = plVar17 + 1;
          uVar13 = uVar13 + 1;
          lVar14 = lVar14 + *(long *)(lVar16 + 0x48);
        } while (plVar17 != plVar2);
      }
      else {
        do {
          lVar16 = *plVar17;
          lVar19 = *(long *)(lVar16 + 0x88);
          if (lVar19 == 0) {
            lVar19 = *(long *)(lVar12 + 0x2b8);
            puVar11 = *(ushort **)(lVar16 + 0x48);
          }
          else {
            puVar11 = *(ushort **)(lVar16 + 0x48);
          }
          if (puVar11 != (ushort *)0x0) {
            uVar5 = *puVar11;
            while (uVar5 != 0) {
              if (((uint)uVar5 <= (uVar18 & 0xffff)) && ((uVar18 & 0xffff) <= (uint)puVar11[1]))
              goto LAB_004e078c;
              uVar5 = puVar11[2];
              puVar11 = puVar11 + 2;
            }
          }
          uVar9 = (**(code **)(lVar19 + 0x40))(lVar12,lVar16,param_1,lVar14,param_2,0,param_3);
          if ((uVar9 & 1) != 0) {
            fVar22 = *param_3;
            if (lVar16 != 0) {
              fVar20 = *(float *)(**(long **)(*(long *)(param_1 + 0x58) + 0x28) + 0x3c);
              if (fVar20 == 0.0) {
                fVar20 = 1.0;
              }
              else {
                fVar20 = *(float *)(param_1 + 0x14) / fVar20;
              }
              fVar21 = fVar20 * *(float *)(lVar16 + 0x5c);
              fVar20 = fVar20 * *(float *)(lVar16 + 0x58);
              if (fVar22 <= fVar21) {
                fVar21 = fVar22;
              }
              if (fVar20 <= fVar22) {
                fVar20 = fVar21;
              }
              fVar22 = (float)(int)(fVar20 + 0.5);
              if (*(char *)(lVar16 + 0x36) == '\0') {
                fVar22 = fVar20;
              }
              fVar22 = *(float *)(lVar16 + 0x60) + fVar22;
            }
            FUN_004dfea8(param_1,(uVar18 & 0xffff) + 1);
            uVar10 = 0;
            *(float *)(*(long *)(param_1 + 8) + (param_2 & 0xffff) * 4) = fVar22;
            goto LAB_004e08e4;
          }
LAB_004e078c:
          plVar17 = plVar17 + 1;
          lVar14 = lVar14 + *(long *)(lVar19 + 0x48);
        } while (plVar17 != plVar2);
      }
    }
    if ((*(byte *)(param_1 + 0x4f) >> 3 & 1) == 0) {
      if (*(int *)(param_1 + 0x40) == -1) {
        FUN_004f3cf8(param_1);
      }
      FUN_004dfea8(param_1,(uVar18 & 0xffff) + 1);
      uVar10 = 0;
      *(undefined4 *)(*(long *)(param_1 + 8) + (param_2 & 0xffff) * 4) =
           *(undefined4 *)(param_1 + 0x10);
      *(undefined2 *)(*(long *)(param_1 + 0x28) + (param_2 & 0xffff) * 2) = 0xfffe;
      goto LAB_004e08e4;
    }
  }
  else if ((*(int *)(param_1 + 0x40) == -1) && ((*(byte *)(param_1 + 0x4f) >> 3 & 1) == 0)) {
    FUN_004f3cf8(param_1);
    uVar10 = 0;
    goto LAB_004e08e4;
  }
  uVar10 = 0;
LAB_004e08e4:
  if (*(long *)(lVar8 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10);
  }
  return;
}

