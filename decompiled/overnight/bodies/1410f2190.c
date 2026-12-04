/* 1410f2190 | Ghidra decompilation */

undefined8 * FUN_1410f2190(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)((longlong)param_2 + 7) = 0;
  *param_2 = 0;
  return param_2;
}

