/* 142eedb70 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142efc6c7) */
/* WARNING: Removing unreachable block (ram,0x000142efc7c1) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_142eedb70(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  longlong *plVar3;
  int *piVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  int *piVar8;
  longlong *plVar9;
  
  puRam000000014a951650 = &UNK_1463a1f68;
  if (lRam000000014a951738 != 0) {
    FUN_1458356b0();
  }
  plVar3 = plRam000000014a951710;
  if (plRam000000014a951710 != (longlong *)0x0) {
    LOCK();
    plRam000000014a951710 = (longlong *)0x0;
    UNLOCK();
    for (puVar7 = (undefined8 *)plVar3[3]; lVar5 = auRam000000014a951700._0_8_,
        puVar7 != (undefined8 *)0x0; puVar7 = (undefined8 *)*puVar7) {
      if ((puVar7[1] == 0x14a9516f0) && (puVar7[3] != 0x14a9516f0)) {
        puVar7[1] = auRam000000014a951700._0_8_;
        *(byte *)(puVar7 + 5) = *(byte *)(puVar7 + 5) & 0xfe;
      }
    }
    if (*plVar3 == 0x14a9516f0) {
      *plVar3 = auRam000000014a951700._0_8_;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = auRam000000014a951700._8_8_;
      auRam000000014a951700 = auVar1 << 0x40;
      if (*plVar3 == 0) {
        plVar3[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar3 + 0x18) = 0;
      }
    }
    else if (plVar3[1] == 0x14a9516f0) {
      plVar3[1] = auRam000000014a951700._8_8_;
      auRam000000014a951700._8_8_ = 0;
      if (plVar3[1] != 0) {
        *(undefined8 *)(plVar3[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam000000014a951700._8_8_ + 0x10) = auRam000000014a951700._0_8_;
      *(ulonglong *)(lVar5 + 0x18) = auRam000000014a951700._8_8_;
      auRam000000014a951700 = ZEXT816(0);
    }
    plVar3[2] = plVar3[2] + -1;
  }
  plVar3 = plRam000000014a9516e8;
  if (plRam000000014a9516e8 != (longlong *)0x0) {
    LOCK();
    plRam000000014a9516e8 = (longlong *)0x0;
    UNLOCK();
    for (puVar7 = (undefined8 *)plVar3[3]; lVar5 = auRam000000014a9516d8._0_8_,
        puVar7 != (undefined8 *)0x0; puVar7 = (undefined8 *)*puVar7) {
      if ((puVar7[1] == 0x14a9516c8) && (puVar7[3] != 0x14a9516c8)) {
        puVar7[1] = auRam000000014a9516d8._0_8_;
        *(byte *)(puVar7 + 5) = *(byte *)(puVar7 + 5) & 0xfe;
      }
    }
    if (*plVar3 == 0x14a9516c8) {
      *plVar3 = auRam000000014a9516d8._0_8_;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = auRam000000014a9516d8._8_8_;
      auRam000000014a9516d8 = auVar2 << 0x40;
      if (*plVar3 == 0) {
        plVar3[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar3 + 0x18) = 0;
      }
    }
    else if (plVar3[1] == 0x14a9516c8) {
      plVar3[1] = auRam000000014a9516d8._8_8_;
      auRam000000014a9516d8._8_8_ = 0;
      if (plVar3[1] != 0) {
        *(undefined8 *)(plVar3[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam000000014a9516d8._8_8_ + 0x10) = auRam000000014a9516d8._0_8_;
      *(ulonglong *)(lVar5 + 0x18) = auRam000000014a9516d8._8_8_;
      auRam000000014a9516d8 = ZEXT816(0);
    }
    plVar3[2] = plVar3[2] + -1;
  }
  plVar3 = plRam000000014a9516c0;
  if (iRam000000014a9516bc != 0) {
    plVar9 = plRam000000014a9516c0;
    iVar6 = iRam000000014a9516bc;
    do {
      if (*plVar9 != 0) {
        iVar6 = iVar6 + -1;
        *plVar9 = 0;
        iRam000000014a9516bc = iVar6;
      }
      plVar9 = plVar9 + 2;
    } while (iVar6 != 0);
  }
  if (plVar3 != (longlong *)0x0) {
    FreeGameMemory();
  }
  piVar4 = piRam000000014a9516b0;
  uRam000000014a9516b8 = 0;
  plRam000000014a9516c0 = (longlong *)0x0;
  if (iRam000000014a9516ac != 0) {
    piVar8 = piRam000000014a9516b0;
    iVar6 = iRam000000014a9516ac;
    do {
      if (*piVar8 != 0) {
        iVar6 = iVar6 + -1;
        *piVar8 = 0;
        iRam000000014a9516ac = iVar6;
      }
      piVar8 = piVar8 + 4;
    } while (iVar6 != 0);
  }
  if (piVar4 != (int *)0x0) {
    FreeGameMemory();
  }
  piVar4 = piRam000000014a9516a0;
  uRam000000014a9516a8 = 0;
  piRam000000014a9516b0 = (int *)0x0;
  if (iRam000000014a95169c != 0) {
    piVar8 = piRam000000014a9516a0;
    iVar6 = iRam000000014a95169c;
    do {
      if (*piVar8 != 0) {
        iVar6 = iVar6 + -1;
        *piVar8 = 0;
        iRam000000014a95169c = iVar6;
      }
      piVar8 = piVar8 + 4;
    } while (iVar6 != 0);
  }
  if (piVar4 != (int *)0x0) {
    FreeGameMemory();
  }
  plVar3 = plRam000000014a951690;
  uRam000000014a951698 = 0;
  piRam000000014a9516a0 = (int *)0x0;
  if (iRam000000014a95168c != 0) {
    plVar9 = plRam000000014a951690;
    iVar6 = iRam000000014a95168c;
    do {
      if (*plVar9 != 0) {
        iVar6 = iVar6 + -1;
        *plVar9 = 0;
        iRam000000014a95168c = iVar6;
      }
      plVar9 = plVar9 + 2;
    } while (iVar6 != 0);
  }
  if (plVar3 != (longlong *)0x0) {
    FreeGameMemory();
  }
  plVar3 = plRam000000014a951680;
  uRam000000014a951688 = 0;
  plRam000000014a951690 = (longlong *)0x0;
  if (iRam000000014a95167c != 0) {
    plVar9 = plRam000000014a951680;
    iVar6 = iRam000000014a95167c;
    do {
      if (*plVar9 != 0) {
        iVar6 = iVar6 + -1;
        *plVar9 = 0;
        iRam000000014a95167c = iVar6;
      }
      plVar9 = plVar9 + 2;
    } while (iVar6 != 0);
  }
  if (plVar3 != (longlong *)0x0) {
    FreeGameMemory();
  }
  plVar3 = plRam000000014a951670;
  uRam000000014a951678 = 0;
  plRam000000014a951680 = (longlong *)0x0;
  if (iRam000000014a95166c != 0) {
    plVar9 = plRam000000014a951670;
    iVar6 = iRam000000014a95166c;
    do {
      if (*plVar9 != 0) {
        iVar6 = iVar6 + -1;
        *plVar9 = 0;
        iRam000000014a95166c = iVar6;
      }
      plVar9 = plVar9 + 2;
    } while (iVar6 != 0);
  }
  if (plVar3 != (longlong *)0x0) {
    FreeGameMemory();
  }
  uRam000000014a951668 = 0;
  plRam000000014a951670 = (longlong *)0x0;
  uRam000000014a95165c = 0;
  if (lRam000000014a951660 != 0) {
    FreeGameMemory();
  }
  uRam000000014a951658 = 0;
  lRam000000014a951660 = 0;
  return;
}

