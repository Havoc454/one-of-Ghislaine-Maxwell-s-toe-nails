/* 1459f1380 | Ghidra decompilation */

undefined8 * FUN_1459f1380(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146647800;
  InitObject_VTable_146641910_1459f13c0(param_2 + 2);
  *(undefined4 *)(param_2 + 0xd) = 0x42c80000;
  return param_2;
}

