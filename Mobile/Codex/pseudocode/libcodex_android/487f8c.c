// function: FUN_00487f8c
// address: 0x487f8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 FUN_00487f8c(long param_1,long param_2)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar7 = *(ulong *)(param_2 + 0x28);
  if (*(ulong *)(param_2 + 0x38) <= uVar7) {
    if (uVar7 == 0) {
      return 1;
    }
    if (*(long *)(param_1 + 0x138) != 0) {
      puVar6 = *(ulong **)(param_2 + 0x20);
      lVar2 = *(long *)(param_1 + 0x128);
      puVar1 = puVar6 + uVar7;
      uVar7 = (ulong)*(byte *)(param_1 + 0x140);
      lVar8 = *(long *)(param_1 + 0x110);
      uVar9 = *(long *)(param_1 + 0x130) - 1;
      if (DAT_00882e00 == '\0') {
        while( true ) {
          uVar10 = *puVar6;
          uVar3 = ((ulong)(uint)((int)uVar10 << 3) + 8 ^ uVar10 >> 0x20) * -0x622015f714c7d297;
          uVar3 = (uVar10 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
          uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >> (uVar7 & 0x3f);
          uVar4 = *(ulong *)(lVar2 + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f);
          while( true ) {
            if ((uVar4 & 1) == 0) {
              return 0;
            }
            puVar5 = (ulong *)(lVar8 + uVar3 * 0x28);
            if (*puVar5 == uVar10) break;
            uVar3 = uVar3 + 1 & uVar9;
            uVar4 = *(ulong *)(lVar2 + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f);
          }
          if (*(char *)((long)puVar5 + 0x21) == '\0') break;
          puVar6 = puVar6 + 1;
          if (puVar6 == puVar1) {
            return 1;
          }
        }
      }
      else if (DAT_00883278 == '\0' || *(int *)(param_1 + 0xcf8) == -1) {
        while( true ) {
          uVar10 = *puVar6;
          uVar3 = ((ulong)(uint)((int)uVar10 << 3) + 8 ^ uVar10 >> 0x20) * -0x622015f714c7d297;
          uVar3 = (uVar10 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
          uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >> (uVar7 & 0x3f);
          uVar4 = *(ulong *)(lVar2 + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f);
          while( true ) {
            if ((uVar4 & 1) == 0) {
              return 0;
            }
            puVar5 = (ulong *)(lVar8 + uVar3 * 0x28);
            if (*puVar5 == uVar10) break;
            uVar3 = uVar3 + 1 & uVar9;
            uVar4 = *(ulong *)(lVar2 + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f);
          }
          if (*(char *)((long)puVar5 + 0x21) == '\0') {
            return 0;
          }
          if ((*(byte *)(uVar10 + 0x31) & 1) != 0) break;
          puVar6 = puVar6 + 1;
          if (puVar6 == puVar1) {
            return 1;
          }
        }
      }
      else {
        while( true ) {
          uVar10 = *puVar6;
          uVar3 = ((ulong)(uint)((int)uVar10 << 3) + 8 ^ uVar10 >> 0x20) * -0x622015f714c7d297;
          uVar3 = (uVar10 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
          uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >> (uVar7 & 0x3f);
          uVar4 = *(ulong *)(lVar2 + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f);
          while( true ) {
            if ((uVar4 & 1) == 0) {
              return 0;
            }
            puVar5 = (ulong *)(lVar8 + uVar3 * 0x28);
            if (*puVar5 == uVar10) break;
            uVar3 = uVar3 + 1 & uVar9;
            uVar4 = *(ulong *)(lVar2 + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f);
          }
          if (*(char *)((long)puVar5 + 0x21) == '\0') break;
          puVar6 = puVar6 + 1;
          if (puVar6 == puVar1) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

