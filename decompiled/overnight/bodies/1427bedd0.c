/* 1427bedd0 | Ghidra decompilation */

void FUN_1427bedd0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined1 auVar17 [64];
  undefined *puStack_8e0;
  longlong lStack_8d8;
  undefined8 uStack_8d0;
  longlong lStack_8c8;
  undefined *puStack_8c0;
  undefined1 auStack_8b8 [512];
  undefined1 auStack_6b8 [512];
  undefined1 auStack_4b8 [512];
  undefined1 auStack_2b8 [512];
  undefined8 uStack_b8;
  undefined1 *puStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 *puStack_90;
  undefined8 uStack_88;
  undefined1 *puStack_80;
  undefined8 uStack_70;
  undefined1 *puStack_68;
  longlong lStack_60;
  
  lVar2 = *param_1;
  lVar10 = param_1[2];
  lVar8 = param_1[1];
  puStack_8e0 = &UNK_1427bee33;
  uVar7 = FUN_1427a9e70(*(undefined4 *)(lVar10 + 0x8c),*(undefined8 *)(lVar10 + 0x90));
  puStack_8e0 = &UNK_1427bee4a;
  FUN_1410787e0(uVar7,lVar2 + 0x120);
  puStack_b0 = auStack_8b8;
  uStack_b8 = 0x80;
  puStack_8e0 = &UNK_1427bee78;
  FUN_140fa1680(lVar10,0x37192355,3);
  auVar17 = ZEXT864(0);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = auStack_6b8;
  auStack_a8 = auVar4 << 0x40;
  auStack_a8._0_4_ = 0x80;
  puStack_8e0 = &UNK_1427beeb1;
  FUN_140fa1440(lVar10,0xae947435);
  uStack_98 = auVar17._0_8_;
  puStack_90 = auStack_4b8;
  uStack_98._0_4_ = 0x80;
  puStack_8e0 = &UNK_1427beee3;
  FUN_140fa1680(lVar10,0x1c3b36d9,3);
  uStack_88 = auVar17._0_8_;
  puStack_80 = auStack_2b8;
  uStack_88._0_4_ = 0x80;
  puStack_8e0 = &UNK_1427bef12;
  FUN_140fa1440(lVar10,0x57385565);
  lVar9 = *(longlong *)(lVar8 + 0x20);
  lStack_8c8 = lVar2 + 0x220;
  if (lVar9 == 0) {
    uStack_8d0 = 0;
  }
  else {
    uStack_8d0 = *(undefined8 *)(lVar9 + 0x60);
  }
  lStack_8d8 = lVar10 + 0x240;
  FUN_1427bf6c0(&uStack_98,&uStack_88,&uStack_b8,auStack_a8);
  puStack_8e0 = &UNK_1427bef85;
  FUN_140865010(lVar10,0xc5984846,lVar2 + 0x2e0);
  puStack_8e0 = &UNK_1427befa1;
  FUN_140865010(lVar10,0x60a7ec66,lVar2 + 0x2e4);
  puStack_8e0 = &UNK_1427befb4;
  uVar6 = FUN_140392300(*(undefined4 *)(lVar2 + 0x2e0));
  *(undefined4 *)(lVar2 + 0x2e8) = uVar6;
  puStack_8e0 = &UNK_1427befcd;
  uVar6 = FUN_140392300(*(undefined4 *)(lVar2 + 0x2e4));
  *(undefined4 *)(lVar2 + 0x2ec) = uVar6;
  if (*(char *)(lVar8 + 0x30) != '\x03') {
    return;
  }
  puStack_8c0 = &UNK_1427befeb;
  lVar8 = FUN_145647140();
  lVar8 = -lVar8;
  puStack_68 = auStack_8b8 + lVar8;
  uStack_70 = 0x80;
  *(undefined **)((longlong)&puStack_8e0 + lVar8) = &UNK_1427bf012;
  FUN_1427a9270(lVar10,&uStack_70);
  puVar14 = auStack_8b8 + lVar8;
  uVar11 = uStack_70._4_4_;
  uVar12 = (ulonglong)uStack_70._4_4_;
  if (*(uint *)(lVar2 + 0x248) < uStack_70._4_4_) {
    *(undefined **)((longlong)&puStack_8e0 + lVar8) = &UNK_1427bf037;
    uVar7 = AllocateGameMemoryAligned(8,uVar12 * 8);
    puVar13 = auStack_8b8 + lVar8;
    uVar15 = *(uint *)(lVar2 + 0x24c);
    if ((ulonglong)uVar15 != 0) {
      uVar3 = *(undefined8 *)(lVar2 + 0x250);
      *(undefined **)((longlong)&puStack_8e0 + lVar8) = &UNK_1427bf358;
      Import_memcpy_145f40560(uVar7,uVar3,(ulonglong)uVar15 << 3);
      puVar13 = auStack_8b8 + lVar8;
    }
    if (*(longlong *)(lVar2 + 0x250) != 0) {
      *(undefined **)(puVar13 + -0x28) = &UNK_1427bf370;
      FreeGameMemory();
    }
    *(undefined8 *)(lVar2 + 0x250) = uVar7;
    *(uint *)(lVar2 + 0x248) = uVar11;
    puVar5 = puVar13;
  }
  else {
    puVar5 = auStack_8b8 + lVar8;
    if (uStack_70._4_4_ == 0) goto code_r0x0001427bf18b;
  }
  puVar14 = puVar5;
  puVar5 = puStack_68;
  uVar16 = 0;
  do {
    uVar7 = *(undefined8 *)(puVar5 + uVar16 * 8);
    uVar6 = *(undefined4 *)(lVar2 + 700);
    uVar3 = *(undefined8 *)(lVar2 + 0x2c0);
    *(undefined **)(puVar14 + -0x28) = &UNK_1427bf096;
    lVar8 = FUN_1427b9e10(uVar6,uVar3,uVar7);
    if (lVar8 != 0) {
      uVar11 = *(uint *)(lVar2 + 0x24c);
      if (uVar11 == *(uint *)(lVar2 + 0x248)) {
        uVar15 = uVar11 >> 1;
        if (uVar11 < 2) {
          uVar15 = 1;
        }
        *(undefined **)(puVar14 + -0x28) = &UNK_1427bf0e2;
        lVar9 = AllocateGameMemoryAligned(8,(ulonglong)(uVar15 + uVar11) * 8);
        uVar1 = *(uint *)(lVar2 + 0x24c);
        if ((ulonglong)uVar1 != 0) {
          uVar7 = *(undefined8 *)(lVar2 + 0x250);
          lStack_60 = lVar9;
          *(undefined **)(puVar14 + -0x28) = &UNK_1427bf15b;
          Import_memcpy_145f40560(lVar9,uVar7,(ulonglong)uVar1 << 3);
          lVar9 = lStack_60;
        }
        if (*(longlong *)(lVar2 + 0x250) != 0) {
          lStack_60 = lVar9;
          *(undefined **)(puVar14 + -0x28) = &UNK_1427bf178;
          FreeGameMemory();
          lVar9 = lStack_60;
        }
        *(longlong *)(lVar2 + 0x250) = lVar9;
        *(uint *)(lVar2 + 0x248) = uVar15 + uVar11;
        uVar11 = *(uint *)(lVar2 + 0x24c);
      }
      else {
        lVar9 = *(longlong *)(lVar2 + 0x250);
      }
      *(uint *)(lVar2 + 0x24c) = uVar11 + 1;
      *(longlong *)(lVar9 + (ulonglong)uVar11 * 8) = lVar8;
    }
    uVar16 = uVar16 + 1;
  } while (uVar12 != uVar16);
