/* 1448cef40 | Ghidra decompilation */

undefined8 * FUN_1448cef40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668e6e0;
  FUN_1448cef80(param_2 + 7);
  *(undefined1 *)((longlong)param_2 + 0x44) = 1;
  return param_2;
}

