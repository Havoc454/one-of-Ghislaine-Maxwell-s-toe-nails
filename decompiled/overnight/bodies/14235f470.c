/* 14235f470 | Ghidra decompilation */

undefined8 * FUN_14235f470(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1461bff60;
  FUN_1407cc710(param_2 + 1);
  FUN_1407cc710(param_2 + 2);
  FUN_14002fc10(param_2 + 3);
  param_2[7] = 0x4396000000000000;
  return param_2;
}

