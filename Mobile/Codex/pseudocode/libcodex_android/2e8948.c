// function: FUN_002e8948
// address: 0x2e8948
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


code * FUN_002e8948(long param_1,code *param_2,code *param_3)

{
  code cVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *extraout_x1;
  code *pcVar6;
  long lVar7;
  void *unaff_x21;
  
  if ((param_2 == param_3) || (*param_2 != (code)0x5b)) {
    return param_2;
  }
  if (param_2 + 1 != param_3) {
    cVar1 = param_2[1];
    pcVar6 = param_2 + 2;
    if (cVar1 != (code)0x5e) {
      pcVar6 = param_2 + 1;
    }
    unaff_x21 = (void *)FUN_00860984(0xa8);
                    /* try { // try from 002e89b4 to 002e89c3 has its CatchHandler @ 002e8a94 */
    FUN_002e9df0(unaff_x21,param_1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 8),
                 cVar1 == (code)0x5e,*(uint *)(param_1 + 0x18) & 1,
                 *(uint *)(param_1 + 0x18) >> 3 & 1);
    lVar7 = *(long *)(param_1 + 0x38);
    *(void **)(param_1 + 0x38) = unaff_x21;
    *(void **)(lVar7 + 8) = unaff_x21;
    if (pcVar6 != param_3) {
      if (((*(ushort *)(param_1 + 0x18) & 0x1f0) != 0) && (*pcVar6 == (code)0x5d)) {
        FUN_002e9c80(unaff_x21,0x5d);
        pcVar6 = pcVar6 + 1;
      }
      pcVar3 = pcVar6;
      if (pcVar6 != param_3) {
        do {
          pcVar6 = pcVar3;
          pcVar3 = (code *)FUN_002ebf8c(param_1,pcVar6,param_3,unaff_x21);
        } while (pcVar3 != pcVar6);
      }
      if (pcVar6 != param_3) {
        if (*pcVar6 == (code)0x2d) {
          FUN_002e9c80(unaff_x21,0x2d);
          pcVar6 = pcVar6 + 1;
        }
        if ((pcVar6 != param_3) && (*pcVar6 == (code)0x5d)) {
          return pcVar6 + 1;
        }
      }
    }
  }
  uVar4 = FUN_002ebf40();
                    /* catch() { ... } // from try @ 002e89b4 with catch @ 002e8a94 */
  free(unaff_x21);
  FUN_0085cbfc(uVar4);
  uVar4 = FUN_0085b1e0(0x18);
  FUN_0083d518(uVar4,0xb);
  pcVar6 = thunk_FUN_00841614;
  uVar5 = FUN_0085b3c8(uVar4,&PTR_PTR_00872ff8);
  FUN_0085b2cc(uVar4);
  FUN_0085cbfc(uVar5);
  if (extraout_x1 != pcVar6) {
    uVar2 = (byte)*extraout_x1 - 0x24;
    if (((0x3a < uVar2) || ((1L << ((ulong)uVar2 & 0x3f) & 0x7800000080004f1U) == 0)) &&
       (2 < (byte)*extraout_x1 - 0x7b)) {
      FUN_002e9328();
      return extraout_x1 + 1;
    }
  }
  return extraout_x1;
}

