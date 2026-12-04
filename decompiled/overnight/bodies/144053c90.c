/* 144053c90 | Ghidra decompilation */

void FUN_144053c90(undefined8 param_1,longlong param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x50) = 0;
    *(undefined8 *)(param_2 + 0x24) = 0;
    *(undefined1 (*) [16])(param_2 + 0x14) = ZEXT816(0);
    *(undefined2 *)(param_2 + 0x70) = 0xffff;
    *(undefined1 *)(param_2 + 0x72) = 0xff;
    *(undefined4 *)(param_2 + 0x74) = 0xffffffff;
    *(undefined1 (*) [32])(param_2 + 0xa4) = ZEXT832(0);
  }
  return;
}

