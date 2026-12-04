/* 1426460d0 | Ghidra decompilation */

void FUN_1426460d0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *(undefined1 *)(param_2 + 4) = 0;
  param_2[5] = &UNK_146659790;
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x34) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0xffffffff00000000;
  *(undefined2 *)((longlong)param_2 + 0x4c) = 0;
  param_2[10] = &UNK_146659790;
  *(undefined2 *)(param_2 + 0xb) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x5c) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0xffffffff00000000;
  *(undefined2 *)((longlong)param_2 + 0x74) = 0;
  param_2[0xf] = &UNK_146659790;
  *(undefined2 *)(param_2 + 0x10) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x84) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0xffffffff00000000;
  *(undefined2 *)((longlong)param_2 + 0x9c) = 0;
  param_2[0x14] = &UNK_146659790;
  *(undefined2 *)(param_2 + 0x15) = 0;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0xffffffff00000000;
  *(undefined1 (*) [16])((longlong)param_2 + 0xac) = auVar1;
  *(undefined2 *)((longlong)param_2 + 0xc4) = 0;
  *param_2 = &UNK_146659830;
  param_2[0x19] = 0;
  *(undefined4 *)(param_2 + 0x1a) = 0xffffff;
  param_2[0x1b] = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0xffffff;
  *(undefined1 (*) [16])(param_2 + 0x1d) = auVar1;
  param_2[0x1f] = 0x1ffff;
  return;
}

