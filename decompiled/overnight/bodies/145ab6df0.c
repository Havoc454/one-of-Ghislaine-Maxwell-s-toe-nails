/* 145ab6df0 | Ghidra decompilation */

void FUN_145ab6df0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14638add0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined4 *)(param_2 + 4) = 0x40000000;
  param_2[6] = 0x3e3851ec;
  param_2[7] = 0x3e3851ec3f4ccccd;
  *(undefined4 *)(param_2 + 8) = 0x3f4ccccd;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined1 *)(param_2 + 9) = 1;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined1 *)(param_2 + 0xc) = 1;
  return;
}

