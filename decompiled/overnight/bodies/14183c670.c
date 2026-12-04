/* 14183c670 | Ghidra decompilation */

longlong FUN_14183c670(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140f3e620();
  FUN_140f3e620(param_2 + 0x20);
  FUN_140f3e620(param_2 + 0x40);
  FUN_140f3e620(param_2 + 0x60);
  FUN_140f3e620(param_2 + 0x80);
  FUN_140f3e620(param_2 + 0xa0);
  FUN_140f3e620(param_2 + 0xc0);
  FUN_140f3e620(param_2 + 0xe0);
  *(undefined4 *)(param_2 + 0x100) = 0;
  *(undefined1 *)(param_2 + 0x108) = 0;
  return param_2;
}

