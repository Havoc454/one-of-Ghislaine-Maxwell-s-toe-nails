/* 1437a1a60 | Ghidra decompilation */

longlong FUN_1437a1a60(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  FUN_1437a1900();
  return param_2;
}

