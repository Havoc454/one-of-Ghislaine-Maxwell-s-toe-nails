/* 145a8fff0 | Ghidra decompilation */

undefined8 * FUN_145a8fff0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146648020;
  InitObject_VTable_1466415c0_141a60080(param_2 + 2);
  *(undefined4 *)(param_2 + 0x16) = 0;
  *(undefined8 *)((longlong)param_2 + 0xb4) = 0x3f00000040000000;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0xbdb2b8843fc8f5c3;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x400000003e32b8c7;
  *(undefined8 *)((longlong)param_2 + 0xcc) = 0x3f8000003f8ccccd;
  *(undefined8 *)((longlong)param_2 + 0xd4) = 0x3f8000003f333333;
  *(undefined8 *)((longlong)param_2 + 0xdc) = 0x3f3333333df5c28f;
  *(undefined8 *)((longlong)param_2 + 0xe4) = 0x3f0000003f000000;
  *(undefined8 *)((longlong)param_2 + 0xec) = 0x3f6666663f59999a;
  *(undefined8 *)((longlong)param_2 + 0xf4) = 0x3f8000003f860aa6;
  FUN_145a90080((longlong)param_2 + 0xfc);
  return param_2;
}

