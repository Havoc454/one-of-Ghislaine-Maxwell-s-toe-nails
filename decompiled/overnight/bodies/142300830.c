/* 142300830 | Ghidra decompilation */

void FUN_142300830(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  *param_2 = &UNK_1461a91f0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined4 *)(param_2 + 4) = 0;
  return;
}

