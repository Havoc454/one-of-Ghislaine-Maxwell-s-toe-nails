/* 143170cb0 | Ghidra decompilation */

undefined8 * FUN_143170cb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_143170a50();
  *param_2 = &UNK_1463d0d90;
  *(undefined1 *)(param_2 + 5) = 0;
  return param_2;
}

