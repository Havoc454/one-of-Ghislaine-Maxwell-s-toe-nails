/* 145d2cc20 | Ghidra decompilation */

undefined8 * FUN_145d2cc20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140c3f6a0(param_2 + 1);
  *param_2 = &UNK_1463cd1f0;
  *(undefined4 *)(param_2 + 2) = 1;
  return param_2;
}

