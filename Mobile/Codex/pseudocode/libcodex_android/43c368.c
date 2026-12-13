// function: FUN_0043c368
// address: 0x43c368
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043c368(ulong *param_1,int *param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  size_t sVar5;
  undefined8 uVar6;
  undefined *puVar7;
  char *pcVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar17;
  undefined1 *__dest;
  void *__dest_00;
  undefined1 auVar18 [16];
  undefined1 auStack_c0 [8];
  ulong uStack_b8;
  long lStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 *puStack_80;
  undefined1 **ppuStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined1 *puStack_60;
  
  iVar2 = *param_2;
  switch(iVar2) {
  case 0:
    sVar5 = strlen("<eof>");
    if (0xfffffffffffffff7 < sVar5) {
code_r0x0043d090:
      auVar18 = FUN_001f3b50(param_1);
      puVar15 = auVar18._0_8_;
      lVar4 = tpidr_el0;
      lStack_68 = *(long *)(lVar4 + 0x28);
      *puVar15 = 0;
      puVar15[3] = 0;
      puVar15[2] = 2;
      puVar15[1] = 0x80;
      puStack_60 = (undefined1 *)((long)register0x00000008 + -0x30);
      uVar6 = FUN_00860984(0x10);
      puVar15[3] = uVar6;
      __memset_chk(uVar6,0,puVar15[2] << 3,0x10);
      puVar15[4] = 0;
      puVar15[5] = 0;
      *(undefined1 *)(puVar15 + 6) = 0x40;
      uVar6 = FUN_00860984(0x800);
      *puVar15 = uVar6;
      puVar15[4] = 0x80;
      *(undefined1 *)(puVar15 + 6) = 0x39;
      puVar15[7] = auVar18._8_8_;
      ppuStack_78 = (undefined1 **)&DAT_00154253;
      sVar5 = strlen("and");
      uStack_70 = (undefined1 *)CONCAT44(0x123,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)0x1532bb;
      sVar5 = strlen("break");
      uStack_70 = (undefined1 *)CONCAT44(0x124,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)&DAT_00150390;
      sVar5 = strlen("do");
      uStack_70 = (undefined1 *)CONCAT44(0x125,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)&DAT_00158f65;
      sVar5 = strlen("else");
      uStack_70 = (undefined1 *)CONCAT44(0x126,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)0x15629f;
      sVar5 = strlen("elseif");
      uStack_70 = (undefined1 *)CONCAT44(0x127,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)&DAT_001571f4;
      sVar5 = strlen("end");
      uStack_70 = (undefined1 *)CONCAT44(0x128,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)0x14a6bb;
      sVar5 = strlen("false");
      uStack_70 = (undefined1 *)CONCAT44(0x129,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)&DAT_00154c05;
      sVar5 = strlen("for");
      uStack_70 = (undefined1 *)CONCAT44(0x12a,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)0x14fd3b;
      sVar5 = strlen("function");
      uStack_70 = (undefined1 *)CONCAT44(299,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)&DAT_0014f5b2;
      sVar5 = strlen("if");
      uStack_70 = (undefined1 *)CONCAT44(300,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)&DAT_0014f5b5;
      sVar5 = strlen("in");
      uStack_70 = (undefined1 *)CONCAT44(0x12d,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)0x14ce40;
      sVar5 = strlen("local");
      uStack_70 = (undefined1 *)CONCAT44(0x12e,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)&DAT_0014a6c1;
      sVar5 = strlen("nil");
      uStack_70 = (undefined1 *)CONCAT44(0x12f,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)&DAT_00154c09;
      sVar5 = strlen("not");
      uStack_70 = (undefined1 *)CONCAT44(0x130,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)&DAT_00151b0d;
      sVar5 = strlen("or");
      uStack_70 = (undefined1 *)CONCAT44(0x131,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)0x1569cd;
      sVar5 = strlen("repeat");
      uStack_70 = (undefined1 *)CONCAT44(0x132,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)0x151b10;
      sVar5 = strlen("return");
      uStack_70 = (undefined1 *)CONCAT44(0x133,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)&DAT_00158a1f;
      sVar5 = strlen("then");
      uStack_70 = (undefined1 *)CONCAT44(0x134,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)&DAT_00151263;
      sVar5 = strlen("true");
      uStack_70 = (undefined1 *)CONCAT44(0x135,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)0x14b028;
      sVar5 = strlen("until");
      uStack_70 = (undefined1 *)CONCAT44(0x136,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      ppuStack_78 = (undefined1 **)0x154257;
      sVar5 = strlen("while");
      uStack_70 = (undefined1 *)CONCAT44(0x137,(int)sVar5);
      FUN_0043d4c8(puVar15,&ppuStack_78);
      if (*(long *)(lVar4 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (sVar5 < 0x17) {
      __dest_00 = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar5 << 1);
      if (sVar5 == 0) goto code_r0x0043d044;
      pcVar8 = "<eof>";
    }
    else {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "<eof>";
code_r0x0043d030:
      *param_1 = uVar10;
    }
    break;
  default:
    if (iVar2 < 0x100) {
      FUN_00469798(param_1,&DAT_00158a1a);
      return;
    }
    if (0x14 < iVar2 - 0x123U) {
      FUN_0029a058(param_1,"<unknown>");
      return;
    }
    puVar7 = (&PTR_DAT_0086ac18)[iVar2 - 0x123U];
code_r0x0043ca88:
    FUN_00469798(param_1,&DAT_0014fd7e,puVar7);
    return;
  case 0x101:
    sVar5 = strlen("\'==\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'==\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'==\'";
    break;
  case 0x102:
    sVar5 = strlen("\'<=\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'<=\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'<=\'";
    break;
  case 0x103:
    sVar5 = strlen("\'>=\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'>=\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'>=\'";
    break;
  case 0x104:
    sVar5 = strlen("\'~=\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'~=\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'~=\'";
    break;
  case 0x105:
    sVar5 = strlen("\'..\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'..\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'..\'";
    break;
  case 0x106:
    sVar5 = strlen("\'...\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'...\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'...\'";
    break;
  case 0x107:
    sVar5 = strlen("\'->\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'->\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'->\'";
    break;
  case 0x108:
    sVar5 = strlen("\'::\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'::\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'::\'";
    break;
  case 0x109:
    sVar5 = strlen("\'//\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'//\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'//\'";
    break;
  case 0x10a:
    param_4 = *(long *)(param_2 + 6);
    if (param_4 != 0) {
      uStack_b8 = (ulong)(uint)param_2[5];
      pcVar8 = "`%.*s{";
code_r0x00469798:
      uStack_70 = auStack_c0;
      lVar4 = tpidr_el0;
      lVar11 = *(long *)(lVar4 + 0x28);
      *param_1 = 0;
      param_1[1] = 0;
      ppuStack_78 = &puStack_80;
      param_1[2] = 0;
      lStack_68 = 0xffffff80ffffffc8;
      lStack_b0 = param_4;
      uStack_a8 = param_5;
      uStack_a0 = param_6;
      uStack_98 = param_7;
      uStack_90 = param_8;
      uStack_88 = param_9;
      puStack_80 = (undefined1 *)register0x00000008;
      FUN_0046968c(param_1,pcVar8,&puStack_80);
      if (*(long *)(lVar4 + 0x28) != lVar11) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    pcVar8 = "the beginning of an interpolated string";
    goto code_r0x0029a058;
  case 0x10b:
    param_4 = *(long *)(param_2 + 6);
    if (param_4 != 0) {
      uStack_b8 = (ulong)(uint)param_2[5];
      pcVar8 = "}%.*s{";
      goto code_r0x00469798;
    }
    pcVar8 = "the middle of an interpolated string";
    goto code_r0x0029a058;
  case 0x10c:
    param_4 = *(long *)(param_2 + 6);
    if (param_4 != 0) {
      uStack_b8 = (ulong)(uint)param_2[5];
      pcVar8 = "}%.*s`";
      goto code_r0x00469798;
    }
    pcVar8 = "the end of an interpolated string";
    goto code_r0x0029a058;
  case 0x10d:
    param_4 = *(long *)(param_2 + 6);
    if (param_4 != 0) {
      uStack_b8 = (ulong)(uint)param_2[5];
      pcVar8 = "`%.*s`";
      goto code_r0x00469798;
    }
    pcVar8 = "interpolated string";
    goto code_r0x0029a058;
  case 0x10e:
    sVar5 = strlen("\'+=\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'+=\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'+=\'";
    break;
  case 0x10f:
    sVar5 = strlen("\'-=\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'-=\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'-=\'";
    break;
  case 0x110:
    sVar5 = strlen("\'*=\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'*=\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'*=\'";
    break;
  case 0x111:
    sVar5 = strlen("\'/=\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'/=\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'/=\'";
    break;
  case 0x112:
    sVar5 = strlen("\'//=\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'//=\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'//=\'";
    break;
  case 0x113:
    sVar5 = strlen("\'%=\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'%=\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'%=\'";
    break;
  case 0x114:
    sVar5 = strlen("\'^=\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'^=\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'^=\'";
    break;
  case 0x115:
    sVar5 = strlen("\'..=\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'..=\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'..=\'";
    break;
  case 0x116:
  case 0x117:
    param_4 = *(long *)(param_2 + 6);
    if (param_4 != 0) {
      uStack_b8 = (ulong)(uint)param_2[5];
      pcVar8 = "\"%.*s\"";
      goto code_r0x00469798;
    }
    sVar5 = strlen("string");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "string";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "string";
    break;
  case 0x118:
    param_4 = *(long *)(param_2 + 6);
    if (param_4 != 0) {
      uStack_b8 = (ulong)(uint)param_2[5];
      pcVar8 = "\'%.*s\'";
      goto code_r0x00469798;
    }
    pcVar8 = "number";
    goto code_r0x0029a058;
  case 0x119:
    puVar7 = *(undefined **)(param_2 + 6);
    if (puVar7 != (undefined *)0x0) goto code_r0x0043ca88;
    pcVar8 = "identifier";
    goto code_r0x0029a058;
  case 0x11a:
    sVar5 = strlen("comment");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "comment";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "comment";
    break;
  case 0x11c:
    puVar7 = *(undefined **)(param_2 + 6);
    if (puVar7 != (undefined *)0x0) goto code_r0x0043ca88;
    pcVar8 = "attribute";
    goto code_r0x0029a058;
  case 0x11d:
    sVar5 = strlen("\'@[\'");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "\'@[\'";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "\'@[\'";
    break;
  case 0x11e:
    sVar5 = strlen("malformed string");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "malformed string";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "malformed string";
    break;
  case 0x11f:
    sVar5 = strlen("unfinished comment");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (0x16 < sVar5) {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      uVar10 = uVar10 + 1 | 1;
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      pcVar8 = "unfinished comment";
      goto code_r0x0043d030;
    }
    __dest_00 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto code_r0x0043d044;
    pcVar8 = "unfinished comment";
    break;
  case 0x120:
    if (param_2[6] != 0) {
      lVar4 = func_0x0043b410(param_2[6]);
      uStack_b8 = (ulong)(uint)param_2[6];
      if (lVar4 == 0) {
        pcVar8 = "Unicode character U+%x";
      }
      else {
        pcVar8 = "Unicode character U+%x (did you mean \'%s\'?)";
        param_4 = lVar4;
      }
      goto code_r0x00469798;
    }
    pcVar8 = "invalid UTF-8 sequence";
code_r0x0029a058:
    sVar5 = strlen(pcVar8);
    if (sVar5 < 0xfffffffffffffff8) {
      if (sVar5 < 0x17) {
        __dest = (undefined1 *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)sVar5 << 1);
        if (sVar5 == 0) {
          *__dest = 0;
          return;
        }
      }
      else {
        uVar10 = 0x19;
        if ((sVar5 | 7) != 0x17) {
          uVar10 = (sVar5 | 7) + 1;
        }
        __dest = (undefined1 *)FUN_00860984(uVar10);
        param_1[1] = sVar5;
        param_1[2] = (ulong)__dest;
        *param_1 = uVar10 | 1;
      }
      memmove(__dest,pcVar8,sVar5);
      __dest[sVar5] = 0;
      return;
    }
    auVar18 = FUN_001f3b50(param_1);
    plVar16 = auVar18._8_8_;
    plVar14 = auVar18._0_8_;
    plVar12 = (long *)*plVar16;
    plVar13 = plVar16;
    if (plVar12 == (long *)0x0) {
LAB_0029a120:
      plVar12 = (long *)plVar13[1];
      bVar1 = plVar12 == (long *)0x0;
      if (bVar1) {
        puVar15 = (undefined8 *)plVar13[2];
        plVar9 = (long *)*puVar15;
      }
      else {
        puVar15 = (undefined8 *)plVar13[2];
        plVar12[2] = (long)puVar15;
        plVar9 = (long *)*puVar15;
      }
      if (plVar13 == plVar9) {
LAB_0029a16c:
        *puVar15 = plVar12;
        if (plVar13 == plVar14) {
          plVar9 = (long *)0x0;
          cVar3 = (char)plVar13[3];
          plVar14 = plVar12;
        }
        else {
          plVar9 = (long *)puVar15[1];
          cVar3 = (char)plVar13[3];
        }
        goto joined_r0x0029a1bc;
      }
    }
    else {
      plVar9 = (long *)plVar16[1];
      if ((long *)plVar16[1] != (long *)0x0) {
        do {
          plVar13 = plVar9;
          plVar9 = (long *)*plVar13;
        } while ((long *)*plVar13 != (long *)0x0);
        goto LAB_0029a120;
      }
      puVar15 = (undefined8 *)plVar16[2];
      bVar1 = false;
      plVar12[2] = (long)puVar15;
      plVar9 = (long *)*puVar15;
      if (plVar16 == plVar9) goto LAB_0029a16c;
    }
    puVar15[1] = plVar12;
    cVar3 = (char)plVar13[3];
joined_r0x0029a1bc:
    if (plVar13 != plVar16) {
      puVar15 = (undefined8 *)plVar16[2];
      plVar17 = (long *)*puVar15;
      plVar13[2] = (long)puVar15;
      if (plVar16 == plVar17) {
        *puVar15 = plVar13;
        lVar4 = *plVar16;
        lVar11 = plVar16[1];
        *(long **)(lVar4 + 0x10) = plVar13;
        *plVar13 = lVar4;
        plVar13[1] = lVar11;
      }
      else {
        puVar15[1] = plVar13;
        lVar4 = *plVar16;
        lVar11 = plVar16[1];
        *(long **)(lVar4 + 0x10) = plVar13;
        *plVar13 = lVar4;
        plVar13[1] = lVar11;
      }
      if (lVar11 != 0) {
        *(long **)(lVar11 + 0x10) = plVar13;
      }
      plVar17 = plVar13;
      if (plVar14 != plVar16) {
        plVar17 = plVar14;
      }
      *(char *)(plVar13 + 3) = (char)plVar16[3];
      plVar14 = plVar17;
    }
    if ((plVar14 == (long *)0x0) || (cVar3 == '\0')) {
      return;
    }
    if (!bVar1) {
      *(undefined1 *)(plVar12 + 3) = 1;
      return;
    }
    while( true ) {
      plVar13 = (long *)plVar9[2];
      plVar16 = (long *)*plVar13;
      plVar12 = plVar14;
      if (plVar9 == plVar16) break;
      if ((*(byte *)(plVar9 + 3) & 1) == 0) {
        plVar12 = (long *)plVar13[1];
        *(undefined1 *)(plVar9 + 3) = 1;
        *(undefined1 *)(plVar13 + 3) = 0;
        lVar4 = *plVar12;
        plVar13[1] = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar13;
        }
        puVar15 = (undefined8 *)plVar13[2];
        plVar16 = (long *)*puVar15;
        plVar12[2] = (long)puVar15;
        if (plVar13 == plVar16) {
          *puVar15 = plVar12;
        }
        else {
          puVar15[1] = plVar12;
        }
        *plVar12 = (long)plVar13;
        plVar16 = (long *)*plVar9;
        plVar13[2] = (long)plVar12;
        plVar12 = plVar9;
        if (plVar14 != plVar16) {
          plVar12 = plVar14;
        }
        plVar9 = (long *)plVar16[1];
      }
      plVar14 = (long *)*plVar9;
      if ((plVar14 != (long *)0x0) && ((char)plVar14[3] != '\x01')) {
        plVar13 = (long *)plVar9[1];
        if (plVar13 != (long *)0x0) goto LAB_0029a3a8;
LAB_0029a3b4:
        lVar4 = plVar14[1];
        *(undefined1 *)(plVar14 + 3) = 1;
        *(undefined1 *)(plVar9 + 3) = 0;
        *plVar9 = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar9;
        }
        puVar15 = (undefined8 *)plVar9[2];
        plVar12 = (long *)*puVar15;
        plVar14[2] = (long)puVar15;
        if (plVar9 == plVar12) {
          *puVar15 = plVar14;
        }
        else {
          puVar15[1] = plVar14;
        }
        plVar14[1] = (long)plVar9;
        plVar9[2] = (long)plVar14;
        plVar13 = plVar9;
LAB_0029a458:
        lVar4 = plVar14[2];
        plVar12 = *(long **)(lVar4 + 8);
        *(undefined1 *)(plVar14 + 3) = *(undefined1 *)(lVar4 + 0x18);
        lVar11 = *plVar12;
        *(undefined1 *)(lVar4 + 0x18) = 1;
        *(undefined1 *)(plVar13 + 3) = 1;
        *(long *)(lVar4 + 8) = lVar11;
        if (lVar11 != 0) {
          *(long *)(lVar11 + 0x10) = lVar4;
        }
        plVar14 = *(long **)(lVar4 + 0x10);
        lVar11 = *plVar14;
        plVar12[2] = (long)plVar14;
        if (lVar4 == lVar11) {
          *plVar14 = (long)plVar12;
          *plVar12 = lVar4;
          *(long **)(lVar4 + 0x10) = plVar12;
          return;
        }
        plVar14[1] = (long)plVar12;
        *plVar12 = lVar4;
        *(long **)(lVar4 + 0x10) = plVar12;
        return;
      }
      plVar13 = (long *)plVar9[1];
      if ((plVar13 != (long *)0x0) && ((char)plVar13[3] != '\x01')) {
LAB_0029a3a8:
        if ((char)plVar13[3] != '\x01') {
          plVar14 = plVar9;
          goto LAB_0029a458;
        }
        goto LAB_0029a3b4;
      }
      plVar14 = (long *)plVar9[2];
      *(undefined1 *)(plVar9 + 3) = 0;
      if ((plVar14 == plVar12) || ((*(byte *)(plVar14 + 3) & 1) == 0)) goto LAB_0029a370;
LAB_0029a214:
      lVar4 = 8;
      if (plVar14 != *(long **)plVar14[2]) {
        lVar4 = 0;
      }
      plVar9 = *(long **)((long)plVar14[2] + lVar4);
      plVar14 = plVar12;
    }
    if ((*(byte *)(plVar9 + 3) & 1) == 0) {
      lVar4 = plVar16[1];
      *(undefined1 *)(plVar9 + 3) = 1;
      *(undefined1 *)(plVar13 + 3) = 0;
      *plVar13 = lVar4;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 0x10) = plVar13;
      }
      puVar15 = (undefined8 *)plVar13[2];
      plVar12 = (long *)*puVar15;
      plVar16[2] = (long)puVar15;
      if (plVar13 == plVar12) {
        *puVar15 = plVar16;
      }
      else {
        puVar15[1] = plVar16;
      }
      plVar16[1] = (long)plVar13;
      plVar17 = (long *)plVar9[1];
      plVar13[2] = (long)plVar16;
      plVar12 = plVar9;
      if (plVar14 != plVar17) {
        plVar12 = plVar14;
      }
      plVar9 = (long *)*plVar17;
    }
    plVar14 = (long *)*plVar9;
    if ((plVar14 == (long *)0x0) || ((char)plVar14[3] == '\x01')) {
      plVar13 = (long *)plVar9[1];
      if ((plVar13 == (long *)0x0) || ((char)plVar13[3] == '\x01')) {
        plVar14 = (long *)plVar9[2];
        *(undefined1 *)(plVar9 + 3) = 0;
        if (((char)plVar14[3] == '\x01') && (plVar14 != plVar12)) goto LAB_0029a214;
LAB_0029a370:
        *(undefined1 *)(plVar14 + 3) = 1;
        return;
      }
      if (plVar14 != (long *)0x0) {
        if ((char)plVar14[3] != '\x01') goto LAB_0029a440;
        plVar13 = (long *)plVar9[1];
      }
      lVar4 = *plVar13;
      *(undefined1 *)(plVar13 + 3) = 1;
      *(undefined1 *)(plVar9 + 3) = 0;
      plVar9[1] = lVar4;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 0x10) = plVar9;
      }
      puVar15 = (undefined8 *)plVar9[2];
      plVar14 = (long *)*puVar15;
      plVar13[2] = (long)puVar15;
      if (plVar9 == plVar14) {
        *puVar15 = plVar13;
      }
      else {
        puVar15[1] = plVar13;
      }
      *plVar13 = (long)plVar9;
      plVar9[2] = (long)plVar13;
      plVar14 = plVar9;
    }
    else {
LAB_0029a440:
      plVar13 = plVar9;
    }
    plVar12 = (long *)plVar13[2];
    lVar4 = *plVar12;
    *(char *)(plVar13 + 3) = (char)plVar12[3];
    lVar11 = *(long *)(lVar4 + 8);
    *(undefined1 *)(plVar12 + 3) = 1;
    *(undefined1 *)(plVar14 + 3) = 1;
    *plVar12 = lVar11;
    if (lVar11 != 0) {
      *(long **)(lVar11 + 0x10) = plVar12;
    }
    plVar14 = (long *)plVar12[2];
    plVar13 = (long *)*plVar14;
    *(long **)(lVar4 + 0x10) = plVar14;
    if (plVar12 == plVar13) {
      *plVar14 = lVar4;
      *(long **)(lVar4 + 8) = plVar12;
      plVar12[2] = lVar4;
      return;
    }
    plVar14[1] = lVar4;
    *(long **)(lVar4 + 8) = plVar12;
    plVar12[2] = lVar4;
    return;
  case 0x121:
    sVar5 = strlen("\'{{\', which is invalid (did you mean \'\\{\'?)");
    if (0xfffffffffffffff7 < sVar5) goto code_r0x0043d090;
    if (sVar5 < 0x17) {
      __dest_00 = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar5 << 1);
      if (sVar5 == 0) goto code_r0x0043d044;
    }
    else {
      uVar10 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar10 = sVar5 | 7;
      }
      __dest_00 = (void *)FUN_00860984(uVar10 + 1);
      param_1[1] = sVar5;
      param_1[2] = (ulong)__dest_00;
      *param_1 = uVar10 + 1 | 1;
    }
    pcVar8 = "\'{{\', which is invalid (did you mean \'\\{\'?)";
  }
  memcpy(__dest_00,pcVar8,sVar5);
code_r0x0043d044:
  *(undefined1 *)((long)__dest_00 + sVar5) = 0;
  return;
}

