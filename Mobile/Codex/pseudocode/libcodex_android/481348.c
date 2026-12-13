// function: FUN_00481348
// address: 0x481348
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00481348(undefined8 *param_1,int *param_2,uint param_3,ulong param_4,long param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  undefined1 auVar16 [16];
  
  puVar6 = param_1;
  if (0 < *(int *)((long)param_1 + 0xc)) {
    puVar6 = (undefined8 *)FUN_00463160(*param_1,param_2[8] + 1);
  }
  iVar4 = *param_2;
  if (iVar4 < 3) {
    if (iVar4 == 0) {
      uVar10 = *param_1;
      uVar9 = (uint)*(byte *)(param_2 + 1);
      uVar11 = 6;
      uVar3 = param_3;
      if ((param_4 & 1) != 0) goto LAB_004816ec;
    }
    else {
      if (iVar4 != 1) {
        if (iVar4 != 2) {
          return puVar6;
        }
        iVar4 = FUN_0046187c(*param_1,*(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 6));
        if (-1 < iVar4) {
          uVar10 = *param_1;
          uVar11 = 7;
          if ((param_4 & 1) != 0) {
            uVar11 = 8;
          }
          uVar5 = FUN_00464810(*(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 6));
          FUN_004624a4(uVar10,uVar11,param_3,0,uVar5);
          puVar6 = (undefined8 *)FUN_004627e4(*param_1,iVar4);
          return puVar6;
        }
        goto LAB_004817d0;
      }
      uVar10 = *param_1;
      uVar9 = (uint)*(byte *)((long)param_2 + 5);
      uVar11 = 9;
      if ((param_4 & 1) != 0) {
        uVar11 = 10;
      }
    }
    uVar3 = uVar9;
    uVar9 = param_3;
LAB_004816ec:
    puVar6 = (undefined8 *)FUN_004624a4(uVar10,uVar11,uVar9,uVar3,0);
    return puVar6;
  }
  if (4 < iVar4) {
    if (iVar4 == 5) {
      uVar11 = 0xd;
      if ((param_4 & 1) != 0) {
        uVar11 = 0xe;
      }
      puVar6 = (undefined8 *)
               FUN_004624a4(*param_1,uVar11,param_3,(char)param_2[1],
                            *(undefined1 *)((long)param_2 + 6));
      if (param_5 == 0) {
        return puVar6;
      }
      if (*(int *)(param_5 + 8) != DAT_00880da8) {
        return puVar6;
      }
      lVar8 = *(long *)(param_5 + 0x20);
      iVar4 = *(int *)(lVar8 + 8);
      if ((lVar8 == 0) || (iVar4 != DAT_00880d58)) {
        lVar14 = lVar8;
        do {
          if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
            puVar6 = (undefined8 *)FUN_004801bc(param_1,lVar8,(char)param_2[1],4,1);
            break;
          }
          lVar14 = *(long *)(lVar14 + 0x20);
          iVar4 = *(int *)(lVar14 + 8);
        } while ((lVar14 == 0) || (iVar4 != DAT_00880d58));
      }
      lVar8 = *(long *)(param_5 + 0x28);
      uVar1 = *(undefined1 *)((long)param_2 + 6);
      iVar4 = *(int *)(lVar8 + 8);
      if ((lVar8 != 0) && (iVar4 == DAT_00880d58)) {
        return puVar6;
      }
      lVar14 = lVar8;
      while ((iVar4 == DAT_00880d08 || (iVar4 == DAT_00880df8))) {
        lVar14 = *(long *)(lVar14 + 0x20);
        iVar4 = *(int *)(lVar14 + 8);
        if ((lVar14 != 0) && (iVar4 == DAT_00880d58)) {
          return puVar6;
        }
      }
      uVar10 = 2;
LAB_00481790:
      puVar6 = (undefined8 *)FUN_004801bc(param_1,lVar8,uVar1,uVar10,1);
      return puVar6;
    }
    if (iVar4 != 6) {
      return puVar6;
    }
    uVar3 = FUN_0047ff9c(param_1,param_2 + 2,param_2 + 8);
    if (((uVar3 >> 0x10 & 1) == 0) || ((param_4 & 1) == 0)) {
      uVar11 = 0x5d;
      if ((param_4 & 1) != 0) {
        uVar11 = 0x5e;
      }
      FUN_004624a4(*param_1,uVar11,param_3,(char)param_2[1],uVar3 >> 8 & 0xffff);
      puVar6 = (undefined8 *)FUN_004627e4(*param_1,uVar3 & 0xff);
      return puVar6;
    }
    goto LAB_004817e0;
  }
  if (iVar4 != 3) {
    if (iVar4 == 4) {
      uVar11 = 0x11;
      if ((param_4 & 1) != 0) {
        uVar11 = 0x12;
      }
      puVar6 = (undefined8 *)
               FUN_004624a4(*param_1,uVar11,param_3,(char)param_2[1],
                            *(undefined1 *)((long)param_2 + 7));
      if ((param_5 != 0) && (*(int *)(param_5 + 8) == DAT_00880da8)) {
        lVar8 = *(long *)(param_5 + 0x20);
        uVar1 = (undefined1)param_2[1];
        iVar4 = *(int *)(lVar8 + 8);
        if ((lVar8 == 0) || (iVar4 != DAT_00880d58)) {
          lVar14 = lVar8;
          do {
            if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
              uVar10 = 4;
              goto LAB_00481790;
            }
            lVar14 = *(long *)(lVar14 + 0x20);
            iVar4 = *(int *)(lVar14 + 8);
          } while ((lVar14 == 0) || (iVar4 != DAT_00880d58));
        }
      }
    }
    return puVar6;
  }
  iVar4 = FUN_0046187c(*param_1,*(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 6));
  if (-1 < iVar4) {
    uVar10 = *param_1;
    iVar2 = param_2[1];
    uVar11 = 0xf;
    if ((param_4 & 1) != 0) {
      uVar11 = 0x10;
    }
    uVar5 = FUN_00464810(*(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 6));
    FUN_004624a4(uVar10,uVar11,param_3,(char)iVar2,uVar5);
    puVar6 = (undefined8 *)FUN_004627e4(*param_1,iVar4);
    if (param_5 == 0) {
      return puVar6;
    }
    if (*(int *)(param_5 + 8) != DAT_00880d98) {
      return puVar6;
    }
    lVar8 = *(long *)(param_5 + 0x20);
    iVar4 = *(int *)(lVar8 + 8);
    if ((lVar8 != 0) && (iVar4 == DAT_00880d58)) {
      return puVar6;
    }
    lVar14 = lVar8;
    do {
      if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
        puVar6 = (undefined8 *)FUN_004801bc(param_1,lVar8,(char)param_2[1],4,2);
        return puVar6;
      }
      lVar14 = *(long *)(lVar14 + 0x20);
      iVar4 = *(int *)(lVar14 + 8);
    } while ((lVar14 == 0) || (iVar4 != DAT_00880d58));
    return puVar6;
  }
