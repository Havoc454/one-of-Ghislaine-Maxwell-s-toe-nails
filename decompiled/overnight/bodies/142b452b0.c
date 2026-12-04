/* 142b452b0 | Ghidra decompilation */

undefined8 * FUN_142b452b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463336b0_142b44ce0();
  *param_2 = &UNK_1463336d0;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0;
  *(undefined1 *)(param_2 + 0x11) = 1;
  param_2[0x17] = 0xbf8000003e4ccccd;
  param_2[0x18] = 0xbf8000003e99999a;
  param_2[0x19] = 0x3e99999a;
  param_2[0x1a] = 0x3ecccccd3e99999a;
  *(undefined4 *)(param_2 + 0x1b) = 0x3dcccccd;
  *(undefined4 *)(param_2 + 0x14) = 0xec2f71e1;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0xec2f71e1;
  *(undefined4 *)(param_2 + 0x15) = 0xec2f71e1;
  *(undefined4 *)((longlong)param_2 + 0xac) = 0xec2f71e1;
  param_2[0x16] = 0xd19cb4c8d19cb4c8;
  return param_2;
}

