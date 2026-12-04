/* 145a262b0 | Ghidra decompilation */

undefined8 * FUN_145a262b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465ce940;
  FUN_140805b00(param_2 + 1);
  *(undefined4 *)(param_2 + 7) = 0;
  return param_2;
}

