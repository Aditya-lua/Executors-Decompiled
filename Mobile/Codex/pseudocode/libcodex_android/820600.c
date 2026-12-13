// function: FUN_00820600
// address: 0x820600
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00820600(long *param_1)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  size_t sVar8;
  long *plVar9;
  long *plVar10;
  ulong extraout_x0;
  long lVar11;
  size_t __n;
  undefined1 auVar12 [16];
  long local_18;
  
  if (param_1[0xf] == 0) {
LAB_00820634:
    uVar7 = 0;
  }
  else {
    if ((long *)param_1[0x10] == (long *)0x0) {
      auVar12 = FUN_0082012c();
      plVar9 = auVar12._0_8_;
      (**(code **)(*plVar9 + 0x30))();
      plVar10 = (long *)FUN_008376fc(auVar12._8_8_,&DAT_008848e8);
      lVar11 = *plVar10;
      plVar9[0x10] = (long)plVar10;
      bVar2 = *(byte *)((long)plVar9 + 0xa2);
      uVar7 = (**(code **)(lVar11 + 0x38))();
      uVar5 = (uint)uVar7 & 1;
      *(char *)((long)plVar9 + 0xa2) = (char)uVar5;
      if (bVar2 != uVar5) {
        plVar9[5] = 0;
        plVar9[4] = 0;
        plVar9[7] = 0;
        plVar9[6] = 0;
        plVar9[3] = 0;
        plVar9[2] = 0;
        if ((uVar7 & 1) == 0) {
          if (((*(byte *)(plVar9 + 0x14) & 1) == 0) && ((long *)plVar9[8] != plVar9 + 0xb)) {
            *(undefined1 *)((long)plVar9 + 0xa1) = 0;
            plVar9[0xd] = plVar9[8];
            plVar9[0xe] = plVar9[0xc];
            uVar7 = FUN_008609f0();
            plVar9[8] = uVar7;
            *(undefined1 *)(plVar9 + 0x14) = 1;
          }
          else {
            plVar9[0xe] = plVar9[0xc];
            uVar7 = FUN_008609f0();
            plVar9[0xd] = uVar7;
            *(undefined1 *)((long)plVar9 + 0xa1) = 1;
          }
        }
        else {
          if (*(byte *)(plVar9 + 0x14) != 0) {
            uVar7 = 0;
            if ((void *)plVar9[8] != (void *)0x0) {
              free((void *)plVar9[8]);
              uVar7 = extraout_x0;
            }
          }
          uVar3 = *(undefined1 *)((long)plVar9 + 0xa1);
          *(undefined1 *)((long)plVar9 + 0xa1) = 0;
          *(undefined1 *)(plVar9 + 0x14) = uVar3;
          lVar11 = plVar9[0xd];
          lVar1 = plVar9[0xe];
          plVar9[0xd] = 0;
          plVar9[0xe] = 0;
          plVar9[8] = lVar11;
          plVar9[0xc] = lVar1;
        }
      }
      return uVar7;
    }
    if ((*(uint *)((long)param_1 + 0x9c) >> 4 & 1) == 0) {
      if ((*(uint *)((long)param_1 + 0x9c) >> 3 & 1) == 0) goto LAB_00820634;
      local_18 = param_1[0x12];
      if (*(char *)((long)param_1 + 0xa2) == '\0') {
        uVar5 = (**(code **)(*(long *)param_1[0x10] + 0x30))();
        lVar11 = param_1[10] - param_1[9];
        if ((int)uVar5 < 1) {
          if (param_1[3] == param_1[4]) {
            bVar4 = false;
          }
          else {
            iVar6 = (**(code **)(*(long *)param_1[0x10] + 0x40))
                              ((long *)param_1[0x10],&local_18,param_1[8],param_1[9],
                               param_1[3] - param_1[2]);
            bVar4 = true;
            lVar11 = (lVar11 + param_1[9]) - (param_1[8] + (long)iVar6);
          }
        }
        else {
          bVar4 = false;
          lVar11 = lVar11 + (param_1[4] - param_1[3]) * (ulong)uVar5;
        }
      }
      else {
        bVar4 = false;
        lVar11 = param_1[4] - param_1[3];
      }
      iVar6 = fseeko((FILE *)param_1[0xf],-lVar11,1);
      if (iVar6 == 0) {
        if (bVar4) {
          param_1[0x11] = local_18;
        }
        *(undefined4 *)((long)param_1 + 0x9c) = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[9] = param_1[8];
        param_1[10] = param_1[8];
        param_1[2] = 0;
        return 0;
      }
    }
    else {
      if ((param_1[6] != param_1[5]) &&
         (uVar7 = (**(code **)(*param_1 + 0x68))(param_1,0xffffffff), (int)uVar7 == -1)) {
        return uVar7;
      }
      do {
        iVar6 = (**(code **)(*(long *)param_1[0x10] + 0x28))
                          ((long *)param_1[0x10],param_1 + 0x11,param_1[8],param_1[8] + param_1[0xc]
                           ,&local_18);
        __n = local_18 - param_1[8];
        sVar8 = fwrite((void *)param_1[8],1,__n,(FILE *)param_1[0xf]);
        if (sVar8 != __n) goto LAB_00820780;
      } while (iVar6 == 1);
      if ((iVar6 != 2) && (iVar6 = fflush((FILE *)param_1[0xf]), iVar6 == 0)) {
        return 0;
      }
    }
LAB_00820780:
    uVar7 = 0xffffffff;
  }
  return uVar7;
}

