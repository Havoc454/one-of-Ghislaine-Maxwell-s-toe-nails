/* 14582e620 | Ghidra decompilation */

undefined1 * FUN_14582e620(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0x418000003f000000;
  param_2[0xc] = 1;
  *(undefined4 *)(param_2 + 0x10) = 0x41200000;
  return param_2;
}

