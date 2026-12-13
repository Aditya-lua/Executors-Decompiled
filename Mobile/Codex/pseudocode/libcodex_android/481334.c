// function: FUN_00481334
// address: 0x481334
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 *
FUN_00481334(undefined8 param_1,undefined8 param_2,ulong param_3,ulong param_4,long param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  undefined1 auVar17 [16];
  
  auVar17 = FUN_00268bc0("vector");
  piVar9 = auVar17._8_8_;
  puVar6 = auVar17._0_8_;
  param_3 = param_3 & 0xffffffff;
  puVar7 = puVar6;
  if (0 < *(int *)((long)puVar6 + 0xc)) {
    puVar7 = (undefined8 *)FUN_00463160(*puVar6,piVar9[8] + 1);
  }
  iVar4 = *piVar9;
  if (iVar4 < 3) {
    if (iVar4 == 0) {
      uVar11 = *puVar6;
      uVar8 = (ulong)*(byte *)(piVar9 + 1);
      uVar12 = 6;
      uVar13 = uVar8;
      if ((param_4 & 1) != 0) goto LAB_004816ec;
    }
    else {
      if (iVar4 != 1) {
        if (iVar4 != 2) {
          return puVar7;
        }
        iVar4 = FUN_0046187c(*puVar6,*(undefined8 *)(piVar9 + 4),*(undefined8 *)(piVar9 + 6));
        if (-1 < iVar4) {
          uVar11 = *puVar6;
          uVar12 = 7;
          if ((param_4 & 1) != 0) {
            uVar12 = 8;
          }
          uVar5 = FUN_00464810(*(undefined8 *)(piVar9 + 4),*(undefined8 *)(piVar9 + 6));
          FUN_004624a4(uVar11,uVar12,param_3,0,uVar5);
          puVar7 = (undefined8 *)FUN_004627e4(*puVar6,iVar4);
          return puVar7;
        }
        goto LAB_004817d0;
      }
      uVar11 = *puVar6;
      uVar12 = 9;
      if ((param_4 & 1) != 0) {
        uVar12 = 10;
      }
      uVar13 = (ulong)*(byte *)((long)piVar9 + 5);
    }
    uVar8 = param_3;
    param_3 = uVar13;
LAB_004816ec:
    puVar7 = (undefined8 *)FUN_004624a4(uVar11,uVar12,uVar8,param_3,0);
    return puVar7;
  }
  if (4 < iVar4) {
    if (iVar4 == 5) {
      uVar12 = 0xd;
      if ((param_4 & 1) != 0) {
        uVar12 = 0xe;
      }
      puVar7 = (undefined8 *)
               FUN_004624a4(*puVar6,uVar12,param_3,(char)piVar9[1],*(undefined1 *)((long)piVar9 + 6)
                           );
      if (param_5 == 0) {
        return puVar7;
      }
      if (*(int *)(param_5 + 8) != DAT_00880da8) {
        return puVar7;
      }
      lVar10 = *(long *)(param_5 + 0x20);
      iVar4 = *(int *)(lVar10 + 8);
      if ((lVar10 == 0) || (iVar4 != DAT_00880d58)) {
        lVar15 = lVar10;
        do {
          if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
            puVar7 = (undefined8 *)FUN_004801bc(puVar6,lVar10,(char)piVar9[1],4,1);
            break;
          }
          lVar15 = *(long *)(lVar15 + 0x20);
          iVar4 = *(int *)(lVar15 + 8);
        } while ((lVar15 == 0) || (iVar4 != DAT_00880d58));
      }
      lVar10 = *(long *)(param_5 + 0x28);
      uVar1 = *(undefined1 *)((long)piVar9 + 6);
      iVar4 = *(int *)(lVar10 + 8);
      if ((lVar10 != 0) && (iVar4 == DAT_00880d58)) {
        return puVar7;
      }
      lVar15 = lVar10;
      while ((iVar4 == DAT_00880d08 || (iVar4 == DAT_00880df8))) {
        lVar15 = *(long *)(lVar15 + 0x20);
        iVar4 = *(int *)(lVar15 + 8);
        if ((lVar15 != 0) && (iVar4 == DAT_00880d58)) {
          return puVar7;
        }
      }
      uVar11 = 2;
LAB_00481790:
      puVar7 = (undefined8 *)FUN_004801bc(puVar6,lVar10,uVar1,uVar11,1);
      return puVar7;
    }
    if (iVar4 != 6) {
      return puVar7;
    }
    uVar3 = FUN_0047ff9c(puVar6,piVar9 + 2,piVar9 + 8);
    if (((uVar3 >> 0x10 & 1) == 0) || ((param_4 & 1) == 0)) {
      uVar12 = 0x5d;
      if ((param_4 & 1) != 0) {
        uVar12 = 0x5e;
      }
      FUN_004624a4(*puVar6,uVar12,param_3,(char)piVar9[1],uVar3 >> 8 & 0xffff);
      puVar7 = (undefined8 *)FUN_004627e4(*puVar6,uVar3 & 0xff);
      return puVar7;
    }
    goto LAB_004817e0;
  }
  if (iVar4 != 3) {
    if (iVar4 == 4) {
      uVar12 = 0x11;
      if ((param_4 & 1) != 0) {
        uVar12 = 0x12;
      }
      puVar7 = (undefined8 *)
               FUN_004624a4(*puVar6,uVar12,param_3,(char)piVar9[1],*(undefined1 *)((long)piVar9 + 7)
                           );
      if ((param_5 != 0) && (*(int *)(param_5 + 8) == DAT_00880da8)) {
        lVar10 = *(long *)(param_5 + 0x20);
        uVar1 = (undefined1)piVar9[1];
        iVar4 = *(int *)(lVar10 + 8);
        if ((lVar10 == 0) || (iVar4 != DAT_00880d58)) {
          lVar15 = lVar10;
          do {
            if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
              uVar11 = 4;
              goto LAB_00481790;
            }
            lVar15 = *(long *)(lVar15 + 0x20);
            iVar4 = *(int *)(lVar15 + 8);
          } while ((lVar15 == 0) || (iVar4 != DAT_00880d58));
        }
      }
    }
    return puVar7;
  }
  iVar4 = FUN_0046187c(*puVar6,*(undefined8 *)(piVar9 + 4),*(undefined8 *)(piVar9 + 6));
  if (-1 < iVar4) {
    uVar11 = *puVar6;
    iVar2 = piVar9[1];
    uVar12 = 0xf;
    if ((param_4 & 1) != 0) {
      uVar12 = 0x10;
    }
    uVar5 = FUN_00464810(*(undefined8 *)(piVar9 + 4),*(undefined8 *)(piVar9 + 6));
    FUN_004624a4(uVar11,uVar12,param_3,(char)iVar2,uVar5);
    puVar7 = (undefined8 *)FUN_004627e4(*puVar6,iVar4);
    if (param_5 == 0) {
      return puVar7;
    }
    if (*(int *)(param_5 + 8) != DAT_00880d98) {
      return puVar7;
    }
    lVar10 = *(long *)(param_5 + 0x20);
    iVar4 = *(int *)(lVar10 + 8);
    if ((lVar10 != 0) && (iVar4 == DAT_00880d58)) {
      return puVar7;
    }
    lVar15 = lVar10;
    do {
      if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
        puVar7 = (undefined8 *)FUN_004801bc(puVar6,lVar10,(char)piVar9[1],4,2);
        return puVar7;
      }
      lVar15 = *(long *)(lVar15 + 0x20);
      iVar4 = *(int *)(lVar15 + 8);
    } while ((lVar15 == 0) || (iVar4 != DAT_00880d58));
    return puVar7;
  }
