/* 145ba4210 | Ghidra decompilation */

undefined8 * FUN_145ba4210(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146692870;
  *(undefined2 *)(param_2 + 7) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3a) = 0;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f000000;
  *(undefined2 *)(param_2 + 8) = 0;
  *(undefined1 *)((longlong)param_2 + 0x42) = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  *(undefined1 *)(param_2 + 0xb) = 0;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0x41a80000;
  *(undefined1 *)(param_2 + 0xc) = 0;
  *(undefined4 *)((longlong)param_2 + 100) = 0;
  *(undefined1 *)(param_2 + 0xd) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x41000000),0));
  *(undefined8 *)((longlong)param_2 + 0x6c) = uVar1;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x600000000;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 6;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  FUN_1406c3bc0(param_2 + 0x12);
  FUN_1406c3bc0(param_2 + 0x13);
  FUN_1406c3bc0(param_2 + 0x14);
  FUN_1406c3bc0(param_2 + 0x15);
  FUN_1406c3bd0(param_2 + 0x16);
  return param_2;
}

