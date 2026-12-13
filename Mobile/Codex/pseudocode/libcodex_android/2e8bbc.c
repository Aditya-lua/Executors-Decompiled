// function: FUN_002e8bbc
// address: 0x2e8bbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


code * FUN_002e8bbc(void)

{
  code cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  code *pcVar7;
  undefined8 in_x6;
  undefined8 in_x7;
  ushort uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 *puVar11;
  code *pcVar12;
  undefined1 auStack_38 [24];
  
  puVar11 = auStack_38 + 0x18;
  uVar2 = FUN_0085b1e0(0x18);
                    /* try { // try from 002e8bd4 to 002e8bdb has its CatchHandler @ 002e8bf4 */
  FUN_0083d518(uVar2,3);
  pcVar7 = thunk_FUN_00841614;
  uVar3 = FUN_0085b3c8(uVar2,&PTR_PTR_00872ff8);
                    /* catch() { ... } // from try @ 002e8bd4 with catch @ 002e8bf4 */
  FUN_0085b2cc(uVar2);
  auVar10 = FUN_0085cbfc(uVar3);
  pcVar6 = auVar10._8_8_;
  lVar4 = auVar10._0_8_;
  pcVar12 = FUN_002e8c08;
  if (pcVar6 == pcVar7) {
    return pcVar6;
  }
  cVar1 = *pcVar6;
  if ((byte)cVar1 < 100) {
    if (cVar1 == (code)0x44) {
      lVar5 = FUN_00860984(0xa8);
      FUN_002e9df0(lVar5,lVar4,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 8),1,
                   *(uint *)(lVar4 + 0x18) & 1,*(uint *)(lVar4 + 0x18) >> 3 & 1);
      goto LAB_002e8cf0;
    }
    if (cVar1 != (code)0x53) {
      if (cVar1 != (code)0x57) {
        return pcVar6;
      }
      lVar5 = FUN_00860984(0xa8);
      FUN_002e9df0(lVar5,lVar4,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 8),1,
                   *(uint *)(lVar4 + 0x18) & 1,*(uint *)(lVar4 + 0x18) >> 3 & 1,in_x6,in_x7,puVar11,
                   pcVar12);
      goto LAB_002e8d34;
    }
    lVar5 = FUN_00860984(0xa8);
    FUN_002e9df0(lVar5,lVar4,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 8),1,
                 *(uint *)(lVar4 + 0x18) & 1,*(uint *)(lVar4 + 0x18) >> 3 & 1);
LAB_002e8db8:
    lVar9 = *(long *)(lVar4 + 0x38);
    uVar8 = *(ushort *)(lVar5 + 0xa0);
    *(long *)(lVar4 + 0x38) = lVar5;
    *(long *)(lVar9 + 8) = lVar5;
    uVar8 = uVar8 | 1;
  }
  else {
    if (cVar1 == (code)0x77) {
      lVar5 = FUN_00860984(0xa8);
      FUN_002e9df0(lVar5,lVar4,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 8),0,
                   *(uint *)(lVar4 + 0x18) & 1,*(uint *)(lVar4 + 0x18) >> 3 & 1);
LAB_002e8d34:
      lVar9 = *(long *)(lVar4 + 0x38);
      uVar8 = *(ushort *)(lVar5 + 0xa0);
      *(long *)(lVar4 + 0x38) = lVar5;
      *(long *)(lVar9 + 8) = lVar5;
      *(ushort *)(lVar5 + 0xa0) = uVar8 | 0x60;
      FUN_002e9c80(lVar5,0x5f);
      goto LAB_002e8dd0;
    }
    if (cVar1 == (code)0x73) {
      lVar5 = FUN_00860984(0xa8);
      FUN_002e9df0(lVar5,lVar4,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 8),0,
                   *(uint *)(lVar4 + 0x18) & 1,*(uint *)(lVar4 + 0x18) >> 3 & 1);
      goto LAB_002e8db8;
    }
    if (cVar1 != (code)0x64) {
      return pcVar6;
    }
    lVar5 = FUN_00860984(0xa8);
    FUN_002e9df0(lVar5,lVar4,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 8),0,
                 *(uint *)(lVar4 + 0x18) & 1,*(uint *)(lVar4 + 0x18) >> 3 & 1);
LAB_002e8cf0:
    lVar9 = *(long *)(lVar4 + 0x38);
    uVar8 = *(ushort *)(lVar5 + 0xa0);
    *(long *)(lVar4 + 0x38) = lVar5;
    *(long *)(lVar9 + 8) = lVar5;
    uVar8 = uVar8 | 0x40;
  }
  *(ushort *)(lVar5 + 0xa0) = uVar8;
LAB_002e8dd0:
  return pcVar6 + 1;
}

