/* 14411fd40 | Ghidra decompilation */

void thunk_FUN_14411fda0(void)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = lRam0000000149eddec8;
  puRam0000000149eddec0 = &UNK_146187b70;
  if (uRam0000000149edded2 != 0) {
    uVar1 = (ulonglong)uRam0000000149edded2;
    lVar2 = 0;
    do {
      if ((*(short *)(lVar3 + 10 + lVar2) != 0) && (*(longlong *)(lVar3 + lVar2) != 0)) {
        FreeGameMemory(*(longlong *)(lVar3 + lVar2));
      }
      lVar2 = lVar2 + 0x40;
    } while (uVar1 << 6 != lVar2);
    if (lVar3 != 0) {
      FreeGameMemory();
    }
  }
  lVar3 = lRam0000000149edde80;
  puRam0000000149edde78 = &UNK_146187b70;
  if (uRam0000000149edde8a != 0) {
    uVar1 = (ulonglong)uRam0000000149edde8a;
    lVar2 = 0;
    do {
      if ((*(short *)(lVar3 + 10 + lVar2) != 0) && (*(longlong *)(lVar3 + lVar2) != 0)) {
        FreeGameMemory(*(longlong *)(lVar3 + lVar2));
      }
      lVar2 = lVar2 + 0x40;
    } while (uVar1 << 6 != lVar2);
    if (lVar3 != 0) {
      FreeGameMemory();
    }
  }
  lVar3 = lRam0000000149edde38;
  puRam0000000149edde30 = &UNK_146187b70;
  if (uRam0000000149edde42 != 0) {
    uVar1 = (ulonglong)uRam0000000149edde42;
    lVar2 = 0;
    do {
      if ((*(short *)(lVar3 + 10 + lVar2) != 0) && (*(longlong *)(lVar3 + lVar2) != 0)) {
        FreeGameMemory(*(longlong *)(lVar3 + lVar2));
      }
      lVar2 = lVar2 + 0x40;
    } while (uVar1 << 6 != lVar2);
    if (lVar3 != 0) {
      FreeGameMemory();
    }
  }
  uRam0000000149edde1c = 0;
  if (lRam0000000149edde20 != 0) {
    FreeGameMemory();
  }
  uRam0000000149edde18 = 0;
  lRam0000000149edde20 = 0;
  if ((ulonglong)uRam0000000149edde0c != 0) {
    lVar2 = (ulonglong)uRam0000000149edde0c * 0x368;
    lVar3 = lRam0000000149edde10 + 0x208;
    do {
      *(undefined4 *)(lVar3 + 0xc4) = 0;
      if (*(longlong *)(lVar3 + 200) != 0 && lVar3 + 0xd0 != *(longlong *)(lVar3 + 200)) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar3 + 0xc0) = 6;
      *(undefined8 *)(lVar3 + 200) = 0;
      *(undefined4 *)(lVar3 + -0xc) = 0;
      if (*(longlong *)(lVar3 + -8) != 0 && lVar3 != *(longlong *)(lVar3 + -8)) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar3 + -0x10) = 0x30;
      *(undefined8 *)(lVar3 + -8) = 0;
      *(undefined4 *)(lVar3 + -0x19c) = 0;
      if (*(longlong *)(lVar3 + -0x198) != 0 && lVar3 + -400 != *(longlong *)(lVar3 + -0x198)) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar3 + -0x1a0) = 0x30;
      *(undefined8 *)(lVar3 + -0x198) = 0;
      lVar3 = lVar3 + 0x368;
      lVar2 = lVar2 + -0x368;
    } while (lVar2 != 0);
  }
  uRam0000000149edde0c = 0;
  if (lRam0000000149edde10 != 0) {
    FreeGameMemory(lRam0000000149edde10);
  }
  uRam0000000149edde08 = 0;
  lRam0000000149edde10 = 0;
  return;
}

