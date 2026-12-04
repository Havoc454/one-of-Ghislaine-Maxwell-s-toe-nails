/* 142e421b0 | Ghidra decompilation */

void FUN_142e421b0(int param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if (param_1 != 8) {
    return;
  }
  if ((ulonglong)uRam000000014a01e7ec != 0) {
    lVar4 = (ulonglong)uRam000000014a01e7ec * 0x600;
    lVar2 = lRam000000014a01e7f0;
    do {
      FUN_1412274b0(lVar2);
      lVar2 = lVar2 + 0x600;
      lVar4 = lVar4 + -0x600;
    } while (lVar4 != 0);
  }
  uRam000000014a01e7ec = 0;
  if (uRam000000014a01e7fc != 0) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      JumpTo_14054a400_142e233c0((longlong)puRam000000014a01e800 + lVar4);
      uVar1 = (ulonglong)uRam000000014a01e7fc;
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x38;
    } while (uVar5 < uVar1);
    if (uVar1 != 0) {
      lVar4 = uVar1 * 0x38;
      puVar3 = puRam000000014a01e800;
      do {
        (**(code **)*puVar3)(puVar3,0);
        puVar3 = puVar3 + 7;
        lVar4 = lVar4 + -0x38;
      } while (lVar4 != 0);
    }
  }
  uRam000000014a01e7fc = 0;
  uRam000000014a01f2f4 = 0;
  if ((ulonglong)uRam000000014a01e7dc != 0) {
    lVar4 = (ulonglong)uRam000000014a01e7dc * 0xe40;
    puVar3 = puRam000000014a01e7e0;
    do {
      (**(code **)*puVar3)(puVar3,0);
      puVar3 = puVar3 + 0x1c8;
      lVar4 = lVar4 + -0xe40;
    } while (lVar4 != 0);
  }
  uRam000000014a01e7dc = 0;
  if (puRam000000014a01e7e0 != (undefined8 *)0x0) {
    FreeGameMemory(puRam000000014a01e7e0);
  }
  puRam000000014a01e7e0 = (undefined8 *)0x0;
  uRam000000014a01e7d8 = 0;
  if (iRam000000014a01f158 != 0xd) {
    FUN_142e1c400(0x14a01e820);
  }
  FUN_14576b6b0(0x14ab6a710,0x147c73d48);
  FUN_14576b6b0(0x14ab6a750,0x147c73d98);
  FUN_14576b6b0(0x14ab5e720,0x147c73cd0);
  FUN_14576b6b0(0x14ab5e760,0x147c73cf8);
  FUN_14576b6b0(0x14ab5dcb8,0x147c73d20);
  FUN_14576b6b0(0x14ab5dcf8,0x147c73d70);
  FUN_14576b6b0(0x14ab5e848,0x147c73dc0);
  FUN_14576b6b0(0x14ab5e888,0x147c73de8);
  uRam0000000149e2566c = 0;
  uRam0000000149e2566e = 0;
  uRam0000000149e2566d = 0;
  uRam0000000149e2566f = 0;
  return;
}

