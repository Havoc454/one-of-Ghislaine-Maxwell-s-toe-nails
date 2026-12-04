/* 14249e860 | Ghidra decompilation */

void FUN_14249e860(void)

{
  ushort uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar6 = lRam0000000147bb9fe8;
  uVar2 = (ulonglong)uRam0000000147bb9ff2;
  if (uVar2 != 0) {
    lVar4 = 8;
    do {
      FUN_1424a1b70(lVar6 + lVar4);
      lVar8 = uVar2 * -0xb8 + 0xb8 + lVar4;
      lVar4 = lVar4 + 0xb8;
    } while (lVar8 != 8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  lVar6 = lRam0000000147bb9fd0;
  if (uRam0000000147bb9fda != 0) {
    uVar2 = (ulonglong)uRam0000000147bb9fda;
    lVar4 = 0;
    do {
      if ((*(short *)(lVar6 + 0x1a + lVar4) != 0) && (*(longlong *)(lVar6 + 0x10 + lVar4) != 0)) {
        FreeGameMemory();
      }
      lVar4 = lVar4 + 0x20;
    } while (uVar2 * 0x20 != lVar4);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  if ((sRam0000000147bb9fc2 != 0) && (lRam0000000147bb9fb8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000147bb9faa != 0) && (lRam0000000147bb9fa0 != 0)) {
    FreeGameMemory();
  }
  lVar6 = lRam0000000147bb9f88;
  if ((ulonglong)uRam0000000147bb9f92 != 0) {
    lVar4 = lRam0000000147bb9f88 + (ulonglong)uRam0000000147bb9f92 * 0x28;
    lVar8 = lRam0000000147bb9f88;
    do {
      uVar1 = *(ushort *)(lVar8 + 0x22);
      if (uVar1 != 0) {
        lVar3 = *(longlong *)(lVar8 + 0x18);
        lVar7 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar3 + 0x10 + lVar7));
          lVar7 = lVar7 + 0x18;
        } while ((ulonglong)uVar1 * 0x18 != lVar7);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      uVar1 = *(ushort *)(lVar8 + 0x12);
      if (uVar1 != 0) {
        lVar3 = *(longlong *)(lVar8 + 8);
        lVar7 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar3 + 0x10 + lVar7));
          lVar7 = lVar7 + 0x18;
        } while ((ulonglong)uVar1 * 0x18 != lVar7);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      lVar8 = lVar8 + 0x28;
    } while (lVar8 != lVar4);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  lVar6 = lRam0000000147bb9f70;
  if (uRam0000000147bb9f7a != 0) {
    lVar8 = (ulonglong)((uint)uRam0000000147bb9f7a * 0x30) + lRam0000000147bb9f70;
    lVar4 = lRam0000000147bb9f70;
    do {
      uVar1 = *(ushort *)(lVar4 + 0x22);
      if (uVar1 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x18);
        lVar7 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar3 + 8 + lVar7));
          lVar7 = lVar7 + 0x10;
        } while ((ulonglong)uVar1 * 0x10 != lVar7);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      uVar1 = *(ushort *)(lVar4 + 0x12);
      if (uVar1 != 0) {
        lVar3 = *(longlong *)(lVar4 + 8);
        lVar7 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar3 + 0x10 + lVar7));
          lVar7 = lVar7 + 0x18;
        } while ((ulonglong)uVar1 * 0x18 != lVar7);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      lVar4 = lVar4 + 0x30;
    } while (lVar4 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  if ((ulonglong)uRam0000000147bb9f58 != 0) {
    lVar4 = (ulonglong)uRam0000000147bb9f58 * 0x710 + lRam0000000147bb9f60;
    lVar6 = lRam0000000147bb9f60;
    do {
      lVar8 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar6 + lVar8))) {
          lVar3 = lVar8 * 0x70;
          *(undefined1 *)(lVar6 + lVar8) = 0x80;
          lVar7 = *(longlong *)(lVar6 + 0x78 + lVar3);
          uVar2 = (ulonglong)*(uint *)(lVar6 + 0x74 + lVar3);
          lVar3 = lVar6 + 0x10 + lVar3;
          if (uVar2 != 0) {
            lVar5 = uVar2 << 5;
            do {
              FUN_1424a1bf0(lVar7);
              lVar7 = lVar7 + 0x20;
              lVar5 = lVar5 + -0x20;
            } while (lVar5 != 0);
            lVar7 = *(longlong *)(lVar3 + 0x68);
          }
          *(undefined4 *)(lVar3 + 100) = 0;
          if (lVar7 != 0) {
            FreeGameMemory(lVar7);
          }
          *(undefined4 *)(lVar3 + 0x60) = 0;
          *(undefined8 *)(lVar3 + 0x68) = 0;
          FUN_1424a1bf0(lVar3 + 0x40);
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x10);
      lVar6 = lVar6 + 0x710;
    } while (lVar6 != lVar4);
  }
  uRam0000000147bb9f5c = 0;
  if (lRam0000000147bb9f60 != 0) {
    FreeGameMemory(lRam0000000147bb9f60);
  }
  uRam0000000147bb9f58 = 0;
  lRam0000000147bb9f60 = 0;
  return;
}

