/* 1430ea800 | Ghidra decompilation */

undefined4 * FUN_1430ea800(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  FUN_141795410(param_2 + 1);
  return param_2;
}

