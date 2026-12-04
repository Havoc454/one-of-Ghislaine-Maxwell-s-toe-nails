/* 144d94260 | Ghidra decompilation */

undefined8 * FUN_144d94260(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14674b4a0;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0xfaffffffff;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0xfa00000032;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x1000000000f;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3200000100;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x3dcccccd;
  *(undefined2 *)(param_2 + 7) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3a) = 0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  *(undefined1 *)(param_2 + 0xb) = 0;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x459c3800459c4000;
  *(undefined8 *)((longlong)param_2 + 100) = 0xc8793f800000;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x48;
  *(undefined2 *)(param_2 + 0xe) = 0x100;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0x459c4000;
  *(undefined2 *)(param_2 + 0xf) = 1;
  FUN_144d94040(param_2 + 0x10);
  return param_2;
}

