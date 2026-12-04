/* 145817450 | Ghidra decompilation */

undefined8 * FUN_145817450(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x600000000;
  param_2[1] = 0;
  FUN_145817510(param_2 + 2);
  FUN_1458174f0(param_2 + 7);
  FUN_145767de0(param_2 + 0xb);
  FUN_1458174c0((longlong)param_2 + 0x5c);
  FUN_1458174c0(param_2 + 0xf);
  *(undefined4 *)((longlong)param_2 + 0x94) = 0;
  return param_2;
}