LAB_004817d0:
  FUN_0046d2c8(param_2 + 8,"Exceeded constant limit; simplify the code to compile");
LAB_004817e0:
  auVar16 = FUN_0046d2c8(param_2 + 8,"Attempt to assign static field of a class");
  uVar7 = auVar16._8_8_;
  lVar8 = auVar16._0_8_;
  if ((uVar7 == 0) || (*(int *)(uVar7 + 8) != DAT_00880d88)) {
    return (undefined8 *)(ulong)(*(int *)(uVar7 + 8) == DAT_00880d78);
  }
  if (*(int *)(lVar8 + 8) < 2) {
    return (undefined8 *)0x1;
  }
  uVar12 = uVar7 >> 0x20;
  if (*(long *)(lVar8 + 0x170) != 0) {
    uVar13 = ((ulong)(uint)(auVar16._8_4_ << 3) + 8 ^ uVar12) * -0x622015f714c7d297;
    uVar13 = (uVar12 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
    uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar8 + 0x178) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar8 + 0x160) + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar13 & 0x3f) & 1) != 0) {
      do {
        puVar15 = (ulong *)(*(long *)(lVar8 + 0x148) + uVar13 * 0x30);
        if (*puVar15 == uVar7) {
          if ((int)puVar15[1] != 0) {
            return (undefined8 *)0x0;
          }
          break;
        }
        uVar13 = uVar13 + 1 & *(long *)(lVar8 + 0x168) - 1U;
      } while ((*(ulong *)(*(long *)(lVar8 + 0x160) + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar13 & 0x3f) & 1) != 0);
    }
  }
  if (*(long *)(lVar8 + 0x250) != 0) {
    uVar13 = ((ulong)(uint)(auVar16._8_4_ << 3) + 8 ^ uVar12) * -0x622015f714c7d297;
    uVar12 = (uVar12 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
    uVar12 = (uVar12 ^ uVar12 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar8 + 600) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar8 + 0x240) + (uVar12 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar12 & 0x3f) & 1) != 0) {
      do {
        if (*(ulong *)(*(long *)(lVar8 + 0x228) + uVar12 * 0x10) == uVar7) {
          iVar4 = *(int *)(*(long *)(lVar8 + 0x228) + uVar12 * 0x10 + 8);
          if (iVar4 != 0) {
            uVar7 = FUN_0046b5cc(iVar4);
            return (undefined8 *)(ulong)(uVar7 >> 0x20 != 1);
          }
          break;
        }
        uVar12 = uVar12 + 1 & *(long *)(lVar8 + 0x248) - 1U;
      } while ((*(ulong *)(*(long *)(lVar8 + 0x240) + (uVar12 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar12 & 0x3f) & 1) != 0);
    }
  }
  uVar7 = FUN_00481a88(lVar8,*(undefined8 *)(uVar7 + 0x20));
  if ((uVar7 != 0) && (*(long *)(lVar8 + 0x90) != 0)) {
    uVar12 = ((ulong)(uint)((int)uVar7 << 3) + 8 ^ uVar7 >> 0x20) * -0x622015f714c7d297;
    uVar12 = (uVar7 >> 0x20 ^ uVar12 >> 0x2f ^ uVar12) * -0x622015f714c7d297;
    uVar12 = (uVar12 ^ uVar12 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar8 + 0x98) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar8 + 0x80) + (uVar12 >> 3 & 0x1ffffffffffffff8)) >> (uVar12 & 0x3f)
        & 1) != 0) {
      do {
        puVar15 = (ulong *)(*(long *)(lVar8 + 0x68) + uVar12 * 0x50);
        if (*puVar15 == uVar7) {
          if ((*(byte *)((long)puVar15 + 0x35) & 1) == 0) {
            return (undefined8 *)0x1;
          }
          return (undefined8 *)0x0;
        }
        uVar12 = uVar12 + 1 & *(long *)(lVar8 + 0x88) - 1U;
      } while ((*(ulong *)(*(long *)(lVar8 + 0x80) + (uVar12 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar12 & 0x3f) & 1) != 0);
    }
  }
  return (undefined8 *)0x1;
}