LAB_004817d0:
  FUN_0046d2c8(piVar9 + 8,"Exceeded constant limit; simplify the code to compile");
LAB_004817e0:
  auVar17 = FUN_0046d2c8(piVar9 + 8,"Attempt to assign static field of a class");
  uVar8 = auVar17._8_8_;
  lVar10 = auVar17._0_8_;
  if ((uVar8 == 0) || (*(int *)(uVar8 + 8) != DAT_00880d88)) {
    return (undefined8 *)(ulong)(*(int *)(uVar8 + 8) == DAT_00880d78);
  }
  if (*(int *)(lVar10 + 8) < 2) {
    return (undefined8 *)0x1;
  }
  uVar13 = uVar8 >> 0x20;
  if (*(long *)(lVar10 + 0x170) != 0) {
    uVar14 = ((ulong)(uint)(auVar17._8_4_ << 3) + 8 ^ uVar13) * -0x622015f714c7d297;
    uVar14 = (uVar13 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
    uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar10 + 0x178) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar10 + 0x160) + (uVar14 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar14 & 0x3f) & 1) != 0) {
      do {
        puVar16 = (ulong *)(*(long *)(lVar10 + 0x148) + uVar14 * 0x30);
        if (*puVar16 == uVar8) {
          if ((int)puVar16[1] != 0) {
            return (undefined8 *)0x0;
          }
          break;
        }
        uVar14 = uVar14 + 1 & *(long *)(lVar10 + 0x168) - 1U;
      } while ((*(ulong *)(*(long *)(lVar10 + 0x160) + (uVar14 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar14 & 0x3f) & 1) != 0);
    }
  }
  if (*(long *)(lVar10 + 0x250) != 0) {
    uVar14 = ((ulong)(uint)(auVar17._8_4_ << 3) + 8 ^ uVar13) * -0x622015f714c7d297;
    uVar13 = (uVar13 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
    uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar10 + 600) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar10 + 0x240) + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar13 & 0x3f) & 1) != 0) {
      do {
        if (*(ulong *)(*(long *)(lVar10 + 0x228) + uVar13 * 0x10) == uVar8) {
          iVar4 = *(int *)(*(long *)(lVar10 + 0x228) + uVar13 * 0x10 + 8);
          if (iVar4 != 0) {
            uVar8 = FUN_0046b5cc(iVar4);
            return (undefined8 *)(ulong)(uVar8 >> 0x20 != 1);
          }
          break;
        }
        uVar13 = uVar13 + 1 & *(long *)(lVar10 + 0x248) - 1U;
      } while ((*(ulong *)(*(long *)(lVar10 + 0x240) + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar13 & 0x3f) & 1) != 0);
    }
  }
  uVar8 = FUN_00481a88(lVar10,*(undefined8 *)(uVar8 + 0x20));
  if ((uVar8 != 0) && (*(long *)(lVar10 + 0x90) != 0)) {
    uVar13 = ((ulong)(uint)((int)uVar8 << 3) + 8 ^ uVar8 >> 0x20) * -0x622015f714c7d297;
    uVar13 = (uVar8 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
    uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar10 + 0x98) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar10 + 0x80) + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar13 & 0x3f) & 1) != 0) {
      do {
        puVar16 = (ulong *)(*(long *)(lVar10 + 0x68) + uVar13 * 0x50);
        if (*puVar16 == uVar8) {
          if ((*(byte *)((long)puVar16 + 0x35) & 1) == 0) {
            return (undefined8 *)0x1;
          }
          return (undefined8 *)0x0;
        }
        uVar13 = uVar13 + 1 & *(long *)(lVar10 + 0x88) - 1U;
      } while ((*(ulong *)(*(long *)(lVar10 + 0x80) + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar13 & 0x3f) & 1) != 0);
    }
  }
  return (undefined8 *)0x1;
}

