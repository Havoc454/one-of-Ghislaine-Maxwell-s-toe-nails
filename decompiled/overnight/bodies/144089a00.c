/* 144089a00 | Ghidra decompilation */

undefined8 * FUN_144089a00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1465a31e8_1458a9410(param_2,1);
  *param_2 = &UNK_1465a31f8;
  *(undefined4 *)(param_2 + 6) = 0;
  return param_2;
}

