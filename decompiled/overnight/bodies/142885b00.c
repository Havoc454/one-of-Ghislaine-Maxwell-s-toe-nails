/* 142885b00 | Ghidra decompilation */

void FUN_142885b00(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0x1d632ba1;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
    param_2[4] = 0x3f800000;
    param_2[5] = 0x3f80000000000000;
    param_2[6] = 0x3f80000000000000;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0x3f800000;
    *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
    param_2[0xc] = 0xbc23d70a3f800000;
    param_2[0xd] = 0xbc23d70abc23d70a;
    param_2[0xe] = 0;
    param_2[0xf] = 0x3f80000000000000;
    param_2[0x12] = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  return;
}

