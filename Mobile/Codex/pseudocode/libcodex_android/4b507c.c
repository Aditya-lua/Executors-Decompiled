// function: FUN_004b507c
// address: 0x4b507c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_004b507c(float *param_1,int param_2,float *param_3,uint param_4)

{
  uint *puVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  char cVar10;
  long lVar11;
  long lVar12;
  bool bVar13;
  float *pfVar14;
  long lVar15;
  undefined1 uVar16;
  uint uVar17;
  long lVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar12 = DAT_008833b0;
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  pfVar14 = param_1;
  if (param_3 != (float *)0x0) {
    pfVar14 = param_3;
  }
  uVar4 = *(uint *)(DAT_008833b0 + 0x1e68);
  *(int *)(DAT_008833b0 + 0x1ea8) = param_2;
  uVar20 = *(undefined8 *)param_1;
  lVar18 = *(long *)(lVar12 + 0x14c0);
  *(undefined8 *)(lVar12 + 0x1ebc) = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(lVar12 + 0x1eb4) = uVar20;
  uVar4 = uVar4 | param_4 | *(uint *)(lVar12 + 0x1e74);
  uVar20 = *(undefined8 *)pfVar14;
  *(undefined8 *)(lVar12 + 0x1ecc) = *(undefined8 *)(pfVar14 + 2);
  *(undefined8 *)(lVar12 + 0x1ec4) = uVar20;
  *(uint *)(lVar12 + 0x1eac) = uVar4;
  *(undefined4 *)(lVar12 + 0x1eb0) = 0;
  pfVar14 = param_1;
  if (param_2 != 0) {
    if (*(int *)(lVar12 + 0x1534) == param_2) {
      *(int *)(lVar12 + 0x1538) = param_2;
      iVar5 = *(int *)(lVar12 + 0x156c);
    }
    else {
      iVar5 = *(int *)(lVar12 + 0x156c);
    }
    if (iVar5 == param_2) {
      *(undefined1 *)(lVar12 + 0x1575) = 1;
    }
    if ((uVar4 >> 1 & 1) == 0) {
      uVar6 = *(uint *)(lVar18 + 0x170);
      iVar5 = *(int *)(lVar12 + 0x201c);
      *(ushort *)(lVar18 + 0x176) =
           *(ushort *)(lVar18 + 0x176) | (ushort)(1 << (ulong)(uVar6 & 0x1f));
      if ((((iVar5 == param_2) || (*(char *)(lVar12 + 0x2081) == '\x01')) &&
          (lVar15 = *(long *)(lVar12 + 0x2020),
          *(long *)(lVar15 + 0x3d8) == *(long *)(lVar18 + 0x3d8))) &&
         ((lVar18 == lVar15 ||
          (((*(uint *)(lVar15 + 0x18) | *(uint *)(lVar18 + 0x18)) >> 8 & 1) != 0)))) {
        uStack_78 = *(undefined8 *)(lVar12 + 0x1ecc);
        local_80 = *(undefined8 *)(lVar12 + 0x1ec4);
        if ((*(byte *)(lVar18 + 0x178) & 1) == 0) {
          fVar19 = *(float *)(lVar18 + 0x270);
          fVar21 = *(float *)(lVar18 + 0x268);
          fVar24 = fVar19;
          if ((float)local_80 <= fVar19) {
            fVar24 = (float)local_80;
          }
          fVar25 = fVar21;
          if (fVar21 <= (float)local_80) {
            fVar25 = fVar24;
          }
          if ((float)uStack_78 <= fVar19) {
            fVar19 = (float)uStack_78;
          }
          local_80._4_4_ = (float)((ulong)local_80 >> 0x20);
          local_80 = CONCAT44(local_80._4_4_,fVar25);
          if (fVar21 <= (float)uStack_78) {
            fVar21 = fVar19;
          }
          uStack_78._4_4_ = (float)((ulong)uStack_78 >> 0x20);
          uStack_78 = CONCAT44(uStack_78._4_4_,fVar21);
        }
        if ((*(byte *)(lVar12 + 0x2082) & 1) == 0) {
          uVar16 = 0;
LAB_004b54c0:
          uVar17 = uVar4 & 0x40;
          cVar10 = *(char *)(lVar12 + 0x20c1);
        }
        else {
          uVar16 = 1;
          if ((*(uint *)(lVar12 + 0x202c) != uVar6) || ((uVar4 & 0x40) != 0)) goto LAB_004b54c0;
          if (((uVar4 >> 2 & 1) == 0) || (*(int *)(lVar12 + 0x2090) == 0)) {
            uVar20 = *(undefined8 *)(lVar18 + 0x128);
            *(long *)(lVar12 + 0x2088) = lVar18;
            *(undefined4 *)(lVar12 + 0x2094) = *(undefined4 *)(lVar12 + 0x1e64);
            *(int *)(lVar12 + 0x2090) = param_2;
            *(uint *)(lVar12 + 0x20a8) = uVar4;
            fVar19 = (float)uVar20;
            fVar21 = (float)((ulong)uVar20 >> 0x20);
            *(ulong *)(lVar12 + 0x20a0) =
                 CONCAT44((float)((ulong)*(undefined8 *)(lVar12 + 0x1ecc) >> 0x20) - fVar21,
                          (float)*(undefined8 *)(lVar12 + 0x1ecc) - fVar19);
            *(ulong *)(lVar12 + 0x2098) =
                 CONCAT44((float)((ulong)*(undefined8 *)(lVar12 + 0x1ec4) >> 0x20) - fVar21,
                          (float)*(undefined8 *)(lVar12 + 0x1ec4) - fVar19);
            if ((uVar4 >> 0x15 & 1) != 0) {
              *(undefined8 *)(lVar12 + 0x20b8) = *(undefined8 *)(lVar12 + 0x1e80);
            }
            if ((uVar4 >> 2 & 1) != 0) goto LAB_004b5660;
            uVar17 = 0;
            uVar16 = 0;
            *(undefined1 *)(lVar12 + 0x2082) = 0;
            *(undefined1 *)(lVar12 + 0x2081) = *(undefined1 *)(lVar12 + 0x20c1);
            cVar10 = *(char *)(lVar12 + 0x20c1);
          }
          else {
LAB_004b5660:
            uVar17 = 0;
            uVar16 = 1;
            cVar10 = *(char *)(lVar12 + 0x20c1);
          }
        }
        if ((cVar10 == '\x01') && (uVar17 == 0)) {
          uVar17 = *(uint *)(lVar12 + 0x20c4);
          if ((uVar17 >> 9 & 1) == 0) {
            if ((*(byte *)(lVar18 + 0x16) & 1) == 0) {
              if ((uVar17 >> 10 & 1) == 0) goto LAB_004b5544;
              if ((*(uint *)(lVar12 + 0x202c) == uVar6) &&
                 (*(int *)(lVar12 + 0x2028) == *(int *)(lVar12 + 0x1e64))) {
                if ((uVar4 & 1) == 0) {
                  bVar13 = (uVar4 & 0x100000) != 0 || (*(uint *)(lVar12 + 0x28) & 1) != 0;
                  iVar8 = *(int *)(lVar12 + 0x2100);
                }
                else {
                  bVar13 = false;
                  iVar8 = *(int *)(lVar12 + 0x2100);
                }
                goto joined_r0x004b5684;
              }
            }
          }
          else if ((uVar17 >> 10 & 1) == 0) {
LAB_004b5544:
            if ((iVar5 != param_2) || ((uVar17 >> 4 & 1) != 0)) {
              lVar3 = 0x2108;
              if (lVar18 != lVar15) {
                lVar3 = 0x2178;
              }
              plVar2 = (long *)(lVar12 + lVar3);
              pfVar14 = (float *)FUN_004ca048(plVar2,&local_80);
              lVar15 = DAT_008833b0;
              if (((ulong)pfVar14 & 1) != 0) {
                uVar23 = *(undefined8 *)(DAT_008833b0 + 0x1ecc);
                uVar22 = *(undefined8 *)(DAT_008833b0 + 0x1ec4);
                uVar7 = *(undefined4 *)(DAT_008833b0 + 0x1ea8);
                uVar6 = *(uint *)(DAT_008833b0 + 0x1eac);
                uVar20 = *(undefined8 *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x128);
                *plVar2 = *(long *)(DAT_008833b0 + 0x14c0);
                uVar9 = *(undefined4 *)(lVar15 + 0x1e64);
                *(uint *)(plVar2 + 4) = uVar6;
                *(undefined4 *)(plVar2 + 1) = uVar7;
                *(undefined4 *)((long)plVar2 + 0xc) = uVar9;
                fVar19 = (float)uVar20;
                fVar21 = (float)((ulong)uVar20 >> 0x20);
                plVar2[3] = CONCAT44((float)((ulong)uVar23 >> 0x20) - fVar21,(float)uVar23 - fVar19)
                ;
                plVar2[2] = CONCAT44((float)((ulong)uVar22 >> 0x20) - fVar21,(float)uVar22 - fVar19)
                ;
                if ((uVar6 >> 0x15 & 1) != 0) {
                  plVar2[6] = *(long *)(lVar15 + 0x1e80);
                }
              }
              if ((*(byte *)(lVar12 + 0x20c4) >> 5 & 1) != 0) {
                fVar19 = *(float *)(lVar18 + 0x234);
                if (local_80._4_4_ < fVar19) {
                  fVar21 = *(float *)(lVar18 + 0x22c);
                  if (((fVar21 < uStack_78._4_4_) && ((float)local_80 < *(float *)(lVar18 + 0x230)))
                     && (*(float *)(lVar18 + 0x228) < (float)uStack_78)) {
                    fVar24 = fVar19;
                    if (uStack_78._4_4_ <= fVar19) {
                      fVar24 = uStack_78._4_4_;
                    }
                    fVar25 = fVar21;
                    if (fVar21 <= uStack_78._4_4_) {
                      fVar25 = fVar24;
                    }
                    if (local_80._4_4_ <= fVar19) {
                      fVar19 = local_80._4_4_;
                    }
                    if (fVar21 <= local_80._4_4_) {
                      fVar21 = fVar19;
                    }
                    if (((uStack_78._4_4_ - local_80._4_4_) * 0.7 <= fVar25 - fVar21) &&
                       (pfVar14 = (float *)FUN_004ca048(lVar12 + 0x2140,&local_80),
                       ((ulong)pfVar14 & 1) != 0)) {
                      lVar15 = lVar12 + 0x2140;
                      goto LAB_004b5758;
                    }
                  }
                }
              }
            }
          }
          else {
            bVar13 = true;
            iVar8 = *(int *)(lVar12 + 0x2100);
joined_r0x004b5684:
            if (iVar8 == -1) {
              if (iVar5 == param_2) {
                if (*(int *)(lVar12 + 0x2110) != 0) {
                  *(undefined1 *)(lVar12 + 0x20c1) = 0;
                  *(undefined1 *)(lVar12 + 0x2081) = uVar16;
                }
              }
              else if (bVar13) {
                uVar20 = *(undefined8 *)(lVar18 + 0x128);
                *(long *)(lVar12 + 0x2108) = lVar18;
                *(undefined4 *)(lVar12 + 0x2114) = *(undefined4 *)(lVar12 + 0x1e64);
                *(int *)(lVar12 + 0x2110) = param_2;
                *(uint *)(lVar12 + 0x2128) = uVar4;
                fVar19 = (float)uVar20;
                fVar21 = (float)((ulong)uVar20 >> 0x20);
                *(ulong *)(lVar12 + 0x2120) =
                     CONCAT44((float)((ulong)*(undefined8 *)(lVar12 + 0x1ecc) >> 0x20) - fVar21,
                              (float)*(undefined8 *)(lVar12 + 0x1ecc) - fVar19);
                *(ulong *)(lVar12 + 0x2118) =
                     CONCAT44((float)((ulong)*(undefined8 *)(lVar12 + 0x1ec4) >> 0x20) - fVar21,
                              (float)*(undefined8 *)(lVar12 + 0x1ec4) - fVar19);
                if ((uVar4 >> 0x15 & 1) != 0) {
                  *(undefined8 *)(lVar12 + 0x2138) = *(undefined8 *)(lVar12 + 0x1e80);
                }
              }
            }
            else if (iVar8 == 0) {
              if (bVar13) {
                if (iVar5 == param_2) {
                  uVar20 = *(undefined8 *)(lVar18 + 0x128);
                  *(undefined1 *)(lVar12 + 0x20c1) = 0;
                  *(undefined4 *)(lVar12 + 0x2114) = *(undefined4 *)(lVar12 + 0x1e64);
                  *(long *)(lVar12 + 0x2108) = lVar18;
                  *(int *)(lVar12 + 0x2110) = param_2;
                  *(uint *)(lVar12 + 0x2128) = uVar4;
                  fVar19 = (float)uVar20;
                  fVar21 = (float)((ulong)uVar20 >> 0x20);
                  *(ulong *)(lVar12 + 0x2120) =
                       CONCAT44((float)((ulong)*(undefined8 *)(lVar12 + 0x1ecc) >> 0x20) - fVar21,
                                (float)*(undefined8 *)(lVar12 + 0x1ecc) - fVar19);
                  *(ulong *)(lVar12 + 0x2118) =
                       CONCAT44((float)((ulong)*(undefined8 *)(lVar12 + 0x1ec4) >> 0x20) - fVar21,
                                (float)*(undefined8 *)(lVar12 + 0x1ec4) - fVar19);
                  if ((uVar4 >> 0x15 & 1) != 0) {
                    *(undefined8 *)(lVar12 + 0x2138) = *(undefined8 *)(lVar12 + 0x1e80);
                  }
                  *(undefined1 *)(lVar12 + 0x2081) = uVar16;
                }
                if (*(int *)(lVar12 + 0x21b8) == 0) {
                  lVar15 = lVar12 + 0x21b0;
LAB_004b5758:
                  pfVar14 = (float *)FUN_004c0110(lVar15);
                }
              }
            }
            else if (iVar8 == 1) {
              if (bVar13) {
                if (*(int *)(lVar12 + 0x21b8) == 0) {
                  uVar20 = *(undefined8 *)(lVar18 + 0x128);
                  *(long *)(lVar12 + 0x21b0) = lVar18;
                  *(int *)(lVar12 + 0x21b8) = param_2;
                  *(undefined4 *)(lVar12 + 0x21bc) = *(undefined4 *)(lVar12 + 0x1e64);
                  *(uint *)(lVar12 + 0x21d0) = uVar4;
                  fVar19 = (float)uVar20;
                  fVar21 = (float)((ulong)uVar20 >> 0x20);
                  *(ulong *)(lVar12 + 0x21c8) =
                       CONCAT44((float)((ulong)*(undefined8 *)(lVar12 + 0x1ecc) >> 0x20) - fVar21,
                                (float)*(undefined8 *)(lVar12 + 0x1ecc) - fVar19);
                  *(ulong *)(lVar12 + 0x21c0) =
                       CONCAT44((float)((ulong)*(undefined8 *)(lVar12 + 0x1ec4) >> 0x20) - fVar21,
                                (float)*(undefined8 *)(lVar12 + 0x1ec4) - fVar19);
                  if ((uVar4 >> 0x15 & 1) != 0) {
                    *(undefined8 *)(lVar12 + 0x21e0) = *(undefined8 *)(lVar12 + 0x1e80);
                  }
                }
                iVar8 = *(int *)(lVar12 + 0x2104) + -1;
                if ((0 < *(int *)(lVar12 + 0x2104)) &&
                   (*(int *)(lVar12 + 0x2104) = iVar8, iVar8 == 0)) {
                  pfVar14 = (float *)FUN_004c00b0(lVar12 + 0x2108);
                  goto LAB_004b57c0;
                }
              }
              if (iVar5 == param_2) {
                *(undefined4 *)(lVar12 + 0x2104) = 1;
              }
            }
          }
        }
LAB_004b57c0:
        if (*(int *)(lVar12 + 0x201c) == param_2) {
          if (*(long *)(lVar12 + 0x2020) != lVar18) {
            FUN_004bf430(lVar18);
          }
          *(undefined4 *)(lVar12 + 0x202c) = *(undefined4 *)(lVar18 + 0x170);
          pfVar14 = (float *)FUN_004bf260(*(undefined4 *)(lVar12 + 0x1e64));
          *(undefined1 *)(lVar12 + 0x201b) = 1;
          *(undefined4 *)(lVar12 + 0x2028) = *(undefined4 *)(lVar12 + 0x1e64);
          *(uint *)(lVar12 + 0x2030) = uVar4;
          if ((*(byte *)(lVar12 + 0x1eae) >> 5 & 1) != 0) {
            *(undefined8 *)(lVar12 + 0x2078) = *(undefined8 *)(lVar12 + 0x1e80);
          }
          lVar15 = lVar18 + (ulong)*(uint *)(lVar18 + 0x170) * 0x10;
          fVar19 = (float)*(undefined8 *)(lVar18 + 0x128);
          fVar21 = (float)((ulong)*(undefined8 *)(lVar18 + 0x128) >> 0x20);
          *(ulong *)(lVar15 + 0x400) =
               CONCAT44((float)((ulong)uStack_78 >> 0x20) - fVar21,(float)uStack_78 - fVar19);
          *(ulong *)(lVar15 + 0x3f8) =
               CONCAT44((float)((ulong)local_80 >> 0x20) - fVar21,(float)local_80 - fVar19);
        }
      }
    }
    lVar15 = DAT_008833b0;
    if (((*(byte *)(lVar12 + 0x1e70) >> 2 & 1) != 0) &&
       ((*(byte *)(DAT_008833b0 + 0x1eac) >> 6 & 1) == 0)) {
      uVar4 = *(uint *)(DAT_008833b0 + 0x1e90);
      if ((uVar4 >> 0x12 & 1) == 0) {
        pfVar14 = (float *)FUN_004acba4(*(undefined4 *)(DAT_008833b0 + 0x1e8c),uVar4 & 0x3fcff,
                                        param_2);
      }
      else {
        puVar1 = (uint *)(DAT_008833b0 + 0x1eb0);
        uVar7 = *(undefined4 *)(DAT_008833b0 + 0x1e8c);
        *(undefined4 *)(DAT_008833b0 + 0x1ef4) = uVar7;
        *(uint *)(lVar15 + 0x1eb0) = *puVar1 | 0x400;
        pfVar14 = (float *)FUN_004acba4(uVar7,uVar4 & 0x3fcff,param_2);
      }
      if ((((ulong)pfVar14 & 1) != 0) && (*(int *)(lVar15 + 0x2034) == 0)) {
        *(int *)(lVar15 + 0x2034) = param_2;
        *(undefined4 *)(lVar15 + 0x2040) = 0x11;
        lVar3 = DAT_008833b0;
        *(int *)(lVar15 + 0x203c) = param_2;
        *(int *)(lVar15 + 0x2038) = param_2;
        *(int *)(lVar3 + 0x2058) = param_2;
        *(undefined4 *)(lVar3 + 0x205c) = 0x3dcccccd;
      }
    }
  }
  fVar19 = *(float *)(lVar18 + 0x26c);
  fVar21 = param_1[3];
  *(undefined8 *)(lVar12 + 0x1e70) = 0;
  if ((((fVar21 <= fVar19) || (*(float *)(lVar18 + 0x274) <= param_1[1])) ||
      (param_1[2] <= *(float *)(lVar18 + 0x268))) || (*(float *)(lVar18 + 0x270) <= *param_1)) {
    if ((param_2 == 0) ||
       (((param_2 != *(int *)(lVar12 + 0x1534) && (param_2 != *(int *)(lVar12 + 0x1568))) &&
        ((param_2 != *(int *)(lVar12 + 0x201c) && (param_2 != *(int *)(lVar12 + 0x2034))))))) {
      bVar13 = false;
      pfVar14 = (float *)0x0;
      if (*(char *)(lVar12 + 0x1532) != '\x01') goto LAB_004b5488;
      goto LAB_004b53ac;
    }
    bVar13 = false;
LAB_004b53b0:
    if (param_2 == *(int *)(lVar12 + 0x1e6c)) {
      FUN_004b6978(pfVar14);
    }
    if (*(int *)(lVar12 + 0x156c) != param_2) goto LAB_004b53dc;
    *(undefined4 *)(lVar12 + 0x1570) = *(undefined4 *)(lVar12 + 4);
    if (bVar13) goto LAB_004b53e0;
  }
  else {
    bVar13 = true;
LAB_004b53ac:
    if (param_2 != 0) goto LAB_004b53b0;
LAB_004b53dc:
    if (bVar13) {
LAB_004b53e0:
      *(uint *)(lVar12 + 0x1eb0) = *(uint *)(lVar12 + 0x1eb0) | 0x100;
    }
  }
  lVar18 = *(long *)(DAT_008833b0 + 0x14c0);
  fVar19 = *param_1;
  if (*param_1 < *(float *)(lVar18 + 0x268)) {
    fVar19 = *(float *)(lVar18 + 0x268);
  }
  if (fVar19 - *(float *)(DAT_008833b0 + 0xcfc) <= *(float *)(DAT_008833b0 + 0x110)) {
    pfVar14 = (float *)0x1;
    fVar19 = param_1[3];
    if (*(float *)(lVar18 + 0x274) <= param_1[3]) {
      fVar19 = *(float *)(lVar18 + 0x274);
    }
    fVar21 = param_1[2];
    if (*(float *)(lVar18 + 0x270) <= param_1[2]) {
      fVar21 = *(float *)(lVar18 + 0x270);
    }
    fVar24 = param_1[1];
    if (param_1[1] < *(float *)(lVar18 + 0x26c)) {
      fVar24 = *(float *)(lVar18 + 0x26c);
    }
    if (((fVar24 - *(float *)(DAT_008833b0 + 0xd00) <= *(float *)(DAT_008833b0 + 0x114)) &&
        (*(float *)(DAT_008833b0 + 0x110) < *(float *)(DAT_008833b0 + 0xcfc) + fVar21)) &&
       (*(float *)(DAT_008833b0 + 0x114) < fVar19 + *(float *)(DAT_008833b0 + 0xd00))) {
      *(uint *)(lVar12 + 0x1eb0) = *(uint *)(lVar12 + 0x1eb0) | 1;
    }
  }
  else {
    pfVar14 = (float *)0x1;
  }
LAB_004b5488:
  if (*(long *)(lVar11 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pfVar14);
  }
  return;
}

