// function: FUN_00473a08
// address: 0x473a08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00473a08(undefined8 *param_1,ulong param_2)

{
  ulong *puVar1;
  byte *__dest;
  byte bVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  lVar4 = param_1[0xd0];
  uVar5 = param_1[0xd1] - lVar4 >> 3;
  if (param_2 < uVar5) {
    uVar12 = param_2;
    do {
      if (param_1[0x19] != 0) {
        uVar5 = *(ulong *)(lVar4 + uVar12 * 8);
        uVar6 = ((ulong)(uint)((int)uVar5 << 3) + 8 ^ uVar5 >> 0x20) * -0x622015f714c7d297;
        uVar6 = (uVar5 >> 0x20 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
        uVar6 = (uVar6 ^ uVar6 >> 0x2f) * -0x6b622cb0470b6a63 >>
                ((ulong)*(byte *)(param_1 + 0x1a) & 0x3f);
        if ((*(ulong *)(param_1[0x17] + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1) !=
            0) {
          do {
            puVar8 = (ulong *)(param_1[0x14] + uVar6 * 0x18);
            if (*puVar8 == uVar5) goto LAB_00473b38;
            uVar6 = uVar6 + 1 & param_1[0x18] - 1;
          } while ((*(ulong *)(param_1[0x17] + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f)
                   & 1) != 0);
        }
      }
      puVar8 = (ulong *)0x0;
LAB_00473b38:
      puVar1 = (ulong *)0x0;
      if (puVar8 != (ulong *)0x0) {
        puVar1 = puVar8 + 1;
      }
      if (*(byte *)((long)puVar1 + 3) == 0) {
        if (*(byte *)((long)puVar1 + 1) != 0) {
          lVar7 = param_1[0xf3];
          uVar5 = param_1[0xcb];
          uVar10 = *(undefined8 *)(lVar4 + uVar12 * 8);
          uVar11 = *param_1;
          lVar4 = (ulong)(byte)*puVar1 * 4;
          *(byte *)((long)puVar1 + 1) = 0;
          *(undefined1 *)((long)param_1 + (ulong)(byte)*puVar1 + 0x698) = 0;
          *(int *)((long)param_1 + lVar4 + 0x818) = *(int *)((long)param_1 + lVar4 + 0x818) + -1;
          param_1[0xf3] = lVar7 + -1;
          uVar3 = FUN_0046337c(uVar11);
          FUN_004746e4(param_1,uVar10,puVar1,uVar12 < uVar5,uVar3);
        }
      }
      else {
        lVar4 = (long)param_1[0x184] - (long)param_1[0x183];
        if (lVar4 != 0) {
          uVar5 = lVar4 >> 5;
          pbVar9 = (byte *)param_1[0x183];
          do {
            uVar6 = uVar5 >> 1;
            __dest = pbVar9 + uVar6 * 0x20 + 0x20;
            uVar5 = uVar5 + ~uVar6;
            if ((byte)*puVar1 <= pbVar9[uVar6 * 0x20]) {
              __dest = pbVar9;
              uVar5 = uVar6;
            }
            pbVar9 = __dest;
          } while (uVar5 != 0);
          if (((byte *)param_1[0x184] != __dest) && (*__dest == (byte)*puVar1)) {
            uVar11 = *(undefined8 *)(__dest + 0x10);
            bVar2 = __dest[0x18];
            uVar3 = FUN_0046337c(*param_1);
            FUN_004746e4(param_1,uVar11,__dest + 4,bVar2,uVar3);
            lVar4 = param_1[0x184] - (long)(__dest + 0x20);
            if (lVar4 != 0) {
              memmove(__dest,__dest + 0x20,lVar4 - 7);
            }
            param_1[0x184] = __dest + lVar4;
          }
        }
        *(byte *)((long)puVar1 + 1) = 0;
        *(byte *)((long)puVar1 + 3) = 0;
      }
      lVar4 = param_1[0xd0];
      uVar12 = uVar12 + 1;
      uVar5 = param_1[0xd1] - lVar4 >> 3;
    } while (uVar12 < uVar5);
  }
  if (param_2 >= uVar5 && param_2 - uVar5 != 0) {
    FUN_0045d058(param_1 + 0xd0,param_2 - uVar5);
    return;
  }
  if (param_2 < uVar5) {
    param_1[0xd1] = lVar4 + param_2 * 8;
  }
  return;
}

