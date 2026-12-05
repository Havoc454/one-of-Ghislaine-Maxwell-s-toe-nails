/* 142abf290 | Ghidra decompilation */

void FUN_142abf290(void)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  int *piVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  
  piVar2 = piRam000000014a9e8ae8;
  puRam000000014a9e8ad8 = &UNK_14631fd48;
  if (iRam000000014a9e8ae4 != 0) {
    piVar6 = piRam000000014a9e8ae8;
    iVar3 = iRam000000014a9e8ae4;
    do {
      if (*piVar6 != 0) {
        iVar3 = iVar3 + -1;
        *piVar6 = 0;
        iRam000000014a9e8ae4 = iVar3;
      }
      piVar6 = piVar6 + 4;
    } while (iVar3 != 0);
  }
  if (iRam000000014a9e8ae0 != 0) {
    if (piVar2 != (int *)0x0) {
      FreeGameMemory();
    }
    piRam000000014a9e8ae8 = (int *)0x0;
    iRam000000014a9e8ae0 = 0;
  }
  piVar2 = piRam000000014a9e8b08;
  if (iRam000000014a9e8b04 != 0) {
    piVar6 = piRam000000014a9e8b08;
    iVar3 = iRam000000014a9e8b04;
    do {
      if (*piVar6 != 0) {
        iVar3 = iVar3 + -1;
        *piVar6 = 0;
        iRam000000014a9e8b04 = iVar3;
      }
      piVar6 = piVar6 + 2;
    } while (iVar3 != 0);
  }
  if (iRam000000014a9e8b00 != 0) {
    if (piVar2 != (int *)0x0) {
      FreeGameMemory();
    }
    piRam000000014a9e8b08 = (int *)0x0;
    iRam000000014a9e8b00 = 0;
  }
  FUN_142890130(0x14a9e8b58);
  if (lRam000000014a9e8b60 != 0) {
    FreeGameMemory();
  }
  lRam000000014a9e8b60 = 0;
  FUN_142aeb990(0x14a9e8b48);
  if ((ulonglong)uRam000000014a9e8b38 != 0) {
    lVar4 = (ulonglong)uRam000000014a9e8b38 * 0x210 + lRam000000014a9e8b40;
    lVar7 = lRam000000014a9e8b40;
    do {
      lVar9 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar9))) {
          *(undefined1 *)(lVar7 + lVar9) = 0x80;
          uVar5 = (ulonglong)*(ushort *)(lVar7 + 0x2a + lVar9 * 0x20);
          if (uVar5 != 0) {
            lVar10 = 0;
            lVar1 = *(longlong *)(lVar7 + 0x20 + lVar9 * 0x20);
            do {
              FUN_142aeba40(lVar1 + lVar10);
              lVar10 = lVar10 + 0x78;
            } while (uVar5 * 0x78 != lVar10);
            if (lVar1 != 0) {
              FreeGameMemory(lVar1);
            }
          }
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0x10);
      lVar7 = lVar7 + 0x210;
    } while (lVar7 != lVar4);
  }
  uRam000000014a9e8b3c = 0;
  if (lRam000000014a9e8b40 != 0) {
    FreeGameMemory(lRam000000014a9e8b40);
  }
  lVar7 = lRam000000014a9e8b28;
  uRam000000014a9e8b38 = 0;
  lRam000000014a9e8b40 = 0;
  if (uRam000000014a9e8b32 != 0) {
    uVar5 = (ulonglong)uRam000000014a9e8b32;
    lVar4 = 8;
    do {
      FUN_142aebac0(lVar7 + lVar4);
      lVar9 = uVar5 * -0xa0 + 0xa0 + lVar4;
      lVar4 = lVar4 + 0xa0;
    } while (lVar9 != 8);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  if (iRam000000014a9e8b14 != 0) {
    plVar8 = (longlong *)(lRam000000014a9e8b18 + 0x10);
    iVar3 = iRam000000014a9e8b14;
    do {
      if ((int)plVar8[-2] != 0) {
        *(undefined4 *)(plVar8 + -2) = 0;
        *(undefined4 *)((longlong)plVar8 + -4) = 0;
        if (*plVar8 != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(plVar8 + -1) = 0;
        *plVar8 = 0;
        iVar3 = iRam000000014a9e8b14 + -1;
        iRam000000014a9e8b14 = iVar3;
      }
      plVar8 = plVar8 + 3;
    } while (iVar3 != 0);
  }
  if (lRam000000014a9e8b18 != 0) {
    FreeGameMemory();
  }
  piVar2 = piRam000000014a9e8b08;
  uRam000000014a9e8b10 = 0;
  lRam000000014a9e8b18 = 0;
  if (iRam000000014a9e8b04 != 0) {
    piVar6 = piRam000000014a9e8b08;
    iVar3 = iRam000000014a9e8b04;
    do {
      if (*piVar6 != 0) {
        iVar3 = iVar3 + -1;
        *piVar6 = 0;
        iRam000000014a9e8b04 = iVar3;
      }
      piVar6 = piVar6 + 2;
    } while (iVar3 != 0);
  }
  if (piVar2 != (int *)0x0) {
    FreeGameMemory();
  }
  iRam000000014a9e8b00 = 0;
  piRam000000014a9e8b08 = (int *)0x0;
  FUN_142aec2d0(0x14a9e8af0);
  piVar2 = piRam000000014a9e8ae8;
  if (iRam000000014a9e8ae4 != 0) {
    piVar6 = piRam000000014a9e8ae8;
    iVar3 = iRam000000014a9e8ae4;
    do {
      if (*piVar6 != 0) {
        iVar3 = iVar3 + -1;
        *piVar6 = 0;
        iRam000000014a9e8ae4 = iVar3;
      }
      piVar6 = piVar6 + 4;
    } while (iVar3 != 0);
  }
  if (piVar2 != (int *)0x0) {
    FreeGameMemory();
  }
  iRam000000014a9e8ae0 = 0;
  piRam000000014a9e8ae8 = (int *)0x0;
  return;
}

