/* 1404ab570 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1404ab570(void)

{
  longlong *plVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  short sVar11;
  undefined1 uVar12;
  uint uVar13;
  longlong lVar14;
  longlong *plVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined *puStack_48;
  
  plVar15 = _DAT_14a02dfb8;
  *(undefined1 *)((longlong)_DAT_14a02dfb8 + 0x7cc) = 1;
  *(undefined4 *)(plVar15 + 0xf9) = 2;
  FUN_1451ee600();
  puStack_48 = &UNK_14509b3f6;
  lVar14 = FUN_145647140();
  lVar14 = -lVar14;
  uVar13 = *(uint *)((longlong)plVar15 + 0x1c);
  if (uVar13 != 0) {
    uVar17 = 0;
    do {
      lVar16 = *(longlong *)(plVar15[4] + uVar17 * 8);
      if (lVar16 != 0) {
        *(undefined4 *)(lVar16 + 0xf14) = 0;
        if (*(longlong *)(lVar16 + 0xf18) != 0) {
          *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b77d;
          FreeGameMemory();
        }
        *(undefined4 *)(lVar16 + 0xf10) = 0;
        *(undefined8 *)(lVar16 + 0xf18) = 0;
        if ((*(short *)(lVar16 + 0xf0a) != 0) && (*(longlong *)(lVar16 + 0xf00) != 0)) {
          *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b75c;
          FreeGameMemory();
        }
        *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b769;
        FreeGameMemory(lVar16,0xf30);
        uVar13 = *(uint *)((longlong)plVar15 + 0x1c);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar13);
    *(undefined4 *)((longlong)plVar15 + 0x1c) = 0;
    if (plVar15[4] != 0) {
      *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b794;
      FreeGameMemory();
    }
    plVar15[4] = 0;
    *(undefined4 *)(plVar15 + 3) = 0;
  }
  if ((int)plVar15[9] != 0) {
    LOCK();
    plVar1 = plVar15 + 9;
    lVar16 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -0x80000000;
    UNLOCK();
    if ((int)lVar16 != 0) {
      lVar16 = plVar15[10];
      *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b6fb;
      FUN_1401784d0(lVar16);
    }
    *(undefined4 *)(plVar15 + 9) = 0;
  }
  if ((int)plVar15[0x16] != 0) {
    LOCK();
    *(int *)(plVar15 + 9) = (int)plVar15[9] + 1;
    UNLOCK();
    *(undefined1 *)((longlong)plVar15 + 0xc1) = 1;
    pcVar7 = *(code **)(*plVar15 + 0x38);
    if (pcVar7 == FUN_14509b9b0) {
      *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b44a;
      FUN_14509b9b0(plVar15);
    }
    else {
      *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b7ad;
      (*pcVar7)(plVar15);
    }
    pcVar7 = *(code **)(*plVar15 + 0x58);
    uVar12 = 0;
    if (pcVar7 != ReturnZero_14503f490) {
      *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b469;
      uVar12 = (*pcVar7)();
    }
    *(undefined1 *)(plVar15 + 0xe) = uVar12;
    *(undefined4 *)((longlong)register0x00000020 + lVar14 + 0x2a80) = 0;
    *(undefined4 *)((longlong)register0x00000020 + lVar14 + 0x4a88) = 0;
    iVar4 = *(int *)((longlong)plVar15 + 0xc);
    if (0 < (longlong)iVar4) {
      lVar16 = 0;
      do {
        lVar9 = *(longlong *)(plVar15[2] + lVar16 * 8);
        uVar3 = *(ushort *)(lVar9 + 0xb0);
        if ((ulonglong)uVar3 == 0) {
          if (lVar16 == 0) {
            lVar10 = (ulonglong)
                     ((uint)*(byte *)(lVar9 + 0xb) * 0x2000 + (uint)*(byte *)(lVar9 + 0xb) * 8) +
                     lVar14 + 0xa80;
            iVar6 = *(int *)((longlong)register0x00000020 + lVar10 + 0x2000);
            *(int *)((longlong)register0x00000020 + lVar10 + 0x2000) = iVar6 + 1;
            *(longlong *)((longlong)register0x00000020 + (longlong)iVar6 * 8 + lVar10) = lVar9;
          }
          else {
            lVar10 = *(longlong *)(plVar15[2] + (ulonglong)((int)lVar16 - 1) * 8);
            bVar2 = *(byte *)(lVar10 + 10);
            *(byte *)(lVar10 + 10) = bVar2 + 1;
            *(longlong *)(lVar10 + 0x10 + (ulonglong)bVar2 * 8) = lVar9;
            *(short *)(lVar9 + 8) = *(short *)(lVar9 + 8) + 1;
          }
        }
        else {
          uVar5 = *(undefined4 *)(lVar9 + 8);
          uVar17 = 0;
          do {
            lVar10 = *(longlong *)
                      (plVar15[8] +
                      (ulonglong)*(ushort *)(*(longlong *)(lVar9 + 0xa8) + uVar17 * 2) * 8);
            bVar2 = *(byte *)(lVar10 + 0x72);
            *(byte *)(lVar10 + 0x72) = bVar2 + 1;
            *(longlong *)(lVar10 + 0x78 + (ulonglong)bVar2 * 8) = lVar9;
            sVar11 = (short)uVar17;
            uVar17 = uVar17 + 1;
            *(short *)(lVar9 + 8) = (short)uVar5 + 1 + sVar11;
          } while (uVar3 != uVar17);
        }
        lVar16 = lVar16 + 1;
      } while (lVar16 != iVar4);
    }
    if ((short)plVar15[0x12] != 0) {
      lVar16 = plVar15[0x17];
      uVar17 = 0;
      *(longlong *)((longlong)register0x00000020 + lVar14 + -0x18) =
           (longlong)register0x00000020 + lVar14 + -0x10;
      *(undefined8 *)((longlong)register0x00000020 + lVar14 + -0x20) = 0x78;
      *(longlong *)((longlong)register0x00000020 + lVar14 + 0x3b8) =
           (longlong)register0x00000020 + lVar14 + 0x3c0;
      *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0x3b0) = 0x78;
      *(longlong *)((longlong)register0x00000020 + lVar14 + 0x440) =
           (longlong)register0x00000020 + lVar14 + 0x448;
      *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0x438) = 0x40;
      *(longlong *)((longlong)register0x00000020 + lVar14 + 0x650) =
           (longlong)register0x00000020 + lVar14 + 0x658;
      *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0x648) = 0x40;
      *(longlong *)((longlong)register0x00000020 + lVar14 + 0x860) =
           (longlong)register0x00000020 + lVar14 + 0x868;
      *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0x858) = 0x40;
      *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0xa68) = 0;
      *(longlong *)((longlong)register0x00000020 + lVar14 + 0xa70) = lVar16;
      *(undefined1 *)((longlong)register0x00000020 + lVar14 + 0xa78) = 0;
      do {
        uVar8 = *(undefined8 *)(plVar15[0x11] + uVar17 * 8);
        *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b536;
        FUN_14509b890(plVar15,uVar8,(longlong)register0x00000020 + lVar14 + -0x20);
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(ushort *)(plVar15 + 0x12));
      *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b560;
      FUN_1400560b0((longlong)register0x00000020 + lVar14 + -0x20,0,7,4);
      *(undefined4 *)((longlong)register0x00000020 + lVar14 + 0x85c) = 0;
      if (((longlong)register0x00000020 + lVar14 + 0x868 !=
           *(longlong *)((longlong)register0x00000020 + lVar14 + 0x860)) &&
         (*(longlong *)((longlong)register0x00000020 + lVar14 + 0x860) != 0)) {
        *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b7e4;
        FreeGameMemory();
      }
      *(undefined4 *)((longlong)register0x00000020 + lVar14 + 0x858) = 0x40;
      *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0x860) = 0;
      *(undefined4 *)((longlong)register0x00000020 + lVar14 + 0x64c) = 0;
      if (((longlong)register0x00000020 + lVar14 + 0x658 !=
           *(longlong *)((longlong)register0x00000020 + lVar14 + 0x650)) &&
         (*(longlong *)((longlong)register0x00000020 + lVar14 + 0x650) != 0)) {
        *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b7f7;
        FreeGameMemory();
      }
      *(undefined4 *)((longlong)register0x00000020 + lVar14 + 0x648) = 0x40;
      *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0x650) = 0;
      *(undefined4 *)((longlong)register0x00000020 + lVar14 + 0x43c) = 0;
      if (((longlong)register0x00000020 + lVar14 + 0x448 !=
           *(longlong *)((longlong)register0x00000020 + lVar14 + 0x440)) &&
         (*(longlong *)((longlong)register0x00000020 + lVar14 + 0x440) != 0)) {
        *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b80a;
        FreeGameMemory();
      }
      *(undefined4 *)((longlong)register0x00000020 + lVar14 + 0x438) = 0x40;
      *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0x440) = 0;
      *(undefined4 *)((longlong)register0x00000020 + lVar14 + 0x3b4) = 0;
      if (((longlong)register0x00000020 + lVar14 + 0x3c0 !=
           *(longlong *)((longlong)register0x00000020 + lVar14 + 0x3b8)) &&
         (*(longlong *)((longlong)register0x00000020 + lVar14 + 0x3b8) != 0)) {
        *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b81d;
        FreeGameMemory();
      }
      *(undefined4 *)((longlong)register0x00000020 + lVar14 + 0x3b0) = 0x78;
      *(undefined8 *)((longlong)register0x00000020 + lVar14 + 0x3b8) = 0;
      *(undefined4 *)((longlong)register0x00000020 + lVar14 + -0x1c) = 0;
      if (((longlong)register0x00000020 + lVar14 + -0x10 !=
           *(longlong *)((longlong)register0x00000020 + lVar14 + -0x18)) &&
         (*(longlong *)((longlong)register0x00000020 + lVar14 + -0x18) != 0)) {
        *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b830;
        FreeGameMemory();
      }
    }
    if (*(int *)((longlong)register0x00000020 + lVar14 + 0x2a80) != 0) {
      *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b7bf;
      FUN_144da40e0((longlong)register0x00000020 + lVar14 + 0xa80);
    }
    if (*(int *)((longlong)register0x00000020 + lVar14 + 0x4a88) != 0) {
      *(undefined **)((longlong)&puStack_48 + lVar14) = &UNK_14509b7d1;
      FUN_144da40e0((longlong)register0x00000020 + lVar14 + 0x2a88);
    }
  }
  return;
}

