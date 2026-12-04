/* 1449401b0 | Ghidra decompilation */

undefined4 * FUN_1449401b0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffffffff;
  FUN_14493fee0(param_2 + 1);
  FUN_1437cff80(param_2 + 3);
  FUN_14493fef0((longlong)param_2 + 0xd);
  FUN_14493ff00((longlong)param_2 + 0xf);
  FUN_14493ff10(param_2 + 5);
  FUN_14493ff40(param_2 + 0x1d);
  return param_2;
}

