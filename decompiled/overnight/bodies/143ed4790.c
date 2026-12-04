/* 143ed4790 | Ghidra decompilation */

undefined8 * FUN_143ed4790(undefined8 *param_1)

{
  undefined8 *in_RAX;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14535f0e0(param_1 + 1);
  *param_1 = &UNK_14655e450;
  param_1[1] = &UNK_14655e480;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  LOCK();
  *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
  UNLOCK();
  return param_1;
}

