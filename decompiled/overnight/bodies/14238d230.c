/* 14238d230 | Ghidra decompilation */

undefined8 * FUN_14238d230(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14238d0d0();
  *param_2 = &UNK_1461c1d90;
  *(undefined1 (*) [16])(param_2 + 4) = SUB6416(ZEXT464(0x9a6411e7),0);
  return param_2;
}

