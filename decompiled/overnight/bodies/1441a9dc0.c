/* 1441a9dc0 | Ghidra decompilation */

undefined2 * FUN_1441a9dc0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT832(0);
  return param_2;
}

