/* 142334e80 | Ghidra decompilation */

undefined8 * FUN_142334e80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b9c20_14179d480();
  *(undefined1 *)(param_2 + 0xb) = 6;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0;
  *(undefined2 *)((longlong)param_2 + 0x7c) = 1;
  *param_2 = &UNK_1461b8dd0;
  param_2[1] = &UNK_1461b8eb8;
  param_2[2] = &UNK_1461b8ec8;
  param_2[3] = &UNK_1461b8ed8;
  param_2[4] = &UNK_1461b8ee8;
  param_2[5] = &UNK_1461b8ef8;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0xffffffff;
  return param_2;
}

