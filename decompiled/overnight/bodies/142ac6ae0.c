/* 142ac6ae0 | Ghidra decompilation */

void FUN_142ac6ae0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = 0x14;
    do {
      *(undefined1 (*) [16])(param_2 + -0x14 + lVar1) = ZEXT816(0);
      *(undefined8 *)(param_2 + -4 + lVar1) = 0;
      lVar1 = lVar1 + 0x18;
    } while (lVar1 != 0x74);
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  return;
}

