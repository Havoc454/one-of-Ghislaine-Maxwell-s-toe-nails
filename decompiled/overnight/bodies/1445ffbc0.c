/* 1445ffbc0 | Ghidra decompilation */

undefined1 * FUN_1445ffbc0(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined8 *)(param_2 + 4) = 0x3f80000000000000;
  return param_2;
}

