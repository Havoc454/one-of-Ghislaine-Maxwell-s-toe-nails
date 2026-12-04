/* 140f43830 | Ghidra decompilation */

undefined8 * FUN_140f43830(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xbf490fd800000000;
  *(undefined4 *)(param_2 + 1) = 0x3f490fd8;
  *(undefined1 (*) [16])((longlong)param_2 + 0xc) = SUB6416(ZEXT464(1),0);
  *(undefined1 *)((longlong)param_2 + 0x1c) = 1;
  return param_2;
}

