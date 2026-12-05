/* 1423f94e0 | Ghidra decompilation */

void thunk_FUN_1448493b0(void)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  uRam000000014aac1704 = 0;
  if (lRam000000014aac1708 != 0) {
    FreeGameMemory();
  }
  uRam000000014aac1700 = 0;
  lRam000000014aac1708 = 0;
  uRam000000014aac16f4 = 0;
  if (lRam000000014aac16f8 != 0) {
    FreeGameMemory();
  }
  uRam000000014aac16f0 = 0;
  lRam000000014aac16f8 = 0;
  FUN_144849250();
  puRam000000014aabc4b0 = &UNK_146681a60;
  FUN_144847520();
  FUN_1458aa080(0x14aac0698);
  FUN_144ecf6c0(0x14aac0650);
  FUN_145f2b240(0x14aac0638);
  FUN_145f2b240(0x14aac0628);
  uVar1 = (ulonglong)uRam000000014aac0618;
  if (uRam000000014aac0618 != 0) {
    uVar6 = 0;
    do {
      lVar4 = *(longlong *)(lRam000000014aac0610 + uVar6 * 8);
      if (lVar4 != 0) {
        do {
          lVar3 = *(longlong *)(lVar4 + 0x130);
          if ((ulonglong)*(uint *)(lVar4 + 0xc) != 0) {
            lVar2 = lVar4 + 0x10;
            lVar5 = (ulonglong)*(uint *)(lVar4 + 0xc) * 0x30;
            do {
              FUN_144ecf6c0(lVar2);
              lVar2 = lVar2 + 0x30;
              lVar5 = lVar5 + -0x30;
            } while (lVar5 != 0);
          }
          FreeGameMemory(lVar4,0x138);
          lVar4 = lVar3;
        } while (lVar3 != 0);
        uVar1 = (ulonglong)uRam000000014aac0618;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  if (lRam000000014aac0610 != 0) {
    FreeGameMemory();
  }
  lRam000000014aac0610 = 0;
  uRam000000014aac0620 = 0;
  uRam000000014aac0618 = 0;
  FUN_145f2b240(0x14aac0600);
  FUN_145f2b240(0x14aac05f0);
  uVar1 = (ulonglong)uRam000000014aac05e0;
  if (uRam000000014aac05e0 != 0) {
    uVar6 = 0;
    do {
      lVar4 = *(longlong *)(lRam000000014aac05d8 + uVar6 * 8);
      if (lVar4 != 0) {
        do {
          lVar3 = *(longlong *)(lVar4 + 0x130);
          if ((ulonglong)*(uint *)(lVar4 + 0xc) != 0) {
            lVar2 = lVar4 + 0x10;
            lVar5 = (ulonglong)*(uint *)(lVar4 + 0xc) * 0x30;
            do {
              FUN_144ecf6c0(lVar2);
              lVar2 = lVar2 + 0x30;
              lVar5 = lVar5 + -0x30;
            } while (lVar5 != 0);
          }
          FreeGameMemory(lVar4,0x138);
          lVar4 = lVar3;
        } while (lVar3 != 0);
        uVar1 = (ulonglong)uRam000000014aac05e0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  if (lRam000000014aac05d8 != 0) {
    FreeGameMemory();
  }
  lRam000000014aac05d8 = 0;
  uRam000000014aac05e8 = 0;
  uRam000000014aac05e0 = 0;
  uVar1 = (ulonglong)uRam000000014aac0598;
  if (uRam000000014aac0598 != 0) {
    uVar6 = 0;
    do {
      lVar4 = *(longlong *)(lRam000000014aac0590 + uVar6 * 8);
      if (lVar4 != 0) {
        do {
          lVar3 = *(longlong *)(lVar4 + 0x18);
          lVar2 = *(longlong *)(lVar4 + 0x10);
          if ((ulonglong)*(uint *)(lVar4 + 0xc) != 0) {
            lVar5 = (ulonglong)*(uint *)(lVar4 + 0xc) * 0x30;
            do {
              FUN_144ecf6c0(lVar2);
              lVar2 = lVar2 + 0x30;
              lVar5 = lVar5 + -0x30;
            } while (lVar5 != 0);
            lVar2 = *(longlong *)(lVar4 + 0x10);
          }
          *(undefined4 *)(lVar4 + 0xc) = 0;
          if (lVar2 != 0) {
            FreeGameMemory();
          }
          FreeGameMemory(lVar4,0x20);
          lVar4 = lVar3;
        } while (lVar3 != 0);
        uVar1 = (ulonglong)uRam000000014aac0598;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  if (lRam000000014aac0590 != 0) {
    FreeGameMemory();
  }
  lRam000000014aac0590 = 0;
  uRam000000014aac05a0 = 0;
  uRam000000014aac0598 = 0;
  if (uRam000000014aabfd80 >> 0x20 != 0) {
    lVar3 = (uRam000000014aabfd80 >> 0x20) << 7;
    lVar4 = 0x14aabfd90;
    do {
      FUN_144ecf6c0(lVar4 + 0x30);
      FUN_1451159a0(lVar4);
      lVar4 = lVar4 + 0x80;
      lVar3 = lVar3 + -0x80;
    } while (lVar3 != 0);
  }
  uRam000000014aabfd80 = 0x10;
  FUN_144ecf6c0(0x14aabfd30);
  FUN_1451159a0(0x14aabfd00);
  FUN_144ecf6c0(0x14aabfcb0);
  FUN_1451159a0(0x14aabfc80);
  FUN_144ecf6c0(0x14aabfc30);
  FUN_1451159a0(0x14aabfc00);
  FUN_144ecf6c0(0x14aabfbb0);
  FUN_1451159a0(0x14aabfb80);
  FUN_144ecf6c0(0x14aabfb30);
  FUN_1451159a0(0x14aabfb00);
  FUN_144ecf6c0(0x14aabfab0);
  FUN_1451159a0(0x14aabfa80);
  FUN_144ecf6c0(0x14aabfa30);
  FUN_1451159a0(0x14aabfa00);
  FUN_144ecf6c0(0x14aabf9b0);
  FUN_1451159a0(0x14aabf980);
  FUN_144ecf6c0(0x14aabf930);
  FUN_1451159a0(0x14aabf900);
  FUN_144ecf6c0(0x14aabf8b0);
  FUN_1451159a0(0x14aabf880);
  FUN_144ecf6c0(0x14aabf830);
  FUN_1451159a0(0x14aabf800);
  FUN_144ecf6c0(0x14aabf7b0);
  FUN_1451159a0(0x14aabf780);
  FUN_144ecf6c0(0x14aabf730);
  FUN_1451159a0(0x14aabf700);
  FUN_144ecf6c0(0x14aabf6b0);
  FUN_1451159a0(0x14aabf680);
  FUN_144ecf6c0(0x14aabf630);
  FUN_1451159a0(0x14aabf600);
  FUN_144ecf6c0(0x14aabf5b0);
  FUN_1451159a0(0x14aabf580);
  FUN_144ecf6c0(0x14aabf530);
  FUN_1451159a0(0x14aabf500);
  FUN_144ecf6c0(0x14aabf4b0);
  FUN_1451159a0(0x14aabf480);
  FUN_144ecf6c0(0x14aabf430);
  FUN_1451159a0(0x14aabf400);
  FUN_144ecf6c0(0x14aabf3b0);
  FUN_1451159a0(0x14aabf380);
  FUN_144ecf6c0(0x14aabf330);
  FUN_1451159a0(0x14aabf300);
  FUN_144ecf6c0(0x14aabf2b0);
  FUN_1451159a0(0x14aabf280);
  FUN_144ecf6c0(0x14aabf230);
  FUN_1451159a0(0x14aabf200);
  FUN_144ecf6c0(0x14aabf1b0);
  FUN_1451159a0(0x14aabf180);
  uRam000000014aabed70 = 0x80;
  FUN_145115970(0x14aabed20);
  FUN_1451159a0(0x14aabed30);
  FUN_145115970(0x14aabecd0);
  FUN_1451159a0(0x14aabece0);
  uVar1 = uRam000000014aabc4c0 >> 0x20;
  if (uVar1 != 0) {
    lVar4 = 0x14aabc4d0;
    do {
      FUN_145115970(lVar4);
      FUN_1451159a0(lVar4 + 0x10);
      lVar4 = lVar4 + 0x50;
    } while (lVar4 != uVar1 * 0x50 + 0x14aabc4d0);
  }
  uRam000000014aabc4c0 = 0x80;
  return;
}

