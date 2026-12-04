/* 142a308b0 | Ghidra decompilation */

undefined8 * FUN_142a308b0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  Import_memset_145f40580(param_2,0,0x1c8);
  InitObject_VTable_1463127c0_1458e4380(param_2);
  *param_2 = &UNK_146313df0;
  param_2[1] = &UNK_146314150;
  param_2[2] = &UNK_146314160;
  param_2[3] = &UNK_146314170;
  param_2[4] = &UNK_146314180;
  param_2[5] = &UNK_146314190;
  param_2[0x39] = &UNK_1463141a0;
  *(undefined2 *)(param_2 + 0x3a) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1d4) = 0;
  param_2[0x3f] = 0;
  param_2[0x41] = 0;
  param_2[0x3c] = 0;
  param_2[0x3d] = 0;
  *(undefined1 (*) [32])(param_2 + 0x57) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x43) = ZEXT832(0);
  auVar1 = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x47) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x4b) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x4f) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x53) = auVar1;
  auVar1 = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x2d4) = auVar1;
  *(undefined1 (*) [32])((longlong)param_2 + 0x3ac) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x73) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x6f) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x6b) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x67) = auVar1;
  *(undefined1 (*) [32])(param_2 + 99) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x5f) = auVar1;
  return param_2;
}

