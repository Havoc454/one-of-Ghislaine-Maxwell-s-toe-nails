/* 142dd21e0 | Ghidra decompilation */

void FUN_142dd21e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0xbf800000;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  return;
}

