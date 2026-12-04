/* 145b5c6f0 | Ghidra decompilation */

undefined8 * FUN_145b5c6f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146640068_145b5c7b0();
  *param_2 = &UNK_146640498;
  param_2[0x4c] = 0x40c0000000000000;
  param_2[0x4d] = 0x3f800000;
  param_2[0x4e] = 0x4296000041c80000;
  param_2[0x4f] = 0x41c8000041c80000;
  param_2[0x50] = 0x41c8000040400000;
  param_2[0x51] = 0x4040000040400000;
  param_2[0x52] = 0x4120000040000000;
  param_2[0x53] = 0x4000000040000000;
  param_2[0x54] = 0x41c8000041200000;
  param_2[0x55] = 0x4120000041200000;
  param_2[0x56] = 0x40a0000040400000;
  param_2[0x57] = 0x4040000040400000;
  param_2[0x58] = 0x4080000040000000;
  param_2[0x59] = 0x4000000040000000;
  *(undefined1 *)(param_2 + 0x5a) = 0;
  *(undefined4 *)((longlong)param_2 + 0x2d4) = 0;
  return param_2;
}

