/* 1429cb2a0 | Ghidra decompilation */

longlong FUN_1429cb2a0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 (*) [16])(param_2 + 0x20) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 0x2e) = ZEXT816(0);
  return param_2;
}

