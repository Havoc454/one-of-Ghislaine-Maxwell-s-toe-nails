/* 142ac63a0 | Ghidra decompilation */

void FUN_142ac63a0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = 0x24;
    do {
      *(undefined1 (*) [32])(param_2 + -0x24 + lVar1) = ZEXT832(0);
      *(undefined8 *)(param_2 + -4 + lVar1) = 0;
      lVar1 = lVar1 + 0x28;
    } while (lVar1 != 0xc4);
    *(undefined4 *)(param_2 + 0xa0) = 0;
  }
  return;
}

