/* 145b4cdf0 | Ghidra decompilation */

void FUN_145b4cdf0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = &UNK_146559740;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0x3f800000;
  *(undefined1 (*) [16])((longlong)param_2 + 0x14) = auVar1;
  *(undefined1 (*) [16])(param_2 + 4) = auVar1;
  param_2[6] = 0x3dcccccd3e99999a;
  param_2[7] = 0;
  param_2[8] = 0xbf80000000000000;
  *(undefined1 (*) [16])(param_2 + 9) = auVar1;
  *(undefined1 (*) [16])((longlong)param_2 + 0x54) = auVar1;
  *(undefined8 *)((longlong)param_2 + 100) = 0x40000000c0400000;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0x4238000000000000;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x4120000042820000;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0x4120000040c00000;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0x41200000;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0x3f00000000000000;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0x3f8666663f333333;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0x40a0000040a00000;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0x40000000;
  return;
}

