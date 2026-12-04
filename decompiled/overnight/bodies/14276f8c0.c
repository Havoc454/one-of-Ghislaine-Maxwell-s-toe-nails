/* 14276f8c0 | Ghidra decompilation */

undefined8 * FUN_14276f8c0(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined2 *)(param_2 + 4) = 0;
  FUN_1451a3220();
  return (undefined8 *)(param_2 + 2);
}

