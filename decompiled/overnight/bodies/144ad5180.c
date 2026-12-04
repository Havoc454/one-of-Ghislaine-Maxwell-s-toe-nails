/* 144ad5180 | Ghidra decompilation */

longlong FUN_144ad5180(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  auVar1 = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 0x68) = auVar1;
  *(undefined8 *)(param_2 + 0x78) = 0x300000000;
  *(undefined1 (*) [16])(param_2 + 0x80) = auVar1;
  *(undefined8 *)(param_2 + 0x90) = 0x200000000;
  *(undefined1 (*) [16])(param_2 + 0x98) = auVar1;
  *(undefined8 *)(param_2 + 0xa8) = 0x700000000;
  *(undefined1 (*) [16])(param_2 + 0xb0) = auVar1;
  *(undefined8 *)(param_2 + 0xc0) = 0x600000000;
  *(undefined1 (*) [16])(param_2 + 200) = auVar1;
  *(undefined8 *)(param_2 + 0xd8) = 0x600000000;
  *(undefined8 *)(param_2 + 0xf0) = 0x200000000;
  *(undefined1 (*) [16])(param_2 + 0xe0) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0xf8) = auVar1;
  *(undefined8 *)(param_2 + 0x108) = 0x100000000;
  *(undefined1 (*) [32])(param_2 + 0x150) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x130) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x110) = ZEXT832(0);
  *(undefined8 *)(param_2 + 0x170) = 0;
  FUN_144ad5270(param_2);
  return param_2;
}

