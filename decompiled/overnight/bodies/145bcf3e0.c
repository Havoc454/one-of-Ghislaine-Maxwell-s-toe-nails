/* 145bcf3e0 | Ghidra decompilation */

undefined8 * FUN_145bcf3e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640510;
  *(undefined4 *)(param_2 + 6) = 0x3dcccccd;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[9] = 0x3f80000041200000;
  param_2[10] = 0x3e3851ec3f000000;
  *(undefined2 *)(param_2 + 0xb) = 0;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x3f80000047c34f80;
  *(undefined8 *)((longlong)param_2 + 100) = 0x3e19999a3e3851ec;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f59999a;
  *(undefined1 *)(param_2 + 0xe) = 0;
  param_2[0xf] = &UNK_14671a010;
  *(undefined1 (*) [16])(param_2 + 0x10) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x8e) = 0;
  param_2[0x13] = 0x3f80000041200000;
  *(undefined4 *)(param_2 + 0x14) = 1;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0x3f80000041200000;
  *(undefined4 *)((longlong)param_2 + 0xac) = 0xbf800000;
  *(undefined1 *)(param_2 + 0x16) = 0;
  *(undefined4 *)((longlong)param_2 + 0xb4) = 0;
  *(undefined1 *)(param_2 + 0x17) = 0;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0x5dc00000000;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x3fc000003f800000;
  *(undefined4 *)((longlong)param_2 + 0xcc) = 0x47c34f80;
  *(undefined2 *)(param_2 + 0x1a) = 0;
  *(undefined1 *)((longlong)param_2 + 0xd2) = 0;
  *(undefined8 *)((longlong)param_2 + 0xd4) = 0x100000000;
  *(undefined1 (*) [16])(param_2 + 0x1c) = ZEXT816(0);
  return param_2;
}

