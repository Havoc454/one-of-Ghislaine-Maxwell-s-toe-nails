/* 14367a890 | Ghidra decompilation */

undefined8 * FUN_14367a890(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0x101;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  return param_2;
}

