// function: FUN_0045cb60
// address: 0x45cb60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0045cb60(void)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045ca40 with catch @ 0045cb60
                       catch(type#1 @ 00000000) { ... } // from try @ 0045ca84 with catch @ 0045cb60
                       catch(type#1 @ 00000000) { ... } // from try @ 0045cad8 with catch @ 0045cb60
                       catch(type#1 @ 00000000) { ... } // from try @ 0045cb04 with catch @ 0045cb60
                       catch(type#1 @ 00000000) { ... } // from try @ 0045cb2c with catch @ 0045cb60
                        */
  auVar11 = FUN_002446c0();
  plVar1 = auVar11._0_8_;
  lVar3 = plVar1[4];
  if ((ulong)(lVar3 * 3) >> 2 <= (ulong)plVar1[5]) {
    if (plVar1[5] != 0) {
      uVar2 = *auVar11._8_8_;
      uVar5 = (uVar2 >> 4 ^ uVar2 >> 9) * -0x61c8864680b583eb >>
              ((ulong)*(byte *)(plVar1 + 6) & 0x3f);
      if ((*(ulong *)(plVar1[3] + (uVar5 >> 3 & 0x1ffffffffffffff8)) >> (uVar5 & 0x3f) & 1) != 0) {
        do {
          if (*(ulong *)(*plVar1 + uVar5 * 0x18) == uVar2) goto LAB_0045cc14;
          uVar5 = uVar5 + 1 & lVar3 - 1U;
        } while ((*(ulong *)(plVar1[3] + (uVar5 >> 3 & 0x1ffffffffffffff8)) >> (uVar5 & 0x3f) & 1)
                 != 0);
      }
    }
    FUN_0045ccc8(plVar1);
    lVar3 = plVar1[4];
  }
LAB_0045cc14:
  uVar5 = *auVar11._8_8_;
  lVar7 = plVar1[3];
  uVar2 = (uVar5 >> 4 ^ uVar5 >> 9) * -0x61c8864680b583eb >> ((ulong)*(byte *)(plVar1 + 6) & 0x3f);
  uVar8 = uVar2 >> 6;
  uVar10 = 1L << (uVar2 & 0x3f);
  lVar6 = *plVar1;
  uVar9 = *(ulong *)(lVar7 + uVar8 * 8);
  if ((uVar10 & uVar9) != 0) {
    do {
      if (*(ulong *)(lVar6 + uVar2 * 0x18) == uVar5) goto LAB_0045ccac;
      uVar2 = uVar2 + 1 & lVar3 - 1U;
      uVar8 = uVar2 >> 6;
      uVar10 = 1L << (uVar2 & 0x3f);
      uVar9 = *(ulong *)(lVar7 + uVar8 * 8);
    } while ((uVar9 & uVar10) != 0);
  }
  puVar4 = (ulong *)(lVar6 + uVar2 * 0x18);
  *(ulong *)(lVar7 + uVar8 * 8) = uVar9 | uVar10;
  puVar4[1] = 0;
  puVar4[2] = 0;
  lVar3 = plVar1[5];
  *puVar4 = uVar5;
  lVar6 = *plVar1;
  plVar1[5] = lVar3 + 1;
LAB_0045ccac:
  return lVar6 + uVar2 * 0x18 + 8;
}

