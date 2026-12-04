/* 142dcef00 | Ghidra decompilation */

undefined8 * FUN_142dcef00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419351c0();
  *param_2 = &UNK_146380340;
  param_2[0xe] = 0x414000003f800000;
  *(undefined1 (*) [16])(param_2 + 0xf) = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 0x12) = ZEXT832(0);
  return param_2;
}

