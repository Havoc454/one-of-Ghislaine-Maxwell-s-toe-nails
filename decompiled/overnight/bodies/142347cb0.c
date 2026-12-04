/* 142347cb0 | Ghidra decompilation */

undefined8 * FUN_142347cb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b4570_142348130();
  *param_2 = &UNK_1461b4630;
  param_2[1] = &UNK_1461b46e8;
  param_2[2] = &UNK_1461b46f8;
  param_2[3] = &UNK_1461b4708;
  param_2[4] = &UNK_1461b4718;
  param_2[5] = &UNK_1461b4728;
  param_2[0x27] = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined1 *)((longlong)param_2 + 0x144) = 0;
  return param_2;
}

