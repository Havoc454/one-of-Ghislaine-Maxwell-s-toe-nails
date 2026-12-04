/* 144397230 | Ghidra decompilation */

undefined8 * FUN_144397230(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141223310();
  *param_2 = &UNK_1465ecbb0;
  param_2[0x1a] = 0;
  *(undefined8 *)((longlong)param_2 + 0xd5) = 0;
  return param_2;
}

