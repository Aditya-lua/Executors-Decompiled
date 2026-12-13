// function: FUN_0053e1a0
// address: 0x53e1a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0053e1a0(long param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  
  if (param_1 == param_2) {
    lVar7 = 0;
  }
  else {
    lVar7 = 0;
    do {
      lVar3 = *(long *)(param_1 + 0x68);
      lVar5 = *(long *)(param_1 + 0x70) - lVar3;
      if (lVar5 != 0) {
        uVar9 = lVar5 >> 2;
        uVar10 = 0;
LAB_0053e1e0:
        do {
          puVar1 = (uint *)(lVar3 + uVar10 * 4);
          uVar4 = *puVar1;
          uVar2 = uVar4 & 0xff;
          lVar5 = 1;
          switch(uVar2) {
          case 7:
          case 8:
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
            uVar6 = uVar4 & 0xff;
            uVar8 = 0xffffffff;
            if (uVar6 < 0x4e) {
              if (uVar6 != 0x3a) {
                if (uVar6 == 0x3c) {
                  uVar8 = 0xffff;
                  uVar6 = puVar1[1];
                }
                else {
                  if (uVar6 != 0x4d) goto code_r0x0053e290;
                  uVar8 = 0x80000000;
                  uVar6 = puVar1[1];
                }
                goto joined_r0x0053e27c;
              }
              uVar8 = 0x800000ff;
              if (-1 < (int)puVar1[1]) {
                uVar8 = 0xffffffff;
              }
code_r0x0053e290:
              uVar6 = puVar1[1];
              if (uVar2 != 0xc) goto code_r0x0053e2cc;
code_r0x0053e29c:
              uVar8 = *(uint *)(*(long *)(param_1 + 0x80) + (ulong)(uint)((int)uVar4 >> 0x10) * 0x90
                               + 0x38);
              if (uVar8 != uVar6) {
code_r0x0053e2d8:
                lVar7 = lVar7 + 1;
                puVar1[1] = uVar8;
              }
            }
            else {
              if (uVar6 - 0x4f < 2) {
                uVar8 = 0x80ffffff;
                uVar6 = puVar1[1];
              }
              else {
                if (uVar6 != 0x4e) goto code_r0x0053e290;
                uVar8 = 0x80000001;
                uVar6 = puVar1[1];
              }
joined_r0x0053e27c:
              if (uVar2 == 0xc) goto code_r0x0053e29c;
code_r0x0053e2cc:
              uVar8 = uVar6 & uVar8;
              if (uVar8 != uVar6) goto code_r0x0053e2d8;
            }
            lVar5 = 2;
            break;
          case 9:
          case 10:
          case 0xb:
          case 0xd:
          case 0xe:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x15:
          case 0x16:
          case 0x17:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x36:
          case 0x38:
          case 0x39:
          case 0x3b:
          case 0x3d:
          case 0x3e:
          case 0x3f:
          case 0x40:
          case 0x41:
          case 0x43:
          case 0x44:
          case 0x45:
          case 0x46:
          case 0x47:
          case 0x48:
          case 0x49:
          case 0x4c:
          case 0x51:
          case 0x52:
          case 0x59:
          case 0x5c:
            break;
          default:
            goto LAB_0053e2f4;
          }
          uVar10 = lVar5 + uVar10;
        } while (uVar10 < uVar9);
      }
LAB_0053e1c0:
      param_1 = param_1 + 0x118;
    } while (param_1 != param_2);
  }
  return lVar7;
LAB_0053e2f4:
  uVar10 = uVar10 + 1;
  if (uVar9 <= uVar10) goto LAB_0053e1c0;
  goto LAB_0053e1e0;
}

