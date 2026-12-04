/* 145b73a40 | Ghidra decompilation */

undefined8 * FUN_145b73a40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146559800;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  FUN_141667450(param_2 + 4);
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined1 *)(param_2 + 0xe) = 0;
  FUN_141667480((longlong)param_2 + 0x74);
  param_2[0x15] = 0;
  *(undefined4 *)(param_2 + 0x16) = 0;
  param_2[0x17] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  param_2[0x19] = 0;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  param_2[0x1b] = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  param_2[0x1d] = 0;
  *(undefined4 *)(param_2 + 0x1e) = 0;
  *(undefined4 *)(param_2 + 0x1f) = 0x3f800000;
  return param_2;
}

