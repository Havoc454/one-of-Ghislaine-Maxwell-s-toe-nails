/* 143091e00 | Ghidra decompilation */

void thunk_FUN_143095410(void)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  
  uVar2 = (ulonglong)uRam000000014a951bb0;
  if (uRam000000014a951bb0 != 0) {
    uVar3 = 0;
    do {
      lVar5 = *(longlong *)(lRam000000014a951ba8 + uVar3 * 8);
      if (lVar5 != 0) {
        do {
          lVar1 = *(longlong *)(lVar5 + 0x10);
          FreeGameMemory(lVar5,0x18);
          lVar5 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam000000014a951bb0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (lRam000000014a951ba8 != 0) {
    FreeGameMemory();
  }
  lRam000000014a951ba8 = 0;
  uRam000000014a951bb8 = 0;
  uRam000000014a951bb0 = 0;
  if ((ulonglong)uRam000000014a951b7c != 0) {
    lVar5 = (ulonglong)uRam000000014a951b7c << 7;
    plVar4 = (longlong *)(lRam000000014a951b80 + 0x28);
    do {
      if (*plVar4 != 0) {
        FUN_1450cb0e0(*plVar4,plVar4);
      }
      *plVar4 = 0;
      plVar4 = plVar4 + 0x10;
      lVar5 = lVar5 + -0x80;
    } while (lVar5 != 0);
  }
  uRam000000014a951b7c = 0;
  if (lRam000000014a951b80 != 0) {
    FreeGameMemory(lRam000000014a951b80);
  }
  uRam000000014a951b78 = 0;
  lRam000000014a951b80 = 0;
  if (lRam000000014a951b70 != 0) {
    FUN_1450cb0e0(lRam000000014a951b70,0x14a951b70);
  }
  lRam000000014a951b70 = 0;
  uVar2 = (ulonglong)uRam000000014a951b38;
  if (uRam000000014a951b38 != 0) {
    uVar3 = 0;
    do {
      lVar5 = *(longlong *)(lRam000000014a951b30 + uVar3 * 8);
      if (lVar5 != 0) {
        do {
          lVar1 = *(longlong *)(lVar5 + 0x140);
          FUN_144e510e0(lVar5 + 0x110);
          FUN_144e510e0(lVar5 + 0xe8);
          FUN_144e510e0(lVar5 + 0xc0);
          FUN_144e510e0(lVar5 + 0x98);
          FUN_144e510e0(lVar5 + 0x70);
          FUN_144e510e0(lVar5 + 0x48);
          FUN_144e510e0(lVar5 + 0x20);
          if (*(longlong *)(lVar5 + 0x10) != 0) {
            FUN_1450cb0e0(*(longlong *)(lVar5 + 0x10),lVar5 + 0x10);
          }
          FreeGameMemory(lVar5,0x148);
          lVar5 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam000000014a951b38;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (lRam000000014a951b30 != 0) {
    FreeGameMemory();
  }
  lRam000000014a951b30 = 0;
  uRam000000014a951b40 = 0;
  uRam000000014a951b38 = 0;
  return;
}

