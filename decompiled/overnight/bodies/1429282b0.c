/* 1429282b0 | Ghidra decompilation */

undefined8 * FUN_1429282b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463016d0_14190fb40();
  *param_2 = &UNK_1463017f0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x13),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x15),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x17),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x19),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x1b),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x1d),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x1f),(char *)0x0,0);
  *(undefined1 *)(param_2 + 0x21) = 0;
  return param_2;
}

