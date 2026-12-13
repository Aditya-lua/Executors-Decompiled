// function: FUN_002e87c0
// address: 0x2e87c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


code * FUN_002e87c0(long param_1,code *param_2,code *param_3)

{
  code cVar1;
  code *pcVar2;
  code *pcVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  code *extraout_x1;
  uint uVar9;
  long lVar10;
  uint uVar11;
  void *unaff_x21;
  undefined1 auVar12 [16];
  
  if ((param_2 == param_3) || (*param_2 != (code)0x5c)) {
    return param_2;
  }
  pcVar5 = param_2 + 1;
  if (pcVar5 == param_3) {
LAB_002e8944:
    auVar12 = FUN_002e8bbc();
    pcVar5 = auVar12._8_8_;
    lVar4 = auVar12._0_8_;
    if ((pcVar5 == param_3) || (*pcVar5 != (code)0x5b)) {
      return pcVar5;
    }
    if (pcVar5 + 1 != param_3) {
      cVar1 = pcVar5[1];
      pcVar3 = pcVar5 + 2;
      if (cVar1 != (code)0x5e) {
        pcVar3 = pcVar5 + 1;
      }
      unaff_x21 = (void *)FUN_00860984(0xa8);
      FUN_002e9df0(unaff_x21,lVar4,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 8),cVar1 == (code)0x5e,
                   *(uint *)(lVar4 + 0x18) & 1,*(uint *)(lVar4 + 0x18) >> 3 & 1);
      lVar10 = *(long *)(lVar4 + 0x38);
      *(void **)(lVar4 + 0x38) = unaff_x21;
      *(void **)(lVar10 + 8) = unaff_x21;
      if (pcVar3 != param_3) {
        if (((*(ushort *)(lVar4 + 0x18) & 0x1f0) != 0) && (*pcVar3 == (code)0x5d)) {
          FUN_002e9c80(unaff_x21,0x5d);
          pcVar3 = pcVar3 + 1;
        }
        pcVar5 = pcVar3;
        if (pcVar3 != param_3) {
          do {
            pcVar3 = pcVar5;
            pcVar5 = (code *)FUN_002ebf8c(lVar4,pcVar3,param_3,unaff_x21);
          } while (pcVar5 != pcVar3);
        }
        if (pcVar3 != param_3) {
          if (*pcVar3 == (code)0x2d) {
            FUN_002e9c80(unaff_x21,0x2d);
            pcVar3 = pcVar3 + 1;
          }
          if ((pcVar3 != param_3) && (*pcVar3 == (code)0x5d)) {
            return pcVar3 + 1;
          }
        }
      }
    }
    uVar6 = FUN_002ebf40();
    free(unaff_x21);
    FUN_0085cbfc(uVar6);
    uVar6 = FUN_0085b1e0(0x18);
    FUN_0083d518(uVar6,0xb);
    pcVar5 = thunk_FUN_00841614;
    uVar7 = FUN_0085b3c8(uVar6,&PTR_PTR_00872ff8);
    FUN_0085b2cc(uVar6);
    FUN_0085cbfc(uVar7);
    if (extraout_x1 != pcVar5) {
      uVar9 = (byte)*extraout_x1 - 0x24;
      if (((0x3a < uVar9) || ((1L << ((ulong)uVar9 & 0x3f) & 0x7800000080004f1U) == 0)) &&
         (2 < (byte)*extraout_x1 - 0x7b)) {
        FUN_002e9328();
        return extraout_x1 + 1;
      }
    }
    return extraout_x1;
  }
  cVar1 = *pcVar5;
  uVar9 = (uint)(byte)cVar1;
  uVar8 = (byte)cVar1 - 0x30;
  if (uVar8 == 0) {
    FUN_002e9328();
    return param_2 + 2;
  }
  if ((byte)cVar1 - 0x31 < 9) {
    pcVar3 = param_2 + 2;
    if ((pcVar3 != param_3) && (uVar11 = (uint)(byte)*pcVar3, (byte)*pcVar3 - 0x30 < 10)) {
      pcVar2 = param_2 + 3;
      do {
        pcVar3 = pcVar2;
        if (0x19999998 < uVar8) goto LAB_002e8940;
        uVar9 = uVar11 + uVar8 * 10;
        uVar8 = uVar9 - 0x30;
        if (pcVar3 == param_3) {
          pcVar3 = param_3;
          goto LAB_002e88ac;
        }
        uVar11 = (uint)(byte)*pcVar3;
        pcVar2 = pcVar3 + 1;
      } while (uVar11 - 0x30 < 10);
    }
LAB_002e88ac:
    if (*(uint *)(param_1 + 0x1c) <= uVar9 - 0x31) {
LAB_002e8940:
      FUN_002e9488();
      goto LAB_002e8944;
    }
    FUN_002e94d4();
    if (pcVar3 != pcVar5) {
      return pcVar3;
    }
  }
  pcVar3 = (code *)FUN_002e8c08(param_1,param_2 + 1);
  if (pcVar3 != pcVar5) {
    return pcVar3;
  }
  pcVar3 = (code *)FUN_002e8e78(param_1,param_2 + 1,param_3,0);
  if (pcVar3 != pcVar5) {
    param_2 = pcVar3;
  }
  return param_2;
}

