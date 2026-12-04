/* 142e360b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_142e360e0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  undefined1 *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  undefined4 uVar14;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 uVar15;
  undefined1 auVar16 [64];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [20];
  uint uStack_64;
  longlong lStack_60;
  
  uVar1 = *param_1;
  if (uVar1 == 0x1ffff) {
    return;
  }
  uVar2 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
  if ((~uVar2 & *(uint *)(_DAT_14abbe8c8 + 6)) != 0) {
    return;
  }
  if ((uVar2 & 0x7fe0000) != (uVar1 & 0xfffe0000)) {
    return;
  }
  if (*_DAT_14abbe8c8 == 0) {
    return;
  }
  plVar13 = (longlong *)(*_DAT_14abbe8c8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe8c8[1]));
  if ((char)param_1[10] == '\x01') {
    FUN_140b2cb00(0xb3bb5c45,0x11,500,0x3f800000,0);
  }
  puVar6 = (undefined1 *)FUN_14121dc30(*(undefined4 *)((longlong)plVar13 + 0x9c));
  *puVar6 = 0;
  uVar15 = extraout_XMM0_Qa;
  if ((byte)(*(char *)((longlong)plVar13 + 0xfa) - 9U) < 3) {
code_r0x000142e361c5:
    puVar10 = &uStack_88;
    lVar8 = plVar13[7];
    puVar12 = &uStack_88;
    if ((lVar8 != 0) && (puVar12 = &uStack_88, *(int *)(lVar8 + 0x10) != 0)) {
      uVar9 = (ulonglong)*(ushort *)(_DAT_14abbf348 + 0x14);
      if (*(short *)(_DAT_14abbf348 + 0x10) == -1) {
        puVar6 = (undefined1 *)0x0;
      }
      else {
        lVar7 = FUN_145647140();
        puVar10 = (undefined8 *)(auStack_78 + -lVar7 + -0x10);
        puVar6 = auStack_78 + -lVar7 + -0x10;
        uVar15 = extraout_XMM0_Qa_01;
      }
      if (uVar9 == 0) {
        puVar11 = (undefined1 *)((longlong)puVar10 + -0x30);
        *(undefined2 *)((longlong)puVar10 + -0x10) = 0;
      }
      else {
        *(undefined **)((longlong)puVar10 + -8) = &UNK_142e36220;
        lVar7 = FUN_145647140(uVar15,puVar6);
        puVar11 = (undefined1 *)((longlong)puVar10 + -lVar7 + -0x30);
        *(short *)((longlong)puVar10 + -lVar7 + -0x10) = (short)uVar9;
      }
      *(undefined **)(puVar11 + -8) = &UNK_142e3624c;
      FUN_14527dee0(auStack_78);
      puVar11[0x20] = 0;
      *(undefined **)(puVar11 + -8) = &UNK_142e3626e;
      FUN_1450a7260(auStack_78,lVar8,1,1);
      puVar12 = (undefined8 *)(puVar11 + 0x30);
      if (uStack_64 != 0) {
        lVar7 = 0;
        lVar8 = _DAT_14abbf348;
        do {
          uVar9 = (ulonglong)((*(uint *)(lStack_60 + lVar7) & 0xffff) << 4);
          if (*(short *)(*(longlong *)(lVar8 + 0x28) + 8 + uVar9) ==
              (short)(*(uint *)(lStack_60 + lVar7) >> 0x10)) {
            lVar3 = *(longlong *)(*(longlong *)(lVar8 + 0x28) + uVar9);
            if (lVar3 != 0) {
              *(undefined **)(puVar11 + 8) = &UNK_142e362c9;
              FUN_1414b2d80(lVar3,0x149fedda8);
              lVar8 = _DAT_14abbf348;
            }
          }
          lVar7 = lVar7 + 4;
        } while ((ulonglong)uStack_64 * 4 != lVar7);
      }
      *(undefined **)(puVar11 + 8) = &UNK_142e362ea;
      FUN_14527df60(auStack_78);
    }
  }
  else {
    cVar5 = FUN_144dd09f0(*(undefined4 *)((longlong)plVar13 + 0x9c));
    puVar12 = &uStack_88;
    uVar15 = extraout_XMM0_Qa_00;
    if (cVar5 != '\0') goto code_r0x000142e361c5;
  }
  uStack_88 = *(undefined8 *)(param_1 + 4);
  uStack_80 = *(undefined8 *)(param_1 + 6);
  uVar1 = param_1[8];
  lVar8 = *plVar13;
  *(undefined1 *)((longlong)puVar12 + -0x10) = 1;
  *(undefined1 *)((longlong)puVar12 + -0x18) = 1;
  *(undefined1 *)((longlong)puVar12 + -0x20) = 1;
  *(undefined1 *)((longlong)puVar12 + -0x30) = 1;
  *(undefined1 *)((longlong)puVar12 + -0x40) = 1;
  *(undefined1 *)((longlong)puVar12 + -0x28) = 0;
  *(undefined1 *)((longlong)puVar12 + -0x38) = 0;
  pcVar4 = *(code **)(lVar8 + 0x260);
  *(undefined **)((longlong)puVar12 + -0x68) = &UNK_142e36338;
  (*pcVar4)(plVar13,&uStack_88,uVar1,0);
  *(undefined **)((longlong)puVar12 + -0x28) = &UNK_142e36344;
  FUN_141cc8570(plVar13);
  uVar14 = *(undefined4 *)((longlong)plVar13 + 0x9c);
  if (2 < (byte)(*(char *)((longlong)plVar13 + 0xfa) - 9U)) {
    *(undefined **)((longlong)puVar12 + -0x28) = &UNK_142e36365;
    cVar5 = FUN_144dd09f0(uVar14);
    if (cVar5 == '\0') goto code_r0x000142e36412;
  }
  *(undefined **)((longlong)puVar12 + -0x28) = &UNK_142e3637c;
  lVar8 = FUN_1450572a0(uVar14);
  if ((lVar8 != 0) && ((*(byte *)(lVar8 + 0x10) & 4) == 0)) {
    *(undefined **)((longlong)puVar12 + -0x28) = &UNK_142e3639a;
    cVar5 = FUN_140e8c730(plVar13);
    if (cVar5 != '\0') {
      *(undefined **)((longlong)puVar12 + -0x28) = &UNK_142e363bb;
      FUN_140407ee0(lVar8,1,0,0xbf800000);
      *(byte *)(lVar8 + 0x58) = *(byte *)(lVar8 + 0x58) | 4;
    }
  }
  uVar14 = *(undefined4 *)((longlong)plVar13 + 0x9c);
  *(undefined **)((longlong)puVar12 + -0x28) = &UNK_142e363d4;
  lVar8 = FUN_144f80af0(uVar14);
  if ((lVar8 != 0) && ((*(byte *)(lVar8 + 0x7e8) & 1) != 0)) {
    *(undefined **)((longlong)puVar12 + -0x28) = &UNK_142e36400;
    FUN_14193a2e0(lVar8 + 0x7a0,0,0);
    uVar14 = *(undefined4 *)((longlong)plVar13 + 0x9c);
  }
code_r0x000142e36412:
  auVar16 = ZEXT464(param_1[9]);
  if (0.0 < (float)param_1[9]) {
    *(undefined **)((longlong)puVar12 + -0x28) = &UNK_142e3642c;
    lVar8 = FUN_144db7a10(uVar14);
    if (lVar8 != 0) {
      *(undefined1 *)((longlong)puVar12 + -0x10) = 0;
      *(undefined **)((longlong)puVar12 + -0x38) = &UNK_142e36451;
      FUN_1401e38c0(lVar8,auStack_78,auVar16._0_8_,0);
      uVar14 = *(undefined4 *)((longlong)plVar13 + 0x9c);
    }
  }
  *(undefined **)((longlong)puVar12 + -0x28) = &UNK_142e36466;
  lVar8 = FUN_144fe39f0(uVar14);
  if (lVar8 != 0) {
    *(undefined **)((longlong)puVar12 + -0x28) = &UNK_142e3647b;
    FUN_1403797b0(lVar8);
  }
  return;
}

