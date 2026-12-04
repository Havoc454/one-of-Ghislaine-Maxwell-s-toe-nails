/* 1424a1c80 | Ghidra decompilation */

void FUN_1424a1c80(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  uVar1 = *(ushort *)(param_2 + 0xaa);
  if ((ulonglong)uVar1 != 0) {
    lVar7 = *(longlong *)(param_2 + 0xa0);
    lVar3 = 8;
    do {
      FUN_1424a1b70(lVar7 + lVar3);
      lVar4 = (ulonglong)uVar1 * -0xb8 + 0xb8 + lVar3;
      lVar3 = lVar3 + 0xb8;
    } while (lVar4 != 8);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x92);
  if (uVar1 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x88);
    lVar3 = 0;
    do {
      if ((*(short *)(lVar7 + 0x1a + lVar3) != 0) && (*(longlong *)(lVar7 + 0x10 + lVar3) != 0)) {
        FreeGameMemory();
      }
      lVar3 = lVar3 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar3);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  if ((*(short *)(param_2 + 0x7a) != 0) && (*(longlong *)(param_2 + 0x70) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x62) != 0) && (*(longlong *)(param_2 + 0x58) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0x4a);
  if ((ulonglong)uVar1 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x40);
    lVar3 = lVar7;
    do {
      uVar2 = *(ushort *)(lVar3 + 0x22);
      if (uVar2 != 0) {
        lVar4 = *(longlong *)(lVar3 + 0x18);
        lVar8 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar4 + 0x10 + lVar8));
          lVar8 = lVar8 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar8);
        if (lVar4 != 0) {
          FreeGameMemory(lVar4);
        }
      }
      uVar2 = *(ushort *)(lVar3 + 0x12);
      if (uVar2 != 0) {
        lVar4 = *(longlong *)(lVar3 + 8);
        lVar8 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar4 + 0x10 + lVar8));
          lVar8 = lVar8 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar8);
        if (lVar4 != 0) {
          FreeGameMemory(lVar4);
        }
      }
      lVar3 = lVar3 + 0x28;
    } while (lVar3 != lVar7 + (ulonglong)uVar1 * 0x28);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x32);
  if (uVar1 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x28);
    lVar3 = lVar7;
    do {
      uVar2 = *(ushort *)(lVar3 + 0x22);
      if (uVar2 != 0) {
        lVar4 = *(longlong *)(lVar3 + 0x18);
        lVar8 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar4 + 8 + lVar8));
          lVar8 = lVar8 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar8);
        if (lVar4 != 0) {
          FreeGameMemory(lVar4);
        }
      }
      uVar2 = *(ushort *)(lVar3 + 0x12);
      if (uVar2 != 0) {
        lVar4 = *(longlong *)(lVar3 + 8);
        lVar8 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar4 + 0x10 + lVar8));
          lVar8 = lVar8 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar8);
        if (lVar4 != 0) {
          FreeGameMemory(lVar4);
        }
      }
      lVar3 = lVar3 + 0x30;
    } while (lVar3 != (ulonglong)((uint)uVar1 * 0x30) + lVar7);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  lVar7 = *(longlong *)(param_2 + 0x18);
  if ((ulonglong)*(uint *)(param_2 + 0x10) != 0) {
    lVar3 = (ulonglong)*(uint *)(param_2 + 0x10) * 0x710 + lVar7;
    do {
      lVar4 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar4))) {
          lVar8 = lVar4 * 0x70;
          *(undefined1 *)(lVar7 + lVar4) = 0x80;
          lVar9 = *(longlong *)(lVar7 + 0x78 + lVar8);
          uVar5 = (ulonglong)*(uint *)(lVar7 + 0x74 + lVar8);
          lVar8 = lVar7 + 0x10 + lVar8;
          if (uVar5 != 0) {
            lVar6 = uVar5 << 5;
            do {
              FUN_1424a1bf0(lVar9);
              lVar9 = lVar9 + 0x20;
              lVar6 = lVar6 + -0x20;
            } while (lVar6 != 0);
            lVar9 = *(longlong *)(lVar8 + 0x68);
          }
          *(undefined4 *)(lVar8 + 100) = 0;
          if (lVar9 != 0) {
            FreeGameMemory(lVar9);
          }
          *(undefined4 *)(lVar8 + 0x60) = 0;
          *(undefined8 *)(lVar8 + 0x68) = 0;
          FUN_1424a1bf0(lVar8 + 0x40);
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0x10);
      lVar7 = lVar7 + 0x710;
    } while (lVar7 != lVar3);
    lVar7 = *(longlong *)(param_2 + 0x18);
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

