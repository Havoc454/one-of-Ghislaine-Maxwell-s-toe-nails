/* 145a674c0 | Ghidra decompilation */

void FUN_145a674c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_1465fea60;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x101010136c1f20f;
  return;
}

