// function: FUN_0072247c
// address: 0x72247c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0072247c(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  byte *pbVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  byte *pbStack_78;
  ulong uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pbVar5 = (byte *)*param_1;
  if ((*pbVar5 & 1) == 0) {
    puVar12 = (undefined8 *)param_1[1];
    lVar13 = *(long *)(puVar12[1] + 800);
    lVar14 = *(long *)(puVar12[1] + 0x328);
    if (lVar13 != lVar14) {
      do {
        uVar4 = FUN_00521fd4(*puVar12,*(long *)(lVar13 + 0x70) - *(long *)(lVar13 + 0x68) >> 2,
                             *(undefined4 *)(puVar12 + 4));
        if ((uVar4 & 1) == 0) {
          uVar3 = 0;
          goto LAB_00722638;
        }
        lVar7 = *(long *)(lVar13 + 0x68);
        lVar6 = *(long *)(lVar13 + 0x70);
        if (lVar6 - lVar7 != 0) {
          uVar11 = lVar6 - lVar7 >> 2;
          uVar4 = 0;
          do {
            iVar8 = 2;
            switch(*(undefined1 *)(lVar7 + uVar4 * 4)) {
            case 7:
            case 0xc:
            case 0xf:
            case 0x10:
            case 0x14:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
            case 0x1f:
            case 0x20:
            case 0x35:
            case 0x37:
            case 0x3a:
            case 0x3c:
            case 0x42:
            case 0x4a:
            case 0x4b:
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
            case 0x53:
            case 0x54:
            case 0x55:
            case 0x56:
            case 0x57:
            case 0x58:
            case 0x5a:
            case 0x5b:
            case 0x5d:
            case 0x5e:
              break;
            case 8:
              uVar9 = (ulong)((int)uVar4 + 1);
              if (uVar9 < uVar11) {
                uVar11 = (ulong)*(uint *)(lVar7 + uVar9 * 4);
                if ((uVar11 < (ulong)((*(long *)(lVar13 + 0x88) - *(long *)(lVar13 + 0x80) >> 4) *
                                     -0x71c71c71c71c71c7)) &&
                   (piVar10 = (int *)(*(long *)(lVar13 + 0x80) + uVar11 * 0x90), *piVar10 == 3)) {
                  uVar11 = (ulong)(uint)piVar10[0xe];
                  lVar1 = *(long *)(puVar12[1] + 8);
                  if (uVar11 < (ulong)((*(long *)(puVar12[1] + 0x10) - lVar1 >> 3) *
                                      -0x5555555555555555)) {
                    pbVar5 = (byte *)(lVar1 + uVar11 * 0x18);
                    uStack_70 = *(ulong *)(pbVar5 + 8);
                    pbStack_78 = *(byte **)(pbVar5 + 0x10);
                    if ((*pbVar5 & 1) == 0) {
                      pbStack_78 = pbVar5 + 1;
                      uStack_70 = (ulong)(*pbVar5 >> 1);
                    }
                    FUN_005a7b74(param_1[2],&pbStack_78,&pbStack_78);
                    lVar7 = *(long *)(lVar13 + 0x68);
                    lVar6 = *(long *)(lVar13 + 0x70);
                  }
                }
              }
              iVar8 = 2;
              break;
            default:
              iVar8 = 1;
            }
            uVar4 = (ulong)(uint)(iVar8 + (int)uVar4);
            uVar11 = lVar6 - lVar7 >> 2;
          } while (uVar4 < uVar11);
        }
        lVar13 = lVar13 + 0x118;
      } while (lVar13 != lVar14);
      pbVar5 = (byte *)*param_1;
    }
    uVar3 = 1;
    *pbVar5 = 1;
  }
  else {
    uVar3 = 1;
  }
LAB_00722638:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

