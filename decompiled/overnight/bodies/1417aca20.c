/* 1417aca20 | Ghidra decompilation */

undefined1 * FUN_1417aca20(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 1;
  FUN_1417aca70(param_2 + 8);
  FUN_1417aca70(param_2 + 0x1c);
  *(undefined4 *)(param_2 + 0x30) = 0;
  return param_2;
}

