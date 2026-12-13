// function: FUN_00473e7c
// address: 0x473e7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00473e7c(undefined8 *param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  
  if (param_1[0x2e] != 0) {
    uVar4 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
    uVar4 = (param_2 >> 0x20 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
    uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x6b622cb0470b6a63 >>
            ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
    if ((*(ulong *)(param_1[0x2c] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) != 0)
    {
      while (puVar6 = (ulong *)(param_1[0x29] + uVar4 * 0x30), *puVar6 != param_2) {
        uVar4 = uVar4 + 1 & param_1[0x2d] - 1;
        if ((*(ulong *)(param_1[0x2c] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) ==
            0) {
          return 0xffffffff;
        }
      }
      iVar1 = (int)puVar6[1];
      if (iVar1 < 4) {
        if (iVar1 == 1) {
          uVar2 = FUN_00461650(*param_1);
        }
        else if (iVar1 == 2) {
          uVar2 = FUN_004616b0(*param_1,(char)puVar6[2]);
        }
        else {
          if (iVar1 != 3) {
            return 0xffffffff;
          }
          uVar2 = FUN_00461724(puVar6[2],*param_1);
        }
      }
      else if (iVar1 == 4) {
        uVar2 = FUN_00461798((int)puVar6[2],*(undefined4 *)((long)puVar6 + 0x14),(int)puVar6[3],
                             *(undefined4 *)((long)puVar6 + 0x1c),*param_1);
      }
      else if (iVar1 == 5) {
        uVar2 = FUN_00461810(puVar6[2],puVar6[3],puVar6[4],puVar6[5],*param_1);
      }
      else {
        if (iVar1 != 6) {
          return 0xffffffff;
        }
        uVar2 = FUN_0046187c(*param_1,puVar6[2],*(undefined4 *)((long)puVar6 + 0xc));
      }
      if (-1 < (int)uVar2) {
        return (ulong)uVar2;
      }
      auVar13 = FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
      plVar3 = auVar13._0_8_;
      lVar5 = plVar3[4];
      if ((ulong)(lVar5 * 3) >> 2 <= (ulong)plVar3[5]) {
        if (plVar3[5] != 0) {
          uVar4 = *auVar13._8_8_;
          uVar7 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
          uVar7 = (uVar4 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
          uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >>
                  ((ulong)*(byte *)(plVar3 + 6) & 0x3f);
          if ((*(ulong *)(plVar3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) != 0
             ) {
            do {
              if (*(ulong *)(*plVar3 + uVar7 * 0x18) == uVar4) goto LAB_00474134;
              uVar7 = uVar7 + 1 & lVar5 - 1U;
            } while ((*(ulong *)(plVar3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) &
                     1) != 0);
          }
        }
        FUN_00474208(plVar3);
        lVar5 = plVar3[4];
      }
LAB_00474134:
      uVar4 = *auVar13._8_8_;
      lVar9 = plVar3[3];
      uVar7 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
      uVar7 = (uVar4 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
      uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(plVar3 + 6) & 0x3f)
      ;
      uVar10 = uVar7 >> 6;
      uVar12 = 1L << (uVar7 & 0x3f);
      lVar8 = *plVar3;
      uVar11 = *(ulong *)(lVar9 + uVar10 * 8);
      if ((uVar12 & uVar11) != 0) {
        do {
          if (*(ulong *)(lVar8 + uVar7 * 0x18) == uVar4) goto LAB_004741ec;
          uVar7 = uVar7 + 1 & lVar5 - 1U;
          uVar10 = uVar7 >> 6;
          uVar12 = 1L << (uVar7 & 0x3f);
          uVar11 = *(ulong *)(lVar9 + uVar10 * 8);
        } while ((uVar11 & uVar12) != 0);
      }
      puVar6 = (ulong *)(lVar8 + uVar7 * 0x18);
      *(ulong *)(lVar9 + uVar10 * 8) = uVar11 | uVar12;
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 2) = 0;
      lVar5 = plVar3[5];
      *puVar6 = uVar4;
      lVar8 = *plVar3;
      plVar3[5] = lVar5 + 1;
LAB_004741ec:
      return lVar8 + uVar7 * 0x18 + 8;
    }
  }
  return 0xffffffff;
}

