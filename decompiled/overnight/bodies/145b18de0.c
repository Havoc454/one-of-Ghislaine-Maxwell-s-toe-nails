/* 145b18de0 | Ghidra decompilation */

undefined8 * FUN_145b18de0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466478f0;
  InitObject_VTable_1466415c0_141a60080(param_2 + 2);
  *(undefined4 *)(param_2 + 0x16) = 0;
  *(undefined8 *)((longlong)param_2 + 0xb4) = 0x41f000003f800000;
  *(undefined4 *)((longlong)param_2 + 0xbc) = 0x3e4ccccd;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  param_2[0x18] = 0;
  *(undefined8 *)((longlong)param_2 + 0xc6) = 0;
  return param_2;
}

