// function: FUN_0048b33c
// address: 0x48b33c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048b33c(long *param_1,long *param_2,ulong param_3)

{
  bool bVar1;
  ulong *puVar2;
  char cVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  
  puVar8 = (ulong *)param_2[1];
  cVar3 = DAT_00883340;
LAB_0048b3c4:
  do {
    do {
      do {
        while( true ) {
          puVar5 = (ulong *)*param_2;
          if (cVar3 == '\0') {
            if (puVar8 == puVar5) {
              return;
            }
          }
          else if (puVar8 == puVar5 + param_3 * 7) {
            lVar4 = param_2[1] - (long)puVar5 >> 3;
            bVar1 = param_3 < (ulong)(lVar4 * 0x6db6db6db6db6db7);
            lVar4 = param_3 + lVar4 * -0x6db6db6db6db6db7;
            if (bVar1 || lVar4 == 0) {
              if (bVar1) {
                param_2[1] = (long)puVar8;
              }
              return;
            }
            FUN_0048c24c(param_2,lVar4);
            return;
          }
          puVar5 = puVar8 + -7;
          if ((char)puVar8[-1] != '\0') break;
          puVar2 = (ulong *)FUN_0048b504(param_1,puVar5);
          cVar3 = DAT_00883340;
          uVar7 = puVar8[-5];
          uVar6 = puVar8[-6];
          uVar10 = puVar8[-3];
          uVar9 = puVar8[-4];
          puVar2[4] = puVar8[-2];
          puVar2[1] = uVar7;
          *puVar2 = uVar6;
          puVar2[3] = uVar10;
          puVar2[2] = uVar9;
          puVar8 = puVar5;
        }
        puVar8 = puVar5;
      } while (param_1[5] == 0);
      uVar6 = *puVar5;
      uVar7 = ((ulong)(uint)((int)uVar6 << 3) + 8 ^ uVar6 >> 0x20) * -0x622015f714c7d297;
      uVar7 = (uVar6 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
      uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >>
              ((ulong)*(byte *)(param_1 + 6) & 0x3f);
    } while ((*(ulong *)(param_1[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) == 0
            );
    do {
      puVar8 = (ulong *)(*param_1 + uVar7 * 0x30);
      if (*puVar8 == uVar6) {
        *(undefined4 *)(puVar8 + 1) = 0;
        puVar8 = puVar5;
        goto LAB_0048b3c4;
      }
      uVar7 = uVar7 + 1 & param_1[4] - 1U;
    } while ((*(ulong *)(param_1[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) != 0
            );
    puVar8 = puVar5;
  } while( true );
}

