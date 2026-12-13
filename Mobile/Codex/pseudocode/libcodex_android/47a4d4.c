// function: FUN_0047a4d4
// address: 0x47a4d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0047a4d4(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  puVar5 = param_1 + 0x186;
  if (param_1[0x19] != 0) {
    uVar8 = (((((ulong)puVar5 & 0xffffffff) >> 3 & 0x3ffffff) << 6 | 8) ^ (ulong)puVar5 >> 0x20) *
            -0x622015f714c7d297;
    uVar8 = ((ulong)puVar5 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
    uVar8 = (uVar8 ^ uVar8 >> 0x2f) * -0x6b622cb0470b6a63 >>
            ((ulong)*(byte *)(param_1 + 0x1a) & 0x3f);
    if ((*(ulong *)(param_1[0x17] + (uVar8 >> 3 & 0x1ffffffffffffff8)) >> (uVar8 & 0x3f) & 1) != 0)
    {
      do {
        puVar12 = (ulong *)(param_1[0x14] + uVar8 * 0x18);
        if ((undefined8 *)*puVar12 == puVar5) {
          if (*(char *)((long)puVar12 + 9) != '\0') {
            return (uint)(byte)puVar12[1];
          }
          break;
        }
        uVar8 = uVar8 + 1 & param_1[0x18] - 1;
      } while ((*(ulong *)(param_1[0x17] + (uVar8 >> 3 & 0x1ffffffffffffff8)) >> (uVar8 & 0x3f) & 1)
               != 0);
    }
  }
  uVar4 = FUN_0047c264(param_1);
  uVar2 = *(uint *)((long)param_1 + 0x64c);
  uVar7 = uVar2 + 1;
  if (uVar7 < 0x100) {
    *(uint *)((long)param_1 + 0x64c) = uVar7;
    uVar1 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar7) {
      uVar1 = uVar7;
    }
    *(uint *)(param_1 + 0xca) = uVar1;
    FUN_004624a4(*param_1,9,uVar2,uVar4,0);
    return uVar2;
  }
  puVar6 = (undefined1 *)0x1;
  auVar14 = FUN_0046d2c8(param_2 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d",
                         1,0xff);
  uVar8 = auVar14._8_8_;
  puVar5 = auVar14._0_8_;
  pcStack_68 = FUN_0047a638;
  lVar3 = tpidr_el0;
  lStack_78 = *(long *)(lVar3 + 0x28);
  if ((*(byte *)(uVar8 + 0x31) & 1) == 0) {
    lVar10 = puVar5[0x184];
    uVar7 = 0;
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
    if ((puVar5[0x183] == lVar10) ||
       (puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30), puVar5[0x27] == 0))
    goto LAB_0047a668;
    uVar9 = ((ulong)(uint)(auVar14._8_4_ << 3) + 8 ^ uVar8 >> 0x20) * -0x622015f714c7d297;
    uVar9 = (uVar8 >> 0x20 ^ uVar9 >> 0x2f ^ uVar9) * -0x622015f714c7d297;
    uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x6b622cb0470b6a63;
    uVar11 = uVar9 >> ((ulong)*(byte *)(puVar5 + 0x28) & 0x3f);
    if ((*(ulong *)(puVar5[0x25] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) != 0)
    {
      do {
        if (*(ulong *)(puVar5[0x22] + uVar11 * 0x28) == uVar8) {
          if (puVar5[0x19] == 0) goto LAB_0047a7c8;
          uVar9 = uVar9 >> ((ulong)*(byte *)(puVar5 + 0x1a) & 0x3f);
          if ((*(ulong *)(puVar5[0x17] + (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f) & 1)
              == 0) goto LAB_0047a7c8;
          goto LAB_0047a790;
        }
        uVar11 = uVar11 + 1 & puVar5[0x26] - 1;
      } while ((*(ulong *)(puVar5[0x25] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1
               ) != 0);
    }
  }
LAB_0047a664:
  uVar7 = 0;
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
  goto LAB_0047a668;
  while (uVar9 = uVar9 + 1 & puVar5[0x18] - 1,
        (*(ulong *)(puVar5[0x17] + (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f) & 1) != 0) {
LAB_0047a790:
    puVar12 = (ulong *)(puVar5[0x14] + uVar9 * 0x18);
    if (*puVar12 == uVar8) {
      if ((*(byte *)((long)puVar12 + 10) & 1) != 0) goto LAB_0047a664;
      break;
    }
  }
LAB_0047a7c8:
  uStack_98 = *(undefined8 *)(lVar10 + -0x18);
  uStack_a0 = *(undefined8 *)(lVar10 + -0x20);
  uStack_88 = *(ulong *)(lVar10 + -8);
  uVar13 = *(undefined8 *)(lVar10 + -0x10);
  puVar5[0x184] = (undefined8 *)(lVar10 + -0x20);
  uVar8 = uStack_88 & 0xff;
  uStack_90 = uVar13;
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
  uVar4 = FUN_0046337c(*puVar5);
  FUN_004746e4(puVar5,uVar13,(ulong)&uStack_a0 | 4,uVar8,uVar4);
  *puVar6 = (undefined1)uStack_a0;
  uVar7 = 1;
LAB_0047a668:
  if (*(long *)(lVar3 + 0x28) != lStack_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}

