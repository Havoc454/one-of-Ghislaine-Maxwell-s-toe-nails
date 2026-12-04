/* 142f15260 | Ghidra decompilation */

undefined8 * FUN_142f15260(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14159da00();
  *param_2 = &UNK_14639d5d0;
  *(undefined4 *)(param_2 + 2) = 10000;
  return param_2;
}

