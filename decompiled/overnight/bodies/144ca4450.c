/* 144ca4450 | Ghidra decompilation */

undefined2 * FUN_144ca4450(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  return param_2;
}

