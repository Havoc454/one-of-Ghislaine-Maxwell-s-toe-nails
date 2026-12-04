/* 143b97250 | Ghidra decompilation */

void thunk_FUN_143b9fcc0(void)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = 8;
  do {
    if (*(longlong *)(lVar2 + 0x14929a210) != 0) {
      plVar1 = (longlong *)(lVar2 + 0x14929a210);
      AcquireRecursiveGameLock(0x14abbf350);
      if (*plVar1 != 0) {
        FUN_1452dfd90(*plVar1,plVar1);
      }
      *plVar1 = 0;
      FUN_144d9dab0(0x14abbf350);
    }
    lVar2 = lVar2 + 0x18;
  } while (lVar2 != 0x188);
  if (lRam000000014929a380 != 0) {
    FUN_1450cb0e0(lRam000000014929a380,0x14929a380);
  }
  lRam000000014929a380 = 0;
  if (lRam000000014929a368 != 0) {
    FUN_1450cb0e0(lRam000000014929a368,0x14929a368);
  }
  lRam000000014929a368 = 0;
  if (lRam000000014929a350 != 0) {
    FUN_1450cb0e0(lRam000000014929a350,0x14929a350);
  }
  lRam000000014929a350 = 0;
  if (lRam000000014929a338 != 0) {
    FUN_1450cb0e0(lRam000000014929a338,0x14929a338);
  }
  lRam000000014929a338 = 0;
  if (lRam000000014929a320 != 0) {
    FUN_1450cb0e0(lRam000000014929a320,0x14929a320);
  }
  lRam000000014929a320 = 0;
  if (lRam000000014929a308 != 0) {
    FUN_1450cb0e0(lRam000000014929a308,0x14929a308);
  }
  lRam000000014929a308 = 0;
  if (lRam000000014929a2f0 != 0) {
    FUN_1450cb0e0(lRam000000014929a2f0,0x14929a2f0);
  }
  lRam000000014929a2f0 = 0;
  if (lRam000000014929a2d8 != 0) {
    FUN_1450cb0e0(lRam000000014929a2d8,0x14929a2d8);
  }
  lRam000000014929a2d8 = 0;
  if (lRam000000014929a2c0 != 0) {
    FUN_1450cb0e0(lRam000000014929a2c0,0x14929a2c0);
  }
  lRam000000014929a2c0 = 0;
  if (lRam000000014929a2a8 != 0) {
    FUN_1450cb0e0(lRam000000014929a2a8,0x14929a2a8);
  }
  lRam000000014929a2a8 = 0;
  if (lRam000000014929a290 != 0) {
    FUN_1450cb0e0(lRam000000014929a290,0x14929a290);
  }
  lRam000000014929a290 = 0;
  if (lRam000000014929a278 != 0) {
    FUN_1450cb0e0(lRam000000014929a278,0x14929a278);
  }
  lRam000000014929a278 = 0;
  if (lRam000000014929a260 != 0) {
    FUN_1450cb0e0(lRam000000014929a260,0x14929a260);
  }
  lRam000000014929a260 = 0;
  if (lRam000000014929a248 != 0) {
    FUN_1450cb0e0(lRam000000014929a248,0x14929a248);
  }
  lRam000000014929a248 = 0;
  if (lRam000000014929a230 != 0) {
    FUN_1450cb0e0(lRam000000014929a230,0x14929a230);
  }
  lRam000000014929a230 = 0;
  if (lRam000000014929a218 != 0) {
    FUN_1450cb0e0(lRam000000014929a218,0x14929a218);
  }
  lRam000000014929a218 = 0;
  return;
}

