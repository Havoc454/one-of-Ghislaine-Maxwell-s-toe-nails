/* 143173ec0 | Ghidra decompilation */

undefined8 * FUN_143173ec0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_143173f00();
  *param_2 = &UNK_1463d08f0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}

