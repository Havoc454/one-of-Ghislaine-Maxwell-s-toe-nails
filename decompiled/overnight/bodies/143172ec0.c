/* 143172ec0 | Ghidra decompilation */

undefined8 * FUN_143172ec0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_143172f00();
  *param_2 = &UNK_1463d0bd0;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

