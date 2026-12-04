/* 142fbe520 | Ghidra decompilation */

void FUN_142fbe520(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  uVar1 = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 6) = uVar1;
  param_1[8] = param_1[8] & 0xffffff80 | param_2[8] & 0x7f;
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xfe | *(byte *)(param_2 + 9) & 1;
  *(undefined1 (*) [16])(param_1 + 10) = ZEXT816(0);
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}

