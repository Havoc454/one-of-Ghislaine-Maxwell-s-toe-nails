/* 1422c9f20 | Ghidra decompilation */

undefined8 * FUN_1422c9f20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14619de90_14132b690();
  *param_2 = &UNK_14619dba0;
  param_2[1] = &UNK_14619dd88;
  param_2[2] = &UNK_14619dd98;
  param_2[3] = &UNK_14619dda8;
  param_2[4] = &UNK_14619ddb8;
  param_2[5] = &UNK_14619ddc8;
  param_2[0x2d] = &UNK_14619dde0;
  *(undefined2 *)(param_2 + 0x35) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1aa) = 0;
  uVar1 = uRam00000001474f7598;
  *(undefined8 *)((longlong)param_2 + 0x1ac) = uRam00000001474f7590;
  *(undefined8 *)((longlong)param_2 + 0x1b4) = uVar1;
  return param_2;
}

