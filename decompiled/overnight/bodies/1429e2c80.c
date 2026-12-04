/* 1429e2c80 | Ghidra decompilation */

void FUN_1429e2c80(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != 8) {
    return;
  }
  lVar1 = 0x149e1db60;
  lVar2 = 0;
  do {
    *(undefined1 *)(lVar2 + 0x149e1dae0) = 0;
    FUN_14173f940(lVar1);
    *(undefined8 *)(lVar2 * 8 + 0x147f04000) = 0xffffffff;
    lVar2 = lVar2 + 1;
    lVar1 = lVar1 + 0xd8;
  } while (lVar2 != 0x80);
  return;
}

