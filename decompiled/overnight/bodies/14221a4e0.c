/* 14221a4e0 | Ghidra decompilation */

void FUN_14221a4e0(void)

{
  code *pcVar1;
  int iVar2;
  
  puRam00000001471c13a0 = &UNK_1461889f0;
  if (lRam00000001471c13a8 != 0) {
    iVar2 = VirtualFree(lRam00000001471c13a8,0,0x8000);
    if (iVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lRam00000001471c13a8 = 0;
    uRam00000001471c13b0 = 0;
  }
  if (lRam00000001471c13b8 != 0) {
    iVar2 = VirtualFree(lRam00000001471c13b8,0,0x8000);
    if (iVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lRam00000001471c13b8 = 0;
    uRam00000001471c13c0 = 0;
  }
  if (lRam00000001471c13c8 != 0) {
    iVar2 = VirtualFree(lRam00000001471c13c8,0,0x8000);
    if (iVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lRam00000001471c13c8 = 0;
    uRam00000001471c13d0 = 0;
  }
  if (lRam00000001471c13d8 != 0) {
    iVar2 = VirtualFree(lRam00000001471c13d8,0,0x8000);
    if (iVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lRam00000001471c13d8 = 0;
    uRam00000001471c13e0 = 0;
  }
  if (lRam00000001471c13e8 != 0) {
    iVar2 = VirtualFree(lRam00000001471c13e8,0,0x8000);
    if (iVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lRam00000001471c13e8 = 0;
    uRam00000001471c13f0 = 0;
  }
  if (lRam00000001471c13f8 != 0) {
    iVar2 = VirtualFree(lRam00000001471c13f8,0,0x8000);
    if (iVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lRam00000001471c13f8 = 0;
    uRam00000001471c1400 = 0;
  }
  if (lRam00000001471c1408 != 0) {
    iVar2 = VirtualFree(lRam00000001471c1408,0,0x8000);
    if (iVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lRam00000001471c1408 = 0;
    uRam00000001471c1410 = 0;
  }
  if (lRam00000001471c1418 != 0) {
    iVar2 = VirtualFree(lRam00000001471c1418,0,0x8000);
    if (iVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lRam00000001471c1418 = 0;
    uRam00000001471c1420 = 0;
  }
  if (lRam00000001471c1428 != 0) {
    iVar2 = VirtualFree(lRam00000001471c1428,0,0x8000);
    if (iVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lRam00000001471c1428 = 0;
    uRam00000001471c1430 = 0;
  }
  return;
}

