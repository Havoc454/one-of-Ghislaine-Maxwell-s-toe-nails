/* 1430ecc60 | Ghidra decompilation */

undefined8 * FUN_1430ecc60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140b44bd0();
  *param_2 = &UNK_1463ccc10;
  *(undefined1 *)((longlong)param_2 + 0x84) = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  return param_2;
}

