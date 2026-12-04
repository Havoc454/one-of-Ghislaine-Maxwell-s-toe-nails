/* 1459bae20 | Ghidra decompilation */

undefined8 * FUN_1459bae20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640560;
  param_2[6] = 0;
  param_2[7] = 0;
  FUN_1459baed0(param_2 + 8);
  FUN_1459baed0((longlong)param_2 + 0x4c);
  FUN_1459baed0(param_2 + 0xb);
  *(undefined8 *)((longlong)param_2 + 100) = 0x3f00000040000000;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0x3dcccccd41000000;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x3e19999a3e4ccccd;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0x3d4ccccd3d4ccccd;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0x3e19999a3d8f5c29;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0x40a0000042f00000;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0x420c000040a00000;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0x4296000042960000;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0x3f00000044160000;
  *(undefined8 *)((longlong)param_2 + 0xac) = 0x461c4000461c4000;
  *(undefined8 *)((longlong)param_2 + 0xb4) = 0x431d999a43660000;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0x41a0000041200000;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x3dcccccd42b30000;
  *(undefined8 *)((longlong)param_2 + 0xcc) = 0x423400003e99999a;
  *(undefined2 *)((longlong)param_2 + 0xd4) = 0x100;
  *(undefined1 *)((longlong)param_2 + 0xd6) = 0;
  return param_2;
}

