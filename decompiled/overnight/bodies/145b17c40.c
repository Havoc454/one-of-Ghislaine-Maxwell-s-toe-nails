/* 145b17c40 | Ghidra decompilation */

undefined8 * FUN_145b17c40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466466c0;
  FUN_145b17cb0(param_2 + 2);
  FUN_145b17d70(param_2 + 5);
  FUN_145b17d10(param_2 + 0x2a);
  FUN_145b17ce0(param_2 + 0x38);
  *(undefined4 *)((longlong)param_2 + 0x1ec) = 0;
  return param_2;
}