code_r0x0001427bf18b:
  uStack_70 = uStack_70 & 0xffffffff;
  *(undefined **)(puVar14 + -0x28) = &UNK_1427bf1a8;
  FUN_1427a9300(lVar10,&uStack_70);
  uVar11 = uStack_70._4_4_;
  uVar12 = (ulonglong)uStack_70._4_4_;
  if (*(uint *)(lVar2 + 600) < uStack_70._4_4_) {
    *(undefined **)(puVar14 + -0x28) = &UNK_1427bf1cd;
    uVar7 = AllocateGameMemoryAligned(8,uVar12 * 8);
    uVar15 = *(uint *)(lVar2 + 0x25c);
    if ((ulonglong)uVar15 != 0) {
      uVar3 = *(undefined8 *)(lVar2 + 0x260);
      *(undefined **)(puVar14 + -0x28) = &UNK_1427bf396;
      Import_memcpy_145f40560(uVar7,uVar3,(ulonglong)uVar15 << 3);
    }
    if (*(longlong *)(lVar2 + 0x260) != 0) {
      *(undefined **)(puVar14 + -0x28) = &UNK_1427bf3ae;
      FreeGameMemory();
    }
    *(undefined8 *)(lVar2 + 0x260) = uVar7;
    *(uint *)(lVar2 + 600) = uVar11;
  }
  else if (uStack_70._4_4_ == 0) {
    return;
  }
  puVar5 = puStack_68;
  uVar16 = 0;
  do {
    uVar7 = *(undefined8 *)(puVar5 + uVar16 * 8);
    uVar6 = *(undefined4 *)(lVar2 + 700);
    uVar3 = *(undefined8 *)(lVar2 + 0x2c0);
    *(undefined **)(puVar14 + -0x28) = &UNK_1427bf232;
    lVar10 = FUN_1427b9e10(uVar6,uVar3,uVar7);
    if (lVar10 != 0) {
      uVar11 = *(uint *)(lVar2 + 0x25c);
      if (uVar11 == *(uint *)(lVar2 + 600)) {
        uVar15 = uVar11 >> 1;
        if (uVar11 < 2) {
          uVar15 = 1;
        }
        *(undefined **)(puVar14 + -0x28) = &UNK_1427bf279;
        lVar8 = AllocateGameMemoryAligned(8,(ulonglong)(uVar15 + uVar11) * 8);
        uVar1 = *(uint *)(lVar2 + 0x25c);
        if ((ulonglong)uVar1 != 0) {
          uVar7 = *(undefined8 *)(lVar2 + 0x260);
          lStack_60 = lVar8;
          *(undefined **)(puVar14 + -0x28) = &UNK_1427bf2f2;
          Import_memcpy_145f40560(lVar8,uVar7,(ulonglong)uVar1 << 3);
          lVar8 = lStack_60;
        }
        if (*(longlong *)(lVar2 + 0x260) != 0) {
          lStack_60 = lVar8;
          *(undefined **)(puVar14 + -0x28) = &UNK_1427bf30f;
          FreeGameMemory();
          lVar8 = lStack_60;
        }
        *(longlong *)(lVar2 + 0x260) = lVar8;
        *(uint *)(lVar2 + 600) = uVar15 + uVar11;
        uVar11 = *(uint *)(lVar2 + 0x25c);
      }
      else {
        lVar8 = *(longlong *)(lVar2 + 0x260);
      }
      *(uint *)(lVar2 + 0x25c) = uVar11 + 1;
      *(longlong *)(lVar8 + (ulonglong)uVar11 * 8) = lVar10;
    }
    uVar16 = uVar16 + 1;
  } while (uVar12 != uVar16);
  return;
}

