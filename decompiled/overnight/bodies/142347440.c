/* 142347440 | Ghidra decompilation */

undefined8 * FUN_142347440(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b4840;
  param_2[1] = &UNK_1461b48d8;
  param_2[2] = &UNK_1461b48e8;
  param_2[3] = &UNK_1461b48f8;
  param_2[4] = &UNK_1461b4908;
  param_2[5] = &UNK_1461b4918;
  param_2[8] = 0;
  param_2[9] = 0x3f8000003f800000;
  param_2[10] = 0;
  param_2[0xb] = 0x42c8000042c80000;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined2 *)((longlong)param_2 + 100) = 0;
  return param_2;
}

