/* 1438d23d0 | Ghidra decompilation */

void thunk_FUN_1438d4ad0(void)

{
  longlong *plVar1;
  ushort uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  if ((ulonglong)uRam00000001492ab4b4 != 0) {
    plVar1 = plRam00000001492ab4b8 + uRam00000001492ab4b4;
    plVar7 = plRam00000001492ab4b8;
    do {
      lVar10 = *plVar7;
      if (lVar10 != 0) {
        lVar5 = *(longlong *)(lVar10 + 0x20);
        uVar3 = *(uint *)(lVar10 + 0x1c);
        if ((ulonglong)uVar3 != 0) {
          lVar8 = 0;
          do {
            *(undefined4 *)(lVar5 + 0x14 + lVar8) = 0;
            if (*(longlong *)(lVar5 + 0x18 + lVar8) != 0) {
              FreeGameMemory();
            }
            *(undefined4 *)(lVar5 + 0x10 + lVar8) = 0;
            *(undefined8 *)(lVar5 + 0x18 + lVar8) = 0;
            lVar8 = lVar8 + 0x30;
          } while ((ulonglong)uVar3 * 0x30 != lVar8);
          lVar5 = *(longlong *)(lVar10 + 0x20);
        }
        *(undefined4 *)(lVar10 + 0x1c) = 0;
        if (lVar5 != 0) {
          FreeGameMemory(lVar5);
        }
        *(undefined4 *)(lVar10 + 0x18) = 0;
        *(undefined8 *)(lVar10 + 0x20) = 0;
        if (*(longlong *)(lVar10 + 0x10) != 0) {
          FUN_1450cb0e0(*(longlong *)(lVar10 + 0x10),lVar10 + 0x10);
        }
        FreeGameMemory(lVar10,0x40);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar1);
  }
  uRam00000001492ab4b4 = 0;
  if (plRam00000001492ab4b8 != (longlong *)0x0) {
    FreeGameMemory(plRam00000001492ab4b8);
  }
  uRam00000001492ab4b0 = 0;
  plRam00000001492ab4b8 = (longlong *)0x0;
  uVar4 = (ulonglong)uRam00000001492ab4a0;
  if (uRam00000001492ab4a0 != 0) {
    uVar6 = 0;
    do {
      lVar10 = *(longlong *)(lRam00000001492ab498 + uVar6 * 8);
      if (lVar10 != 0) {
        do {
          lVar5 = *(longlong *)(lVar10 + 0x90);
          if ((*(short *)(lVar10 + 0x8a) != 0) && (*(longlong *)(lVar10 + 0x80) != 0)) {
            FreeGameMemory();
          }
          uVar2 = *(ushort *)(lVar10 + 0x7a);
          if (uVar2 != 0) {
            lVar8 = *(longlong *)(lVar10 + 0x70);
            lVar9 = 0;
            do {
              if ((*(short *)(lVar8 + 0x2a + lVar9) != 0) &&
                 (*(longlong *)(lVar8 + 0x20 + lVar9) != 0)) {
                FreeGameMemory();
              }
              lVar9 = lVar9 + 0x30;
            } while ((ulonglong)uVar2 * 0x30 != lVar9);
            if (lVar8 != 0) {
              FreeGameMemory(lVar8);
            }
          }
          if ((*(short *)(lVar10 + 0x6a) != 0) && (*(longlong *)(lVar10 + 0x60) != 0)) {
            FreeGameMemory();
          }
          FreeGameMemory(lVar10,0xa0);
          lVar10 = lVar5;
        } while (lVar5 != 0);
        uVar4 = (ulonglong)uRam00000001492ab4a0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
  }
  if (lRam00000001492ab498 != 0) {
    FreeGameMemory();
  }
  lRam00000001492ab498 = 0;
  uRam00000001492ab4a8 = 0;
  uRam00000001492ab4a0 = 0;
  return;
}

