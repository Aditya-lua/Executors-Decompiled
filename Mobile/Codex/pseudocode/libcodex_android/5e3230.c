// function: FUN_005e3230
// address: 0x5e3230
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_005e3230(undefined8 *param_1,uint param_2,ulong param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint *puVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  ulong *puVar9;
  bool bVar10;
  uint uVar11;
  uint uVar15;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  long *plVar16;
  uint *puVar17;
  uint *puVar18;
  undefined8 *puVar19;
  ulong *__ptr;
  undefined8 uVar20;
  undefined4 *puVar21;
  void *__src;
  ulong uVar22;
  undefined8 *puVar23;
  size_t __n;
  undefined8 *puVar24;
  ulong uVar25;
  ulong *puVar26;
  uint *local_98;
  uint *local_90;
  undefined8 *puStack_88;
  uint *local_80;
  uint local_74;
  uint local_70;
  uint local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  plVar16 = (long *)param_1[1];
  puVar19 = (undefined8 *)*param_1;
  __ptr = (ulong *)*plVar16;
  uVar25 = param_3 & 0xffffffff | (ulong)*(uint *)(param_1[2] + 0x18) << 0x20;
  plVar16[1] = (long)__ptr;
  local_70 = param_5;
  local_6c = param_4;
  if (__ptr < (ulong *)plVar16[2]) {
    puVar26 = __ptr + 1;
    *__ptr = uVar25;
  }
  else {
    uVar22 = plVar16[2] - (long)__ptr;
    uVar12 = (long)uVar22 >> 2;
    if (uVar12 < 2) {
      uVar12 = 1;
    }
    if (0x7ffffffffffffff7 < uVar22) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 >> 0x3d != 0) {
LAB_005e3924:
      if (*(long *)(lVar5 + 0x28) == local_68) {
        FUN_00266a44();
code_r0x005e3938:
        if (*(long *)(lVar5 + 0x28) == local_68) {
          FUN_005ecfd8();
        }
      }
      goto LAB_005e394c;
    }
    puVar9 = (ulong *)FUN_00860984(uVar12 * 8);
    *puVar9 = uVar25;
    puVar26 = puVar9 + 1;
    *plVar16 = (long)puVar9;
    plVar16[1] = (long)puVar26;
    plVar16[2] = (long)(puVar9 + uVar12);
    if (__ptr != (ulong *)0x0) {
      free(__ptr);
    }
  }
  lVar13 = param_1[3];
  plVar16[1] = (long)puVar26;
  plVar16 = *(long **)(lVar13 + 8);
  puVar18 = (uint *)plVar16[3];
  puVar4 = (uint *)plVar16[4];
  if (puVar18 != puVar4) {
    do {
      puVar17 = puVar18 + 1;
      *(undefined1 *)(*plVar16 + (ulong)*puVar18) = 0;
      puVar18 = puVar17;
    } while (puVar17 != puVar4);
    puVar18 = (uint *)plVar16[3];
  }
  plVar14 = (long *)param_1[1];
  plVar16[4] = (long)puVar18;
  plVar16 = plVar14 + 1;
  lVar13 = *plVar16;
  if (*plVar14 != lVar13) {
    uVar1 = param_2 & 0xff;
    do {
      uVar6 = *(uint *)(lVar13 + -8);
      uVar2 = *(uint *)(lVar13 + -4);
      *plVar16 = lVar13 + -8;
      if ((local_6c <= uVar6) && (uVar6 < local_70)) {
        if (((ulong)((long)(puVar19[0x16] - puVar19[0x15]) >> 2) <= (ulong)uVar6) ||
           (uVar6 = *(uint *)(puVar19[0x15] + (ulong)uVar6 * 4), uVar6 == 0xffffffff)) {
LAB_005e38ec:
          if (*(long *)(lVar5 + 0x28) == local_68) {
            return 1;
          }
          goto LAB_005e394c;
        }
        uVar8 = 2;
        if ((int)uVar1 <= (int)uVar2) {
          uVar8 = 4;
        }
        if (uVar2 == 0xfffffffe) {
          uVar8 = 1;
        }
        uVar25 = FUN_005ecc74(*(undefined8 *)(param_1[3] + 8),uVar6,uVar8);
        if ((uVar25 & 1) == 0) goto LAB_005e3358;
        uVar20 = 1;
        uVar25 = FUN_00521fd4(*puVar19,1,*(undefined4 *)(puVar19 + 4));
        if ((uVar25 & 1) == 0) goto LAB_005e38d8;
        puVar21 = (undefined4 *)(puVar19[0x12] + (ulong)uVar6 * 0x18);
        if (uVar2 == 0xfffffffe) {
LAB_005e33f8:
          uVar25 = FUN_005fb648(puVar19,puVar21,param_2);
          if ((uVar25 & 1) != 0) goto LAB_005e38ec;
        }
        else {
          iVar7 = puVar21[2];
          if (iVar7 < 0x37) {
            if (iVar7 == 0x15) {
LAB_005e34a0:
              uVar6 = puVar21[3];
              uVar25 = (ulong)uVar6;
              uVar15 = uVar6 >> 8;
              if ((uVar6 & 0xff0000) == 0) {
LAB_005e34c4:
                if ((uVar15 & 0xff) <= (param_2 & 0xff)) {
LAB_005e3574:
                  if ((int)uVar1 <= (int)uVar2) goto LAB_005e38ec;
                }
                goto LAB_005e340c;
              }
              if (iVar7 == 0x37) goto LAB_005e3550;
              if (iVar7 == 0x16) goto LAB_005e34bc;
            }
            else if (iVar7 == 0x16) {
              uVar25 = (ulong)(uint)puVar21[3];
LAB_005e34bc:
              uVar15 = (uint)(uVar25 >> 8);
              if ((uVar25 & 0xff0000) == 0) goto LAB_005e34c4;
            }
            goto LAB_005e33f8;
          }
          if (iVar7 != 0x37) {
            if (iVar7 == 0x57) goto LAB_005e34a0;
            goto LAB_005e33f8;
          }
          uVar25 = (ulong)(uint)puVar21[3];
LAB_005e3550:
          if ((uVar25 & 0xff000000) != 0) goto LAB_005e33f8;
          if ((param_2 & 0xff) == ((uint)(uVar25 >> 8) & 0xff)) goto LAB_005e38ec;
          if (((uint)(uVar25 >> 0x10) & 0xff) <= (param_2 & 0xff)) goto LAB_005e3574;
        }
LAB_005e340c:
        uVar25 = FUN_005fbab8(puVar19,puVar21,param_2);
        if ((uVar25 & 1) == 0) {
          iVar7 = puVar21[2];
          uVar6 = puVar21[3];
          uVar15 = iVar7 - 0x38;
          uVar11 = uVar6 >> 8 & 0xff;
          if (uVar15 < 0x15) {
            if ((1 << (ulong)(uVar15 & 0x1f) & 0x100029U) == 0) {
              if (uVar15 == 1) {
                if (uVar11 + 2 != uVar1) {
LAB_005e35c0:
                  local_74 = uVar2;
                  goto LAB_005e35ec;
                }
              }
              else {
                if (uVar15 != 2) goto LAB_005e3518;
                if ((uVar11 + 2 != uVar1) &&
                   (((*(byte *)(puVar21 + 4) == 0 || (uVar1 < uVar11 + 3)) ||
                    ((uint)*(byte *)(puVar21 + 4) + uVar11 + 3 <= uVar1)))) goto LAB_005e35c0;
              }
            }
            else if (((param_2 & 0xff) < (uVar6 >> 8 & 0xff)) || (uVar11 + 2 < uVar1))
            goto LAB_005e3520;
          }
          else {
LAB_005e3518:
            if (iVar7 != 0x16) {
LAB_005e3520:
              if (iVar7 < 0x3f) {
                if (iVar7 == 0x15) {
LAB_005e3594:
                  uVar6 = uVar6 >> 0x18;
                  if (uVar6 == 1) {
                    local_74 = 0xffffffff;
                  }
                  else {
                    local_74 = uVar11;
                    if (uVar6 != 0) {
                      local_74 = (uVar6 + uVar11) - 2;
                    }
                  }
                }
                else {
                  local_74 = uVar2;
                  if (iVar7 == 0x37) {
                    if (uVar6 >> 0x18 == 0) {
                      uVar2 = 0xffffffff;
                    }
                    uVar11 = uVar2;
                    goto LAB_005e380c;
                  }
                }
LAB_005e35ec:
                puVar24 = (undefined8 *)param_1[1];
                local_98 = &local_6c;
                local_80 = &local_74;
                local_90 = &local_70;
                puStack_88 = puVar24;
                switch(iVar7) {
                case 3:
                  if ((puVar21[3] & 0xff000000) == 0) goto LAB_005e382c;
                  uVar8 = FUN_005780d4(puVar21[3],*puVar21);
                  FUN_005eced4(&local_98,uVar8);
                  break;
                default:
                  goto LAB_005e382c;
                case 0x17:
                case 0x18:
                case 0x3b:
                case 0x3d:
                case 0x43:
                case 0x4c:
                  iVar7 = FUN_005780d4(puVar21[3],*puVar21);
                  if (((int)local_6c <= iVar7) && (iVar7 < (int)local_70)) {
                    puVar3 = (undefined8 *)puVar24[1];
                    uVar20 = CONCAT44(local_74,iVar7);
                    if (puVar3 < (undefined8 *)puVar24[2]) {
                      puVar23 = puVar3 + 1;
                      *puVar3 = uVar20;
                    }
                    else {
                      __src = (void *)*puVar24;
                      __n = (long)puVar3 - (long)__src;
                      uVar25 = ((long)__n >> 3) + 1;
                      if (uVar25 >> 0x3d != 0) goto code_r0x005e3938;
                      uVar22 = (long)puVar24[2] - (long)__src;
                      uVar12 = (long)uVar22 >> 2;
                      if (uVar12 <= uVar25) {
                        uVar12 = uVar25;
                      }
                      if (0x7ffffffffffffff7 < uVar22) {
                        uVar12 = 0x1fffffffffffffff;
                      }
                      if (uVar12 >> 0x3d != 0) goto LAB_005e3924;
                      lVar13 = FUN_00860984();
                      puVar3 = (undefined8 *)(lVar13 + __n);
                      puVar23 = puVar3 + 1;
                      *puVar3 = uVar20;
                      memcpy(puVar3 + -((long)__n >> 3),__src,__n);
                      *puVar24 = puVar3 + -((long)__n >> 3);
                      puVar24[1] = puVar23;
                      puVar24[2] = lVar13 + uVar12 * 8;
                      if (__src != (void *)0x0) {
                        free(__src);
                      }
                    }
                    puVar24[1] = puVar23;
                  }
                  break;
                case 0x3c:
                case 0x44:
                case 0x49:
                case 0x4a:
                case 0x4b:
                case 0x59:
                case 0x5c:
                  uVar6 = FUN_005780d4(puVar21[3],*puVar21);
                  if ((int)uVar6 < 0) {
                    bVar10 = false;
                    lVar13 = 0;
joined_r0x005e37b0:
                    if (((int)local_6c <= (int)uVar6) && ((int)uVar6 < (int)local_70)) {
                      if (bVar10) {
code_r0x005e37dc:
                        uVar25 = func_0x005ece58(*(undefined4 *)(lVar13 + 8),
                                                 *(undefined4 *)(lVar13 + 0xc),uVar2);
                      }
                      else {
                        uVar25 = (ulong)local_74;
                      }
                      FUN_005ecb98(param_1[1],(ulong)uVar6 | uVar25 << 0x20);
                    }
                  }
                  else {
                    lVar13 = FUN_005cb1d8(puVar19,(ulong)uVar6);
                    if (((lVar13 == 0) ||
                        ((*(int *)(lVar13 + 8) != 0x57 && (*(int *)(lVar13 + 8) != 0x15)))) ||
                       (*(uint *)(lVar13 + 4) != uVar6)) {
                      bVar10 = false;
                      goto joined_r0x005e37b0;
                    }
                    uVar25 = FUN_005fbab8(puVar19,lVar13,param_2);
                    if ((uVar25 & 1) == 0) {
                      if (*(uint *)(lVar13 + 0xc) >> 0x18 != 0) {
                        bVar10 = true;
                        goto joined_r0x005e37b0;
                      }
                      if ((((*(uint *)(lVar13 + 0xc) >> 8 & 0xff) <= (param_2 & 0xff)) ||
                          ((int)uVar6 < (int)local_6c)) || ((int)local_70 <= (int)uVar6))
                      goto LAB_005e3868;
                      goto code_r0x005e37dc;
                    }
                  }
                  goto LAB_005e3868;
                }
              }
              else {
                if (iVar7 != 0x3f) {
                  local_74 = uVar2;
                  if (iVar7 != 0x57) goto LAB_005e35ec;
                  goto LAB_005e3594;
                }
                uVar2 = uVar6 >> 0x10 & 0xff;
                if (uVar2 == 1) {
                  uVar11 = 0xffffffff;
                }
                else if (uVar2 != 0) {
                  uVar11 = (uVar11 + (uVar6 >> 0x10 & 0xff)) - 2;
                }
LAB_005e380c:
                puStack_88 = (undefined8 *)param_1[1];
                local_74 = uVar11;
LAB_005e382c:
                local_80 = &local_74;
                local_90 = &local_70;
                local_98 = &local_6c;
                uVar25 = FUN_007e21dc();
                if ((((uVar25 & 1) != 0) || (uVar25 = FUN_007e21fc(puVar21[2]), (uVar25 & 1) != 0))
                   || (puVar21[2] - 0x38 < 3)) {
                  uVar8 = FUN_005780d4(puVar21[3],*puVar21);
                  FUN_005eced4(&local_98,uVar8);
                }
LAB_005e3868:
                uVar2 = puVar21[1];
                if ((local_6c <= uVar2) && (uVar2 < local_70)) {
                  FUN_005ecb98(param_1[1],CONCAT44(local_74,uVar2));
                }
              }
            }
          }
        }
      }
LAB_005e3358:
      plVar16 = (long *)param_1[1] + 1;
      lVar13 = *plVar16;
    } while (*(long *)param_1[1] != lVar13);
  }
  uVar20 = 0;
LAB_005e38d8:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return uVar20;
  }
LAB_005e394c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

