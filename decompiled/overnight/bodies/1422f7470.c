/* 1422f7470 | Ghidra decompilation */

undefined1 (*) [32] FUN_1422f7470(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(*param_2 + 0x10) = ZEXT832(0);
  *param_2 = ZEXT832(0);
  InitObject_VTable_1461abe30_141788810();
  *(undefined4 *)(param_2[1] + 0x10) = 0;
  *(undefined **)*param_2 = &UNK_1461b0b90;
  *(undefined **)(*param_2 + 0x10) = &UNK_1461abf28;
  *(undefined **)(*param_2 + 0x18) = &UNK_1461abf38;
  return param_2;
}

