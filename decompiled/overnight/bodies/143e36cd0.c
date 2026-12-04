/* 143e36cd0 | Ghidra decompilation */

undefined8 * FUN_143e36cd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146556bf8;
  uVar1 = vmovlps_avx(auVar2);
  param_2[2] = uVar1;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)((longlong)param_2 + 0x24) = 1;
  param_2[5] = 0x100000002;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined2 *)((longlong)param_2 + 0x34) = 0;
  param_2[7] = 0x10101010000000a;
  param_2[8] = 1;
  param_2[9] = 0;
  FUN_141a5be00(param_2 + 10);
  FUN_141a5be50(param_2 + 0xd);
  FUN_141a5be90(param_2 + 0x13);
  param_2[0x13] = &UNK_14655aba8;
  *(undefined4 *)(param_2 + 0x1f) = 0;
  param_2[0x1e] = &UNK_14655abb8;
  *(undefined4 *)(param_2 + 0x21) = 0;
  param_2[0x20] = &UNK_14655abc8;
  FUN_141a5bde0(param_2 + 0x22);
  FUN_141a5be20(param_2 + 0x25);
  return param_2;
}

