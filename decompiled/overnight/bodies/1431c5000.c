/* 1431c5000 | Ghidra decompilation */

undefined8 * FUN_1431c5000(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1452bf9f0();
  *param_2 = &UNK_1463d54d0;
  param_2[3] = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 2;
  return param_2;
}

