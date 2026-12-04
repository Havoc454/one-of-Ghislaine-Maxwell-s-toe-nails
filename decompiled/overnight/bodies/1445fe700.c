/* 1445fe700 | Ghidra decompilation */

void FUN_1445fe700(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = SUB6416(ZEXT464(0x3f800000),0);
  *(undefined **)param_2[1] = &UNK_14671a010;
  *(undefined8 *)(param_2[1] + 8) = 0;
  *(undefined4 *)param_2[2] = 0x41200000;
  return;
}

