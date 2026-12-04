/* 145a4db80 | Ghidra decompilation */

undefined8 * FUN_145a4db80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e0820;
  FUN_1458d9080(param_2 + 2);
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  return param_2;
}

