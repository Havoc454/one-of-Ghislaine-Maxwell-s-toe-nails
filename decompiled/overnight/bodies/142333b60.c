/* 142333b60 | Ghidra decompilation */

undefined8 * FUN_142333b60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b9370;
  param_2[1] = &UNK_1461b9408;
  param_2[2] = &UNK_1461b9418;
  param_2[3] = &UNK_1461b9428;
  param_2[4] = &UNK_1461b9438;
  param_2[5] = &UNK_1461b9448;
  *(undefined4 *)(param_2 + 8) = 0xffffffff;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}

